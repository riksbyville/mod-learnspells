#ifndef MOD_LEARNSPELLS
#define MOD_LEARNSPELLS

#include "ScriptMgr.h"

enum SpellColumn
{
    CLASS_SPELL_ID               = 0,
    CLASS_TEAM_ID                = 1,
    CLASS_REQUIRED_LEVEL         = 2,
    CLASS_REQUIRED_SPELL_ID_1    = 3,
    CLASS_REQUIRED_SPELL_ID_2    = 4,
    CLASS_REQUIRES_QUEST         = 5,

    PROFICIENCIES_SPELL_ID       = 0,
    PROFICIENCIES_REQUIRED_LEVEL = 1,

    MOUNT_SPELL_ID               = 0,
    MOUNT_REQUIRED_TEAM          = 1,
    MOUNT_REQUIRED_RACE          = 2,
    MOUNT_REQUIRED_CLASS         = 3,
    MOUNT_REQUIRED_LEVEL         = 4,
    MOUNT_REQUIRED_SPELL_ID      = 5,
    MOUNT_REQUIRES_QUEST         = 6
};

enum Riding
{
    SPELL_APPRENTICE_RIDING      = 33388,
    SPELL_JOURNEYMAN_RIDING      = 33391,
    SPELL_EXPERT_RIDING          = 34090,
    SPELL_ARTISAN_RIDING         = 34091,
    SPELL_COLD_WEATHER_FLYING    = 54197
};

class LearnSpells : public PlayerScript, WorldScript
{
public:
    LearnSpells();

    // PlayerScript
    void OnPlayerLevelChanged(Player* /*player*/, uint8 /*oldLevel*/) override;
    void OnPlayerLogin(Player* /*player*/) override;
    void OnPlayerLearnTalents(Player* /*player*/, uint32 /*talentId*/, uint32 /*talentRank*/, uint32 /*spellid*/) override;

    // WorldScript
    void OnAfterConfigLoad(bool /*reload*/) override;

private:
    bool EnableGamemasters;
    bool EnableClassSpells;
    bool EnableProficiencies;
    bool EnableFromQuests;
    bool EnableApprenticeRiding;
    int ApprenticeRidingRequiredLevel;
    bool EnableJourneymanRiding;
    int JourneymanRidingRequiredLevel;
    bool EnableExpertRiding;
    int ExpertRidingRequiredLevel;
    bool EnableArtisanRiding;
    int ArtisanRidingRequiredLevel;
    bool EnableColdWeatherFlying;
    int ColdWeatherFlyingRequiredLevel;
    int PhaseId;

    std::vector<std::vector<int>> GetClassSpells(uint8 /*classId*/);
    std::vector<std::vector<int>> GetProficiencies(uint8 /*classId*/);
    std::vector<std::vector<int>> GetMounts(uint8 /*raceId*/);

    void LearnAllSpells(Player* /*player*/);
    void LearnClassSpells(Player* /*player*/);
    void LearnProficiencies(Player* /*player*/);
    void LearnMounts(Player* /*player*/);
    void AddTotems(Player* /*player*/);
};

#endif
