#include "mod_learnspells.h"

void LearnSpells::OnAfterConfigLoad(bool /*reload*/)
{
    EnableGamemasters = sConfigMgr->GetOption<bool>("LearnSpells.Gamemasters.Enabled", false);

    EnableClassSpells = sConfigMgr->GetOption<bool>("LearnSpells.ClassSpells.Enabled", true);

    EnableProficiencies = sConfigMgr->GetOption<bool>("LearnSpells.Proficiencies.Enabled", true);

    EnableFromQuests = sConfigMgr->GetOption<bool>("LearnSpells.SpellsFromQuests.Enabled", true);

    EnableApprenticeRiding = sConfigMgr->GetOption<bool>("LearnSpells.Riding.Apprentice.Enabled", false);
    ApprenticeRidingRequiredLevel = sConfigMgr->GetOption<int>("LearnSpells.Riding.Apprentice.RequiredLevel", 20);

    EnableJourneymanRiding = sConfigMgr->GetOption<bool>("LearnSpells.Riding.Journeyman.Enabled", false);
    JourneymanRidingRequiredLevel = sConfigMgr->GetOption<int>("LearnSpells.Riding.Journeyman.RequiredLevel", 40);

    EnableExpertRiding = sConfigMgr->GetOption<bool>("LearnSpells.Riding.Expert.Enabled", false);
    ExpertRidingRequiredLevel = sConfigMgr->GetOption<int>("LearnSpells.Riding.Expert.RequiredLevel", 60);

    EnableArtisanRiding = sConfigMgr->GetOption<bool>("LearnSpells.Riding.Artisan.Enabled", false);
    ArtisanRidingRequiredLevel = sConfigMgr->GetOption<int>("LearnSpells.Riding.Artisan.RequiredLevel", 70);

    EnableColdWeatherFlying = sConfigMgr->GetOption<bool>("LearnSpells.Riding.ColdWeatherFlying.Enabled", false);
    ColdWeatherFlyingRequiredLevel = sConfigMgr->GetOption<int>("LearnSpells.Riding.ColdWeatherFlying.RequiredLevel", 77);

    PhaseId = sConfigMgr->GetOption<int>("Progression.Phase", 18);
}
