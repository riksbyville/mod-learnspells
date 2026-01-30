#include "Player.h"

#include "mod_learnspells.h"

void LearnSpells::OnPlayerLevelChanged(Player* player, uint8 /*oldLevel*/)
{
    LearnAllSpells(player);
}

void LearnSpells::OnPlayerLogin(Player* player)
{
    LearnAllSpells(player);
}

void LearnSpells::OnPlayerLearnTalents(Player* player, uint32 /*talentId*/, uint32 /*talentRank*/, uint32 /*spellid*/)
{
    LearnAllSpells(player);
}

void LearnSpells::LearnAllSpells(Player* player)
{
    if (player->IsGameMaster() && !EnableGamemasters)
        return;

    if (player->getClass() == CLASS_DEATH_KNIGHT && player->GetMapId() == 609)
        return;

    LearnClassSpells(player);
    LearnProficiencies(player);
    LearnMounts(player);
    AddTotems(player);
}

void LearnSpells::LearnClassSpells(Player* player)
{
    if (!EnableClassSpells && !EnableFromQuests)
        return;

    std::vector<std::vector<int>> spells = GetClassSpells(player->getClass());

    if (spells.empty())
        return;

    for (auto& spell : spells)
    {
        if (spell[CLASS_REQUIRES_QUEST] == 0 && !EnableClassSpells)
            continue;

        if (spell[CLASS_REQUIRES_QUEST] == 1 && !EnableFromQuests)
            continue;

        if (spell[CLASS_TEAM_ID] == -1 || spell[CLASS_TEAM_ID] == player->GetTeamId())
            if (player->GetLevel() >= spell[CLASS_REQUIRED_LEVEL])
                if (spell[CLASS_REQUIRED_SPELL_ID_1] == -1 || player->HasSpell(spell[CLASS_REQUIRED_SPELL_ID_1]))
                    if (spell[CLASS_REQUIRED_SPELL_ID_2] == -1 || player->HasSpell(spell[CLASS_REQUIRED_SPELL_ID_2]))
                        if (!player->HasSpell(spell[CLASS_SPELL_ID]))
                            player->learnSpell(spell[CLASS_SPELL_ID]);
    }
}

void LearnSpells::LearnProficiencies(Player* player)
{
    if (!EnableProficiencies)
        return;

    std::vector<std::vector<int>> spells = GetProficiencies(player->getClass());

    if (spells.empty())
        return;

    for (auto& spell : spells)
        if (player->GetLevel() >= spell[PROFICIENCIES_REQUIRED_LEVEL])
            if (!player->HasSpell(spell[PROFICIENCIES_SPELL_ID]))
                player->learnSpell(spell[PROFICIENCIES_SPELL_ID]);
}

void LearnSpells::LearnMounts(Player* player)
{
    if (!EnableApprenticeRiding && !EnableJourneymanRiding && !EnableExpertRiding && !EnableArtisanRiding && !EnableColdWeatherFlying)
        return;

    std::vector<std::vector<int>> spells = GetMounts(player->getRace());

    if (spells.empty())
        return;

    for (auto& spell : spells)
    {
        if (((spell[MOUNT_SPELL_ID] == SPELL_APPRENTICE_RIDING || spell[MOUNT_REQUIRED_SPELL_ID] == SPELL_APPRENTICE_RIDING) && !EnableApprenticeRiding) ||
            ((spell[MOUNT_SPELL_ID] == SPELL_JOURNEYMAN_RIDING || spell[MOUNT_REQUIRED_SPELL_ID] == SPELL_JOURNEYMAN_RIDING) && !EnableJourneymanRiding) ||
            ((spell[MOUNT_SPELL_ID] == SPELL_EXPERT_RIDING || spell[MOUNT_REQUIRED_SPELL_ID] == SPELL_EXPERT_RIDING) && !EnableExpertRiding) ||
            ((spell[MOUNT_SPELL_ID] == SPELL_ARTISAN_RIDING || spell[MOUNT_REQUIRED_SPELL_ID] == SPELL_ARTISAN_RIDING) && !EnableArtisanRiding) ||
            (spell[MOUNT_SPELL_ID] == SPELL_COLD_WEATHER_FLYING && !EnableColdWeatherFlying) ||
            (spell[MOUNT_REQUIRES_QUEST] == 1 && !EnableFromQuests))
            continue;

        if (spell[MOUNT_REQUIRED_TEAM] == -1 || spell[MOUNT_REQUIRED_TEAM] == player->GetTeamId())
            if (spell[MOUNT_REQUIRED_RACE] == -1 || spell[MOUNT_REQUIRED_RACE] == player->getRace())
                if (spell[MOUNT_REQUIRED_CLASS] == -1 || spell[MOUNT_REQUIRED_CLASS] == player->getClass())
                        if (spell[MOUNT_REQUIRED_SPELL_ID] == -1 || player->HasSpell(spell[MOUNT_REQUIRED_SPELL_ID]))
                            if (player->GetLevel() >= spell[MOUNT_REQUIRED_LEVEL])
                                if (!player->HasSpell(spell[MOUNT_SPELL_ID]))
                                    player->learnSpell(spell[MOUNT_SPELL_ID]);
    }
}

void LearnSpells::AddTotems(Player* player)
{
    if (player->getClass() != CLASS_SHAMAN)
        return;

    if (!EnableClassSpells || !EnableFromQuests)
        return;

    uint32 totems[4][3] =
    {
        {5175, 2, 4}, // Earth Totem, TotemCategory 2, Level 4
        {5176, 4, 10}, // Fire Totem, TotemCategory 4, Level 10
        {5177, 5, 20}, // Water Totem, TotemCategory 5, Level 20
        {5178, 3, 30} // Air Totem, TotemCategory 3, Level 30
    };

    for (int i = 0; i <= 3; i++)
        if (player->GetLevel() >= totems[i][2])
            if (!player->HasItemTotemCategory(totems[i][1]))
                player->AddItem(totems[i][0], 1);
}
