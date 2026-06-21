#include "mod_learnspells.h"

std::vector<std::vector<int>> LearnSpells::GetClassSpells(uint8 classId)
{
    std::vector<std::vector<int>> spells;

    switch (classId)
    {
    case CLASS_WARRIOR:
        spells.push_back({ 78, -1, 1, -1, -1, 0 }); // Heroic Strike (Rank 1)
        spells.push_back({ 2457, -1, 1, -1, -1, 0 }); // Battle Stance
        spells.push_back({ 6673, -1, 1, -1, -1, 0 }); // Battle Shout (Rank 1)
        spells.push_back({ 100, -1, 4, -1, -1, 0 }); // Charge (Rank 1)
        spells.push_back({ 772, -1, 4, -1, -1, 0 }); // Rend (Rank 1)
        spells.push_back({ 6343, -1, 6, -1, -1, 0 }); // Thunder Clap (Rank 1)
        if (PhaseId >= 7)
            spells.push_back({ 34428, -1, PhaseId < 13 ? 62 : 6, -1, -1, 0 }); // Victory Rush
        spells.push_back({ 284, -1, 8, 78, -1, 0 }); // Heroic Strike (Rank 2)
        spells.push_back({ 1715, -1, 8, -1, -1, 0 }); // Hamstring
        spells.push_back({ 71, -1, 10, -1, -1, 1 }); // Defensive Stance
        spells.push_back({ 355, -1, 10, 71, -1, 1 }); // Taunt
        spells.push_back({ 2687, -1, 10, -1, -1, 0 }); // Bloodrage
        spells.push_back({ 6546, -1, 10, 772, -1, 0 }); // Rend (Rank 2)
        spells.push_back({ 7386, -1, 10, 71, -1, 1 }); // Sunder Armor
        spells.push_back({ 72, -1, 12, -1, -1, 0 }); // Shield Bash
        spells.push_back({ 5242, -1, 12, 6673, -1, 0 }); // Battle Shout (Rank 2)
        spells.push_back({ 7384, -1, 12, -1, -1, 0 }); // Overpower
        spells.push_back({ 1160, -1, 14, -1, -1, 0 }); // Demoralizing Shout (Rank 1)
        spells.push_back({ 6572, -1, 14, -1, -1, 0 }); // Revenge (Rank 1)
        spells.push_back({ 285, -1, 16, 284, -1, 0 }); // Heroic Strike (Rank 3)
        spells.push_back({ 694, -1, 16, -1, -1, 0 }); // Mocking Blow
        spells.push_back({ 2565, -1, 16, -1, -1, 0 }); // Shield Block
        spells.push_back({ 676, -1, 18, -1, -1, 0 }); // Disarm
        spells.push_back({ 8198, -1, 18, 6343, -1, 0 }); // Thunder Clap (Rank 2)
        spells.push_back({ 845, -1, 20, -1, -1, 0 }); // Cleave (Rank 1)
        spells.push_back({ 6547, -1, 20, 6546, -1, 0 }); // Rend (Rank 3)
        if (PhaseId >= 7)
            spells.push_back({ 12678, -1, 20, -1, -1, 0 }); // Stance Mastery (Passive)
        spells.push_back({ 20230, -1, 20, -1, -1, 0 }); // Retaliation
        spells.push_back({ 5246, -1, 22, -1, -1, 0 }); // Intimidating Shout
        spells.push_back({ 6192, -1, 22, 5242, -1, 0 }); // Battle Shout (Rank 3)
        spells.push_back({ 1608, -1, 24, 285, -1, 0 }); // Heroic Strike (Rank 4)
        spells.push_back({ 5308, -1, 24, -1, -1, 0 }); // Execute (Rank 1)
        spells.push_back({ 6190, -1, 24, 1160, -1, 0 }); // Demoralizing Shout (Rank 2)
        spells.push_back({ 6574, -1, 24, 6572, -1, 0 }); // Revenge (Rank 2)
        spells.push_back({ 1161, -1, 26, -1, -1, 0 }); // Challenging Shout
        spells.push_back({ 6178, -1, 26, 100, -1, 0 }); // Charge (Rank 2)
        spells.push_back({ 871, -1, 28, -1, -1, 0 }); // Shield Wall
        spells.push_back({ 8204, -1, 28, 8198, -1, 0 }); // Thunder Clap (Rank 3)
        spells.push_back({ 1464, -1, 30, -1, -1, 0 }); // Slam (Rank 1)
        spells.push_back({ 2458, -1, 30, -1, -1, 1 }); // Berserker Stance
        spells.push_back({ 6548, -1, 30, 6547, -1, 0 }); // Rend (Rank 4)
        spells.push_back({ 7369, -1, 30, 845, -1, 0 }); // Cleave (Rank 2)
        spells.push_back({ 20252, -1, 30, 2458, -1, 1 }); // Intercept
        spells.push_back({ 11549, -1, 32, 6192, -1, 0 }); // Battle Shout (Rank 4)
        spells.push_back({ 11564, -1, 32, 1608, -1, 0 }); // Heroic Strike (Rank 5)
        spells.push_back({ 18499, -1, 32, -1, -1, 0 }); // Berserker Rage
        spells.push_back({ 20658, -1, 32, 5308, -1, 0 }); // Execute (Rank 2)
        spells.push_back({ 7379, -1, 34, 6574, -1, 0 }); // Revenge (Rank 3)
        spells.push_back({ 11554, -1, 34, 6190, -1, 0 }); // Demoralizing Shout (Rank 3)
        spells.push_back({ 1680, -1, 36, -1, -1, 0 }); // Whirlwind
        spells.push_back({ 6552, -1, 38, -1, -1, 0 }); // Pummel
        spells.push_back({ 8205, -1, 38, 8204, -1, 0 }); // Thunder Clap (Rank 4)
        spells.push_back({ 8820, -1, 38, 1464, -1, 0 }); // Slam (Rank 2)
        spells.push_back({ 11565, -1, 40, 11564, -1, 0 }); // Heroic Strike (Rank 6)
        spells.push_back({ 11572, -1, 40, 6548, -1, 0 }); // Rend (Rank 5)
        spells.push_back({ 11608, -1, 40, 7369, -1, 0 }); // Cleave (Rank 3)
        spells.push_back({ 20660, -1, 40, 20658, -1, 0 }); // Execute (Rank 3)
        spells.push_back({ 23922, -1, 40, -1, -1, 0 }); // Shield Slam (Rank 1)
        spells.push_back({ 11550, -1, 42, 11549, -1, 0 }); // Battle Shout (Rank 5)
        spells.push_back({ 11555, -1, 44, 11554, -1, 0 }); // Demoralizing Shout (Rank 4)
        spells.push_back({ 11600, -1, 44, 7379, -1, 0 }); // Revenge (Rank 4)
        spells.push_back({ 11578, -1, 46, 6178, -1, 0 }); // Charge (Rank 3)
        spells.push_back({ 11604, -1, 46, 8820, -1, 0 }); // Slam (Rank 3)
        spells.push_back({ 11566, -1, 48, 11565, -1, 0 }); // Heroic Strike (Rank 7)
        spells.push_back({ 11580, -1, 48, 8205, -1, 0 }); // Thunder Clap (Rank 5)
        spells.push_back({ 20661, -1, 48, 20660, -1, 0 }); // Execute (Rank 4)
        spells.push_back({ 21551, -1, 48, 12294, -1, 0 }); // Mortal Strike (Rank 2)
        spells.push_back({ 23923, -1, 48, 23922, -1, 0 }); // Shield Slam (Rank 2)
        spells.push_back({ 1719, -1, 50, -1, -1, 0 }); // Recklessness
        spells.push_back({ 11573, -1, 50, 11572, -1, 0 }); // Rend (Rank 6)
        spells.push_back({ 11609, -1, 50, 11608, -1, 0 }); // Cleave (Rank 4)
        spells.push_back({ 11551, -1, 52, 11550, -1, 0 }); // Battle Shout (Rank 6)
        spells.push_back({ 11556, -1, 54, 11555, -1, 0 }); // Demoralizing Shout (Rank 5)
        spells.push_back({ 11601, -1, 54, 11600, -1, 0 }); // Revenge (Rank 5)
        spells.push_back({ 11605, -1, 54, 11604, -1, 0 }); // Slam (Rank 4)
        spells.push_back({ 21552, -1, 54, 21551, -1, 0 }); // Mortal Strike (Rank 3)
        spells.push_back({ 23924, -1, 54, 23923, -1, 0 }); // Shield Slam (Rank 3)
        spells.push_back({ 11567, -1, 56, 11566, -1, 0 }); // Heroic Strike (Rank 8)
        spells.push_back({ 20662, -1, 56, 20661, -1, 0 }); // Execute (Rank 5)
        spells.push_back({ 11581, -1, 58, 11580, -1, 0 }); // Thunder Clap (Rank 6)
        spells.push_back({ 11574, -1, 60, 11573, -1, 0 }); // Rend (Rank 7)
        spells.push_back({ 20569, -1, 60, 11609, -1, 0 }); // Cleave (Rank 5)
        spells.push_back({ 21553, -1, 60, 21552, -1, 0 }); // Mortal Strike (Rank 4)
        spells.push_back({ 23925, -1, 60, 23924, -1, 0 }); // Shield Slam (Rank 4)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25286, -1, 60, 11567, -1, 0 }); // Heroic Strike (Rank 9)
            spells.push_back({ 25288, -1, 60, 11601, -1, 0 }); // Revenge (Rank 6)
            spells.push_back({ 25289, -1, 60, 11551, -1, 0 }); // Battle Shout (Rank 7)
            spells.push_back({ 30016, -1, 60, 20243, -1, 0 }); // Devastate (Rank 2)
        }
        spells.push_back({ 25241, -1, 61, 11605, -1, 0 }); // Slam (Rank 5)
        spells.push_back({ 25202, -1, 62, 11556, -1, 0 }); // Demoralizing Shout (Rank 6)
        spells.push_back({ 25269, -1, 63, 25288, -1, 0 }); // Revenge (Rank 7)
        spells.push_back({ 23920, -1, 64, -1, -1, 0 }); // Spell Reflection
        spells.push_back({ 25234, -1, 65, 20662, -1, 0 }); // Execute (Rank 6)
        spells.push_back({ 25248, -1, 66, 21553, -1, 0 }); // Mortal Strike (Rank 5)
        spells.push_back({ 25258, -1, 66, 23925, -1, 0 }); // Shield Slam (Rank 5)
        spells.push_back({ 29707, -1, 66, 25286, -1, 0 }); // Heroic Strike (Rank 10)
        spells.push_back({ 25264, -1, 67, 11581, -1, 0 }); // Thunder Clap (Rank 7)
        spells.push_back({ 469, -1, 68, -1, -1, 0 }); // Commanding Shout (Rank 1)
        spells.push_back({ 25208, -1, 68, 11574, -1, 0 }); // Rend (Rank 8)
        spells.push_back({ 25231, -1, 68, 20569, -1, 0 }); // Cleave (Rank 6)
        spells.push_back({ 2048, -1, 69, 25289, -1, 0 }); // Battle Shout (Rank 8)
        spells.push_back({ 25242, -1, 69, 25241, -1, 0 }); // Slam (Rank 6)
        spells.push_back({ 3411, -1, 70, -1, -1, 0 }); // Intervene
        spells.push_back({ 25203, -1, 70, 25202, -1, 0 }); // Demoralizing Shout (Rank 7)
        spells.push_back({ 25236, -1, 70, 25234, -1, 0 }); // Execute (Rank 7)
        spells.push_back({ 30022, -1, 70, 30016, -1, 0 }); // Devastate (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 30324, -1, 70, 29707, -1, 0 }); // Heroic Strike (Rank 11)
        spells.push_back({ 30330, -1, 70, 25248, -1, 0 }); // Mortal Strike (Rank 6)
        spells.push_back({ 30356, -1, 70, 25258, -1, 0 }); // Shield Slam (Rank 6)
        spells.push_back({ 30357, -1, 70, 25269, -1, 0 }); // Revenge (Rank 8)
        spells.push_back({ 46845, -1, 71, 25208, -1, 0 }); // Rend (Rank 9)
        spells.push_back({ 64382, -1, 71, -1, -1, 0 }); // Shattering Throw
        spells.push_back({ 47449, -1, 72, 30324, -1, 0 }); // Heroic Strike (Rank 12)
        spells.push_back({ 47519, -1, 72, 25231, -1, 0 }); // Cleave (Rank 7)
        spells.push_back({ 47470, -1, 73, 25236, -1, 0 }); // Execute (Rank 8)
        spells.push_back({ 47501, -1, 73, 25264, -1, 0 }); // Thunder Clap (Rank 8)
        spells.push_back({ 47439, -1, 74, 469, -1, 0 }); // Commanding Shout (Rank 2)
        spells.push_back({ 47474, -1, 74, 25242, -1, 0 }); // Slam (Rank 7)
        spells.push_back({ 47485, -1, 75, 30330, -1, 0 }); // Mortal Strike (Rank 7)
        spells.push_back({ 47487, -1, 75, 30356, -1, 0 }); // Shield Slam (Rank 7)
        spells.push_back({ 47497, -1, 75, 30022, -1, 0 }); // Devastate (Rank 4)
        spells.push_back({ 55694, -1, 75, -1, -1, 0 }); // Enraged Regeneration
        spells.push_back({ 47450, -1, 76, 47449, -1, 0 }); // Heroic Strike (Rank 13)
        spells.push_back({ 47465, -1, 76, 46845, -1, 0 }); // Rend (Rank 10)
        spells.push_back({ 47520, -1, 77, 47519, -1, 0 }); // Cleave (Rank 8)
        spells.push_back({ 47436, -1, 78, 2048, -1, 0 }); // Battle Shout (Rank 9)
        spells.push_back({ 47502, -1, 78, 47501, -1, 0 }); // Thunder Clap (Rank 9)
        spells.push_back({ 47437, -1, 79, 25203, -1, 0 }); // Demoralizing Shout (Rank 8)
        spells.push_back({ 47475, -1, 79, 47474, -1, 0 }); // Slam (Rank 8)
        spells.push_back({ 47440, -1, 80, 47439, -1, 0 }); // Commanding Shout (Rank 3)
        spells.push_back({ 47471, -1, 80, 47470, -1, 0 }); // Execute (Rank 9)
        spells.push_back({ 47486, -1, 80, 47485, -1, 0 }); // Mortal Strike (Rank 8)
        spells.push_back({ 47488, -1, 80, 47487, -1, 0 }); // Shield Slam (Rank 8)
        spells.push_back({ 47498, -1, 80, 47497, -1, 0 }); // Devastate (Rank 5)
        spells.push_back({ 57755, -1, 80, -1, -1, 0 }); // Heroic Throw
        spells.push_back({ 57823, -1, 80, 30357, -1, 0 }); // Revenge (Rank 9)
        break;
    case CLASS_PALADIN:
        spells.push_back({ 465, -1, 1, -1, -1, 0 }); // Devotion Aura (Rank 1)
        spells.push_back({ 635, -1, 1, -1, -1, 0 }); // Holy Light (Rank 1)
        spells.push_back({ 21084, -1, 1, -1, -1, 0 }); // Seal of Righteousness
        spells.push_back({ 19740, -1, 4, -1, -1, 0 }); // Blessing of Might (Rank 1)
        spells.push_back({ 20271, -1, 4, -1, -1, 0 }); // Judgement of Light
        spells.push_back({ 498, -1, 6, -1, -1, 0 }); // Divine Protection
        spells.push_back({ 639, -1, 6, 635, -1, 0 }); // Holy Light (Rank 2)
        spells.push_back({ 853, -1, 8, -1, -1, 0 }); // Hammer of Justice (Rank 1)
        spells.push_back({ 1152, -1, 8, -1, -1, 0 }); // Purify
        spells.push_back({ 633, -1, 10, -1, -1, 0 }); // Lay on Hands (Rank 1)
        spells.push_back({ 1022, -1, 10, -1, -1, 0 }); // Hand of Protection (Rank 1)
        spells.push_back({ 10290, -1, 10, 465, -1, 0 }); // Devotion Aura (Rank 2)
        spells.push_back({ 7328, -1, 12, -1, -1, 1 }); // Redemption (Rank 1)
        spells.push_back({ 19834, -1, 12, 19740, -1, 0 }); // Blessing of Might (Rank 2)
        if (PhaseId >= 13)
            spells.push_back({ 53408, -1, 12, -1, -1, 0 }); // Judgement of Wisdom
        spells.push_back({ 647, -1, 14, 639, -1, 0 }); // Holy Light (Rank 3)
        spells.push_back({ 19742, -1, 14, -1, -1, 0 }); // Blessing of Wisdom (Rank 1)
        if (PhaseId >= 7)
            spells.push_back({ 31789, -1, 14, -1, -1, 0 }); // Righteous Defense
        spells.push_back({ 7294, -1, 16, -1, -1, 0 }); // Retribution Aura (Rank 1)
        spells.push_back({ 25780, -1, 16, -1, -1, 0 }); // Righteous Fury
        if (PhaseId >= 13)
            spells.push_back({ 62124, -1, 16, -1, -1, 0 }); // Hand of Reckoning
        spells.push_back({ 1044, -1, 18, -1, -1, 0 }); // Hand of Freedom
        spells.push_back({ 643, -1, 20, 10290, -1, 0 }); // Devotion Aura (Rank 3)
        spells.push_back({ 879, -1, 20, -1, -1, 0 }); // Exorcism (Rank 1)
        if (PhaseId >= 13)
            spells.push_back({ 5502, -1, 20, -1, -1, 0 }); // Sense Undead
        spells.push_back({ 19750, -1, 20, -1, -1, 0 }); // Flash of Light (Rank 1)
        spells.push_back({ 20217, -1, 20, -1, -1, 0 }); // Blessing of Kings
        spells.push_back({ 26573, -1, 20, -1, -1, 0 }); // Consecration (Rank 1)
        spells.push_back({ 1026, -1, 22, 647, -1, 0 }); // Holy Light (Rank 4)
        spells.push_back({ 19746, -1, 22, -1, -1, 0 }); // Concentration Aura
        spells.push_back({ 19835, -1, 22, 19834, -1, 0 }); // Blessing of Might (Rank 3)
        spells.push_back({ 20164, -1, 22, -1, -1, 0 }); // Seal of Justice
        spells.push_back({ 5588, -1, 24, 853, -1, 0 }); // Hammer of Justice (Rank 2)
        spells.push_back({ 5599, -1, 24, 1022, -1, 0 }); // Hand of Protection (Rank 2)
        spells.push_back({ 10322, -1, 24, 7328, -1, 0 }); // Redemption (Rank 2)
        spells.push_back({ 10326, -1, 24, -1, -1, 0 }); // Turn Evil
        spells.push_back({ 19850, -1, 24, 19742, -1, 0 }); // Blessing of Wisdom (Rank 2)
        spells.push_back({ 1038, -1, 26, -1, -1, 0 }); // Hand of Salvation
        spells.push_back({ 10298, -1, 26, 7294, -1, 0 }); // Retribution Aura (Rank 2)
        spells.push_back({ 19939, -1, 26, 19750, -1, 0 }); // Flash of Light (Rank 2)
        spells.push_back({ 5614, -1, 28, 879, -1, 0 }); // Exorcism (Rank 2)
        spells.push_back({ 19876, -1, 28, -1, -1, 0 }); // Shadow Resistance Aura (Rank 1)
        if (PhaseId >= 13)
            spells.push_back({ 53407, -1, 28, -1, -1, 0 }); // Judgement of Justice
        spells.push_back({ 1042, -1, 30, 1026, -1, 0 }); // Holy Light (Rank 5)
        spells.push_back({ 2800, -1, 30, 633, -1, 0 }); // Lay on Hands (Rank 2)
        spells.push_back({ 10291, -1, 30, 643, -1, 0 }); // Devotion Aura (Rank 4)
        if (PhaseId >= 7 && PhaseId < 13)
            spells.push_back({ 13819, 0, 30, 33388, -1, 0 }); // Summon Warhorse
        spells.push_back({ 19752, -1, 30, -1, -1, 0 }); // Divine Intervention
        spells.push_back({ 20116, -1, 30, 26573, -1, 0 }); // Consecration (Rank 2)
        spells.push_back({ 20165, -1, 30, -1, -1, 0 }); // Seal of Light
        if (PhaseId >= 7 && PhaseId < 13)
            spells.push_back({ 34769, 1, 30, 33388, -1, 0 }); // Summon Warhorse
        spells.push_back({ 19836, -1, 32, 19835, -1, 0 }); // Blessing of Might (Rank 4)
        spells.push_back({ 19888, -1, 32, -1, -1, 0 }); // Frost Resistance Aura (Rank 1)
        spells.push_back({ 642, -1, 34, -1, -1, 0 }); // Divine Shield
        spells.push_back({ 19852, -1, 34, 19850, -1, 0 }); // Blessing of Wisdom (Rank 3)
        spells.push_back({ 19940, -1, 34, 19939, -1, 0 }); // Flash of Light (Rank 3)
        spells.push_back({ 5615, -1, 36, 5614, -1, 0 }); // Exorcism (Rank 3)
        spells.push_back({ 10299, -1, 36, 10298, -1, 0 }); // Retribution Aura (Rank 3)
        spells.push_back({ 10324, -1, 36, 10322, -1, 0 }); // Redemption (Rank 3)
        spells.push_back({ 19891, -1, 36, -1, -1, 0 }); // Fire Resistance Aura (Rank 1)
        spells.push_back({ 3472, -1, 38, 1042, -1, 0 }); // Holy Light (Rank 6)
        spells.push_back({ 10278, -1, 38, 5599, -1, 0 }); // Hand of Protection (Rank 3)
        spells.push_back({ 20166, -1, 38, -1, -1, 0 }); // Seal of Wisdom
        spells.push_back({ 1032, -1, 40, 10291, -1, 0 }); // Devotion Aura (Rank 5)
        spells.push_back({ 5589, -1, 40, 5588, -1, 0 }); // Hammer of Justice (Rank 3)
        spells.push_back({ 19895, -1, 40, 19876, -1, 0 }); // Shadow Resistance Aura (Rank 2)
        spells.push_back({ 20922, -1, 40, 20116, -1, 0 }); // Consecration (Rank 3)
        spells.push_back({ 4987, -1, 42, -1, -1, 0 }); // Cleanse
        spells.push_back({ 19837, -1, 42, 19836, -1, 0 }); // Blessing of Might (Rank 5)
        spells.push_back({ 19941, -1, 42, 19940, -1, 0 }); // Flash of Light (Rank 4)
        spells.push_back({ 10312, -1, 44, 5615, -1, 0 }); // Exorcism (Rank 4)
        spells.push_back({ 19853, -1, 44, 19852, -1, 0 }); // Blessing of Wisdom (Rank 4)
        spells.push_back({ 19897, -1, 44, 19888, -1, 0 }); // Frost Resistance Aura (Rank 2)
        spells.push_back({ 24275, -1, 44, -1, -1, 0 }); // Hammer of Wrath (Rank 1)
        spells.push_back({ 6940, -1, 46, -1, -1, 0 }); // Hand of Sacrifice
        spells.push_back({ 10300, -1, 46, 10299, -1, 0 }); // Retribution Aura (Rank 4)
        spells.push_back({ 10328, -1, 46, 3472, -1, 0 }); // Holy Light (Rank 7)
        spells.push_back({ 19899, -1, 48, 19891, -1, 0 }); // Fire Resistance Aura (Rank 2)
        spells.push_back({ 20772, -1, 48, 10324, -1, 0 }); // Redemption (Rank 4)
        spells.push_back({ 20929, -1, 48, 20473, -1, 0 }); // Holy Shock (Rank 2)
        spells.push_back({ 2812, -1, 50, -1, -1, 0 }); // Holy Wrath (Rank 1)
        spells.push_back({ 10292, -1, 50, 1032, -1, 0 }); // Devotion Aura (Rank 6)
        spells.push_back({ 10310, -1, 50, 2800, -1, 0 }); // Lay on Hands (Rank 3)
        spells.push_back({ 19942, -1, 50, 19941, -1, 0 }); // Flash of Light (Rank 5)
        spells.push_back({ 20923, -1, 50, 20922, -1, 0 }); // Consecration (Rank 4)
        spells.push_back({ 20927, -1, 50, 20925, -1, 0 }); // Holy Shield (Rank 2)
        spells.push_back({ 10313, -1, 52, 10312, -1, 0 }); // Exorcism (Rank 5)
        spells.push_back({ 19838, -1, 52, 19837, -1, 0 }); // Blessing of Might (Rank 6)
        spells.push_back({ 19896, -1, 52, 19895, -1, 0 }); // Shadow Resistance Aura (Rank 3)
        spells.push_back({ 24274, -1, 52, 24275, -1, 0 }); // Hammer of Wrath (Rank 2)
        spells.push_back({ 25782, -1, 52, 19838, -1, 0 }); // Greater Blessing of Might (Rank 1)
        spells.push_back({ 10308, -1, 54, 5589, -1, 0 }); // Hammer of Justice (Rank 4)
        spells.push_back({ 10329, -1, 54, 10328, -1, 0 }); // Holy Light (Rank 8)
        spells.push_back({ 19854, -1, 54, 19853, -1, 0 }); // Blessing of Wisdom (Rank 5)
        spells.push_back({ 25894, -1, 54, -1, 19854, 0 }); // Greater Blessing of Wisdom (Rank 1)
        spells.push_back({ 10301, -1, 56, 10300, -1, 0 }); // Retribution Aura (Rank 5)
        spells.push_back({ 19898, -1, 56, 19897, -1, 0 }); // Frost Resistance Aura (Rank 3)
        spells.push_back({ 20930, -1, 56, 20929, -1, 0 }); // Holy Shock (Rank 3)
        spells.push_back({ 19943, -1, 58, 19942, -1, 0 }); // Flash of Light (Rank 6)
        spells.push_back({ 10293, -1, 60, 10292, -1, 0 }); // Devotion Aura (Rank 7)
        spells.push_back({ 10314, -1, 60, 10313, -1, 0 }); // Exorcism (Rank 6)
        spells.push_back({ 10318, -1, 60, 2812, -1, 0 }); // Holy Wrath (Rank 2)
        spells.push_back({ 19900, -1, 60, 19899, -1, 0 }); // Fire Resistance Aura (Rank 3)
        spells.push_back({ 20773, -1, 60, 20772, -1, 0 }); // Redemption (Rank 5)
        spells.push_back({ 20924, -1, 60, 20923, -1, 0 }); // Consecration (Rank 5)
        spells.push_back({ 20928, -1, 60, 20927, -1, 0 }); // Holy Shield (Rank 3)
        spells.push_back({ 24239, -1, 60, 24274, -1, 0 }); // Hammer of Wrath (Rank 3)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25290, -1, 60, 19854, -1, 0 }); // Blessing of Wisdom (Rank 6)
            spells.push_back({ 25291, -1, 60, 19838, -1, 0 }); // Blessing of Might (Rank 7)
            spells.push_back({ 25292, -1, 60, 10329, -1, 0 }); // Holy Light (Rank 9)
        }
        spells.push_back({ 25898, -1, 60, 20217, -1, 0 }); // Greater Blessing of Kings
        spells.push_back({ 25899, -1, 60, 20911, -1, 0 }); // Greater Blessing of Sanctuary
        spells.push_back({ 25916, -1, 60, 25782, 25291, 0 }); // Greater Blessing of Might (Rank 2)
        spells.push_back({ 25918, -1, 60, 25894, 25290, 0 }); // Greater Blessing of Wisdom (Rank 2)
        if (PhaseId >= 7)
            spells.push_back({ 32699, -1, 60, 31935, -1, 0 }); // Avenger's Shield (Rank 2)
        spells.push_back({ 27135, -1, 62, 25292, -1, 0 }); // Holy Light (Rank 10)
        spells.push_back({ 32223, -1, 62, -1, -1, 0 }); // Crusader Aura
        spells.push_back({ 27151, -1, 63, 19896, -1, 0 }); // Shadow Resistance Aura (Rank 4)
        spells.push_back({ 27174, -1, 64, 20930, -1, 0 }); // Holy Shock (Rank 4)
        spells.push_back({ 31801, 0, 64, -1, -1, 0 }); // Seal of Vengeance
        spells.push_back({ 27142, -1, 65, 25290, -1, 0 }); // Blessing of Wisdom (Rank 7)
        spells.push_back({ 27143, -1, 65, 25918, 27142, 0 }); // Greater Blessing of Wisdom (Rank 3)
        spells.push_back({ 27137, -1, 66, 19943, -1, 0 }); // Flash of Light (Rank 7)
        spells.push_back({ 27150, -1, 66, 10301, -1, 0 }); // Retribution Aura (Rank 6)
        if (PhaseId >= 13)
            spells.push_back({ 53736, 1, 66, -1, -1, 0 }); // Seal of Corruption
        spells.push_back({ 27138, -1, 68, 10314, -1, 0 }); // Exorcism (Rank 7)
        spells.push_back({ 27152, -1, 68, 19898, -1, 0 }); // Frost Resistance Aura (Rank 4)
        spells.push_back({ 27180, -1, 68, 24239, -1, 0 }); // Hammer of Wrath (Rank 4)
        spells.push_back({ 27139, -1, 69, 10318, -1, 0 }); // Holy Wrath (Rank 3)
        spells.push_back({ 27154, -1, 69, 10310, -1, 0 }); // Lay on Hands (Rank 4)
        spells.push_back({ 27136, -1, 70, 27135, -1, 0 }); // Holy Light (Rank 11)
        spells.push_back({ 27140, -1, 70, 25291, -1, 0 }); // Blessing of Might (Rank 8)
        spells.push_back({ 27141, -1, 70, 25916, 27140, 0 }); // Greater Blessing of Might (Rank 3)
        spells.push_back({ 27149, -1, 70, 10293, -1, 0 }); // Devotion Aura (Rank 8)
        spells.push_back({ 27153, -1, 70, 19900, -1, 0 }); // Fire Resistance Aura (Rank 4)
        spells.push_back({ 27173, -1, 70, 20924, -1, 0 }); // Consecration (Rank 6)
        spells.push_back({ 27179, -1, 70, 20928, -1, 0 }); // Holy Shield (Rank 4)
        spells.push_back({ 31884, -1, 70, -1, -1, 0 }); // Avenging Wrath
        spells.push_back({ 32700, -1, 70, 32699, -1, 0 }); // Avenger's Shield (Rank 3)
        spells.push_back({ 33072, -1, 70, 27174, -1, 0 }); // Holy Shock (Rank 5)
        spells.push_back({ 48935, -1, 71, 27142, -1, 0 }); // Blessing of Wisdom (Rank 8)
        spells.push_back({ 48937, -1, 71, 27143, 48935, 0 }); // Greater Blessing of Wisdom (Rank 4)
        spells.push_back({ 54428, -1, 71, -1, -1, 0 }); // Divine Plea
        spells.push_back({ 48816, -1, 72, 27139, -1, 0 }); // Holy Wrath (Rank 4)
        spells.push_back({ 48949, -1, 72, 20773, -1, 0 }); // Redemption (Rank 6)
        spells.push_back({ 48800, -1, 73, 27138, -1, 0 }); // Exorcism (Rank 8)
        spells.push_back({ 48931, -1, 73, 27140, -1, 0 }); // Blessing of Might (Rank 9)
        spells.push_back({ 48933, -1, 73, 27141, 48931, 0 }); // Greater Blessing of Might (Rank 4)
        spells.push_back({ 48784, -1, 74, 27137, -1, 0 }); // Flash of Light (Rank 8)
        spells.push_back({ 48805, -1, 74, 27180, -1, 0 }); // Hammer of Wrath (Rank 5)
        spells.push_back({ 48941, -1, 74, 27149, -1, 0 }); // Devotion Aura (Rank 9)
        spells.push_back({ 48781, -1, 75, 27136, -1, 0 }); // Holy Light (Rank 12)
        spells.push_back({ 48818, -1, 75, 27173, -1, 0 }); // Consecration (Rank 7)
        spells.push_back({ 48824, -1, 75, 33072, -1, 0 }); // Holy Shock (Rank 6)
        spells.push_back({ 48826, -1, 75, 32700, -1, 0 }); // Avenger's Shield (Rank 4)
        spells.push_back({ 48951, -1, 75, 27179, -1, 0 }); // Holy Shield (Rank 5)
        spells.push_back({ 53600, -1, 75, -1, -1, 0 }); // Shield of Righteousness (Rank 1)
        spells.push_back({ 48943, -1, 76, 27151, -1, 0 }); // Shadow Resistance Aura (Rank 5)
        spells.push_back({ 54043, -1, 76, 27150, -1, 0 }); // Retribution Aura (Rank 7)
        spells.push_back({ 48936, -1, 77, 48935, -1, 0 }); // Blessing of Wisdom (Rank 9)
        spells.push_back({ 48938, -1, 77, 48937, 48936, 0 }); // Greater Blessing of Wisdom (Rank 5)
        spells.push_back({ 48945, -1, 77, 27152, -1, 0 }); // Frost Resistance Aura (Rank 5)
        spells.push_back({ 48788, -1, 78, 27154, -1, 0 }); // Lay on Hands (Rank 5)
        spells.push_back({ 48817, -1, 78, 48816, -1, 0 }); // Holy Wrath (Rank 5)
        spells.push_back({ 48947, -1, 78, 27153, -1, 0 }); // Fire Resistance Aura (Rank 5)
        spells.push_back({ 48785, -1, 79, 48784, -1, 0 }); // Flash of Light (Rank 9)
        spells.push_back({ 48801, -1, 79, 48800, -1, 0 }); // Exorcism (Rank 9)
        spells.push_back({ 48932, -1, 79, 48931, -1, 0 }); // Blessing of Might (Rank 10)
        spells.push_back({ 48934, -1, 79, 48933, 48932, 0 }); // Greater Blessing of Might (Rank 5)
        spells.push_back({ 48942, -1, 79, 48941, -1, 0 }); // Devotion Aura (Rank 10)
        spells.push_back({ 48950, -1, 79, 48949, -1, 0 }); // Redemption (Rank 7)
        spells.push_back({ 48782, -1, 80, 48781, -1, 0 }); // Holy Light (Rank 13)
        spells.push_back({ 48806, -1, 80, 48805, -1, 0 }); // Hammer of Wrath (Rank 6)
        spells.push_back({ 48819, -1, 80, 48818, -1, 0 }); // Consecration (Rank 8)
        spells.push_back({ 48825, -1, 80, 48824, -1, 0 }); // Holy Shock (Rank 7)
        spells.push_back({ 48827, -1, 80, 48826, -1, 0 }); // Avenger's Shield (Rank 5)
        spells.push_back({ 48952, -1, 80, 48951, -1, 0 }); // Holy Shield (Rank 6)
        spells.push_back({ 53601, -1, 80, -1, -1, 0 }); // Sacred Shield (Rank 1)
        spells.push_back({ 61411, -1, 80, 53600, -1, 0 }); // Shield of Righteousness (Rank 2)
        break;
    case CLASS_HUNTER:
        spells.push_back({ 1494, -1, 1, -1, -1, 0 }); // Track Beasts
        spells.push_back({ 2973, -1, 1, -1, -1, 0 }); // Raptor Strike (Rank 1)
        spells.push_back({ 1978, -1, 4, -1, -1, 0 }); // Serpent Sting (Rank 1)
        spells.push_back({ 13163, -1, 4, -1, -1, 0 }); // Aspect of the Monkey
        spells.push_back({ 1130, -1, 6, -1, -1, 0 }); // Hunter's Mark (Rank 1)
        spells.push_back({ 3044, -1, 6, -1, -1, 0 }); // Arcane Shot (Rank 1)
        spells.push_back({ 5116, -1, 8, -1, -1, 0 }); // Concussive Shot
        spells.push_back({ 14260, -1, 8, 2973, -1, 0 }); // Raptor Strike (Rank 2)
        spells.push_back({ 883, -1, 10, -1, -1, 1 }); // Call Pet
        spells.push_back({ 982, -1, 10, 883, -1, 1 }); // Revive Pet
        spells.push_back({ 1515, -1, 10, 883, -1, 1 }); // Tame Beast
        spells.push_back({ 2641, -1, 10, 883, -1, 1 }); // Dismiss Pet
        spells.push_back({ 6991, -1, 10, 883, -1, 1 }); // Feed Pet
        spells.push_back({ 13165, -1, 10, -1, -1, 0 }); // Aspect of the Hawk (Rank 1)
        spells.push_back({ 13549, -1, 10, 1978, -1, 0 }); // Serpent Sting (Rank 2)
        spells.push_back({ 19883, -1, 10, -1, -1, 0 }); // Track Humanoids
        spells.push_back({ 136, -1, 12, -1, -1, 0 }); // Mend Pet (Rank 1)
        spells.push_back({ 2974, -1, 12, -1, -1, 0 }); // Wing Clip
        spells.push_back({ 14281, -1, 12, 3044, -1, 0 }); // Arcane Shot (Rank 2)
        spells.push_back({ 20736, -1, 12, -1, -1, 0 }); // Distracting Shot (Rank 1)
        spells.push_back({ 1002, -1, 14, -1, -1, 0 }); // Eyes of the Beast
        spells.push_back({ 1513, -1, 14, -1, -1, 0 }); // Scare Beast (Rank 1)
        spells.push_back({ 6197, -1, 14, -1, -1, 0 }); // Eagle Eye
        spells.push_back({ 1495, -1, 16, -1, -1, 0 }); // Mongoose Bite (Rank 1)
        spells.push_back({ 5118, -1, PhaseId < 13 ? 20 : 16, -1, -1, 0 }); // Aspect of the Cheetah
        spells.push_back({ 13795, -1, 16, -1, -1, 0 }); // Immolation Trap (Rank 1)
        spells.push_back({ 14261, -1, 16, 14260, -1, 0 }); // Raptor Strike (Rank 3)
        spells.push_back({ 2643, -1, 18, -1, -1, 0 }); // Multi-Shot (Rank 1)
        spells.push_back({ 13550, -1, 18, 13549, -1, 0 }); // Serpent Sting (Rank 3)
        spells.push_back({ 14318, -1, 18, 13165, -1, 0 }); // Aspect of the Hawk (Rank 2)
        spells.push_back({ 19884, -1, 18, -1, -1, 0 }); // Track Undead
        spells.push_back({ 781, -1, 20, -1, -1, 0 }); // Disengage
        spells.push_back({ 1499, -1, 20, -1, -1, 0 }); // Freezing Trap (Rank 1)
        spells.push_back({ 3111, -1, 20, 136, -1, 0 }); // Mend Pet (Rank 2)
        spells.push_back({ 14282, -1, 20, 14281, -1, 0 }); // Arcane Shot (Rank 3)
        if (PhaseId >= 7)
            spells.push_back({ 34074, -1, 20, -1, -1, 0 }); // Aspect of the Viper
        spells.push_back({ 3043, -1, 22, -1, -1, 0 }); // Scorpid Sting
        spells.push_back({ 14323, -1, 22, 1130, -1, 0 }); // Hunter's Mark (Rank 2)
        spells.push_back({ 1462, -1, 24, -1, -1, 0 }); // Beast Lore
        spells.push_back({ 14262, -1, 24, 14261, -1, 0 }); // Raptor Strike (Rank 4)
        spells.push_back({ 19885, -1, 24, -1, -1, 0 }); // Track Hidden
        spells.push_back({ 3045, -1, 26, -1, -1, 0 }); // Rapid Fire
        spells.push_back({ 13551, -1, 26, 13550, -1, 0 }); // Serpent Sting (Rank 4)
        spells.push_back({ 14302, -1, 26, 13795, -1, 0 }); // Immolation Trap (Rank 2)
        spells.push_back({ 19880, -1, 26, -1, -1, 0 }); // Track Elementals
        spells.push_back({ 3661, -1, 28, 3111, -1, 0 }); // Mend Pet (Rank 3)
        spells.push_back({ 13809, -1, 28, -1, -1, 0 }); // Frost Trap
        spells.push_back({ 14283, -1, 28, 14282, -1, 0 }); // Arcane Shot (Rank 4)
        spells.push_back({ 14319, -1, 28, 14318, -1, 0 }); // Aspect of the Hawk (Rank 3)
        spells.push_back({ 20900, -1, 28, 19434, -1, 0 }); // Aimed Shot (Rank 2)
        spells.push_back({ 5384, -1, 30, -1, -1, 0 }); // Feign Death
        spells.push_back({ 13161, -1, 30, -1, -1, 0 }); // Aspect of the Beast
        spells.push_back({ 14269, -1, 30, 1495, -1, 0 }); // Mongoose Bite (Rank 2)
        spells.push_back({ 14288, -1, 30, 2643, -1, 0 }); // Multi-Shot (Rank 2)
        spells.push_back({ 14326, -1, 30, 1513, -1, 0 }); // Scare Beast (Rank 2)
        spells.push_back({ 1543, -1, 32, -1, -1, 0 }); // Flare
        spells.push_back({ 14263, -1, 32, 14262, -1, 0 }); // Raptor Strike (Rank 5)
        spells.push_back({ 19878, -1, 32, -1, -1, 0 }); // Track Demons
        spells.push_back({ 13552, -1, 34, 13551, -1, 0 }); // Serpent Sting (Rank 5)
        spells.push_back({ 13813, -1, 34, -1, -1, 0 }); // Explosive Trap (Rank 1)
        spells.push_back({ 3034, -1, 36, -1, -1, 0 }); // Viper Sting
        spells.push_back({ 3662, -1, 36, 3661, -1, 0 }); // Mend Pet (Rank 4)
        spells.push_back({ 14284, -1, 36, 14283, -1, 0 }); // Arcane Shot (Rank 5)
        spells.push_back({ 14303, -1, 36, 14302, -1, 0 }); // Immolation Trap (Rank 3)
        spells.push_back({ 20901, -1, 36, 20900, -1, 0 }); // Aimed Shot (Rank 3)
        spells.push_back({ 14320, -1, 38, 14319, -1, 0 }); // Aspect of the Hawk (Rank 4)
        spells.push_back({ 1510, -1, 40, -1, -1, 0 }); // Volley (Rank 1)
        spells.push_back({ 13159, -1, 40, -1, -1, 0 }); // Aspect of the Pack
        spells.push_back({ 14264, -1, 40, 14263, -1, 0 }); // Raptor Strike (Rank 6)
        spells.push_back({ 14310, -1, 40, 1499, -1, 0 }); // Freezing Trap (Rank 2)
        spells.push_back({ 14324, -1, 40, 14323, -1, 0 }); // Hunter's Mark (Rank 3)
        spells.push_back({ 19882, -1, 40, -1, -1, 0 }); // Track Giants
        spells.push_back({ 13553, -1, 42, 13552, -1, 0 }); // Serpent Sting (Rank 6)
        spells.push_back({ 14289, -1, 42, 14288, -1, 0 }); // Multi-Shot (Rank 3)
        spells.push_back({ 20909, -1, 42, 19306, -1, 0 }); // Counterattack (Rank 2)
        spells.push_back({ 13542, -1, 44, 3662, -1, 0 }); // Mend Pet (Rank 5)
        spells.push_back({ 14270, -1, 44, 14269, -1, 0 }); // Mongoose Bite (Rank 3)
        spells.push_back({ 14285, -1, 44, 14284, -1, 0 }); // Arcane Shot (Rank 6)
        spells.push_back({ 14316, -1, 44, 13813, -1, 0 }); // Explosive Trap (Rank 2)
        spells.push_back({ 20902, -1, 44, 20901, -1, 0 }); // Aimed Shot (Rank 4)
        spells.push_back({ 14304, -1, 46, 14303, -1, 0 }); // Immolation Trap (Rank 4)
        spells.push_back({ 14327, -1, 46, 14326, -1, 0 }); // Scare Beast (Rank 3)
        spells.push_back({ 20043, -1, 46, -1, -1, 0 }); // Aspect of the Wild (Rank 1)
        spells.push_back({ 14265, -1, 48, 14264, -1, 0 }); // Raptor Strike (Rank 7)
        spells.push_back({ 14321, -1, 48, 14320, -1, 0 }); // Aspect of the Hawk (Rank 5)
        spells.push_back({ 13554, -1, 50, 13553, -1, 0 }); // Serpent Sting (Rank 7)
        spells.push_back({ 14294, -1, 50, 1510, -1, 0 }); // Volley (Rank 2)
        spells.push_back({ 19879, -1, 50, -1, -1, 0 }); // Track Dragonkin
        spells.push_back({ 24132, -1, 50, 19386, -1, 0 }); // Wyvern Sting (Rank 2)
        if (PhaseId >= 7)
            spells.push_back({ 56641, -1, PhaseId < 13 ? 62 : 50, -1, -1, 0 }); // Steady Shot (Rank 1)
        spells.push_back({ 13543, -1, 52, 13542, -1, 0 }); // Mend Pet (Rank 6)
        spells.push_back({ 14286, -1, 52, 14285, -1, 0 }); // Arcane Shot (Rank 7)
        spells.push_back({ 20903, -1, 52, 20902, -1, 0 }); // Aimed Shot (Rank 5)
        spells.push_back({ 14290, -1, 54, 14289, -1, 0 }); // Multi-Shot (Rank 4)
        spells.push_back({ 14317, -1, 54, 14316, -1, 0 }); // Explosive Trap (Rank 3)
        spells.push_back({ 20910, -1, 54, 20909, -1, 0 }); // Counterattack (Rank 3)
        spells.push_back({ 14266, -1, 56, 14265, -1, 0 }); // Raptor Strike (Rank 8)
        spells.push_back({ 14305, -1, 56, 14304, -1, 0 }); // Immolation Trap (Rank 5)
        spells.push_back({ 20190, -1, 56, 20043, -1, 0 }); // Aspect of the Wild (Rank 2)
        if (PhaseId >= 7)
            spells.push_back({ 63668, -1, 57, 3674, -1, 0 }); // Black Arrow (Rank 2)
        spells.push_back({ 13555, -1, 58, 13554, -1, 0 }); // Serpent Sting (Rank 8)
        spells.push_back({ 14271, -1, 58, 14270, -1, 0 }); // Mongoose Bite (Rank 4)
        spells.push_back({ 14295, -1, 58, 14294, -1, 0 }); // Volley (Rank 3)
        spells.push_back({ 14322, -1, 58, 14321, -1, 0 }); // Aspect of the Hawk (Rank 6)
        spells.push_back({ 14325, -1, 58, 14324, -1, 0 }); // Hunter's Mark (Rank 4)
        spells.push_back({ 13544, -1, 60, 13543, -1, 0 }); // Mend Pet (Rank 7)
        spells.push_back({ 14287, -1, 60, 14286, -1, 0 }); // Arcane Shot (Rank 8)
        spells.push_back({ 14311, -1, 60, 14310, -1, 0 }); // Freezing Trap (Rank 3)
        spells.push_back({ 19263, -1, 60, -1, -1, 0 }); // Deterrence
        if (PhaseId >= 7)
            spells.push_back({ 19801, -1, 60, -1, -1, 0 }); // Tranquilizing Shot
        spells.push_back({ 20904, -1, 60, 20903, -1, 0 }); // Aimed Shot (Rank 6)
        spells.push_back({ 24133, -1, 60, 24132, -1, 0 }); // Wyvern Sting (Rank 3)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25294, -1, 60, 14290, -1, 0 }); // Multi-Shot (Rank 5)
            spells.push_back({ 25295, -1, 60, 13555, -1, 0 }); // Serpent Sting (Rank 9)
            spells.push_back({ 25296, -1, 60, 14322, -1, 0 }); // Aspect of the Hawk (Rank 7)
        }
        spells.push_back({ 27025, -1, 61, 14317, -1, 0 }); // Explosive Trap (Rank 4)
        spells.push_back({ 34120, -1, 62, 56641, -1, 0 }); // Steady Shot (Rank 2)
        spells.push_back({ 27014, -1, 63, 14266, -1, 0 }); // Raptor Strike (Rank 9)
        spells.push_back({ 63669, -1, 63, 63668, -1, 0 }); // Black Arrow (Rank 3)
        spells.push_back({ 27023, -1, 65, 14305, -1, 0 }); // Immolation Trap (Rank 6)
        spells.push_back({ 27067, -1, 66, 20910, -1, 0 }); // Counterattack (Rank 4)
        spells.push_back({ 34026, -1, 66, -1, -1, 0 }); // Kill Command
        spells.push_back({ 27016, -1, 67, 25295, -1, 0 }); // Serpent Sting (Rank 10)
        spells.push_back({ 27021, -1, 67, 25294, -1, 0 }); // Multi-Shot (Rank 6)
        spells.push_back({ 27022, -1, 67, 14295, -1, 0 }); // Volley (Rank 4)
        spells.push_back({ 27044, -1, 68, 25296, -1, 0 }); // Aspect of the Hawk (Rank 8)
        spells.push_back({ 27045, -1, 68, 20190, -1, 0 }); // Aspect of the Wild (Rank 3)
        spells.push_back({ 27046, -1, 68, 13544, -1, 0 }); // Mend Pet (Rank 8)
        spells.push_back({ 34600, -1, 68, -1, -1, 0 }); // Snake Trap
        spells.push_back({ 27019, -1, 69, 14287, -1, 0 }); // Arcane Shot (Rank 9)
        spells.push_back({ 63670, -1, 69, 63669, -1, 0 }); // Black Arrow (Rank 4)
        spells.push_back({ 27065, -1, 70, 20904, -1, 0 }); // Aimed Shot (Rank 7)
        spells.push_back({ 27068, -1, 70, 24133, -1, 0 }); // Wyvern Sting (Rank 4)
        spells.push_back({ 34477, -1, 70, -1, -1, 0 }); // Misdirection
        spells.push_back({ 36916, -1, 70, 14271, -1, 0 }); // Mongoose Bite (Rank 5)
        spells.push_back({ 60051, -1, 70, 53301, -1, 0 }); // Explosive Shot (Rank 2)
        spells.push_back({ 48995, -1, 71, 27014, -1, 0 }); // Raptor Strike (Rank 10)
        spells.push_back({ 49051, -1, 71, 34120, -1, 0 }); // Steady Shot (Rank 3)
        spells.push_back({ 49066, -1, 71, 27025, -1, 0 }); // Explosive Trap (Rank 5)
        spells.push_back({ 53351, -1, 71, -1, -1, 0 }); // Kill Shot (Rank 1)
        spells.push_back({ 48998, -1, 72, 27067, -1, 0 }); // Counterattack (Rank 5)
        spells.push_back({ 49055, -1, 72, 27023, -1, 0 }); // Immolation Trap (Rank 7)
        spells.push_back({ 49000, -1, 73, 27016, -1, 0 }); // Serpent Sting (Rank 11)
        spells.push_back({ 49044, -1, 73, 27019, -1, 0 }); // Arcane Shot (Rank 10)
        spells.push_back({ 48989, -1, 74, 27046, -1, 0 }); // Mend Pet (Rank 9)
        spells.push_back({ 49047, -1, 74, 27021, -1, 0 }); // Multi-Shot (Rank 7)
        spells.push_back({ 58431, -1, 74, 27022, -1, 0 }); // Volley (Rank 5)
        spells.push_back({ 61846, -1, 74, -1, -1, 0 }); // Aspect of the Dragonhawk (Rank 1)
        spells.push_back({ 49011, -1, 75, 27068, -1, 0 }); // Wyvern Sting (Rank 5)
        spells.push_back({ 49049, -1, 75, 27065, -1, 0 }); // Aimed Shot (Rank 8)
        spells.push_back({ 53271, -1, 75, -1, -1, 0 }); // Master's Call
        spells.push_back({ 53338, -1, 75, 14325, -1, 0 }); // Hunter's Mark (Rank 5)
        spells.push_back({ 60052, -1, 75, 60051, -1, 0 }); // Explosive Shot (Rank 3)
        spells.push_back({ 61005, -1, 75, 53351, -1, 0 }); // Kill Shot (Rank 2)
        spells.push_back({ 63671, -1, 75, 63670, -1, 0 }); // Black Arrow (Rank 5)
        spells.push_back({ 49071, -1, 76, 27045, -1, 0 }); // Aspect of the Wild (Rank 4)
        spells.push_back({ 48996, -1, 77, 48995, -1, 0 }); // Raptor Strike (Rank 11)
        spells.push_back({ 49052, -1, 77, 49051, -1, 0 }); // Steady Shot (Rank 4)
        spells.push_back({ 49067, -1, 77, 49066, -1, 0 }); // Explosive Trap (Rank 6)
        spells.push_back({ 48999, -1, 78, 48998, -1, 0 }); // Counterattack (Rank 6)
        spells.push_back({ 49056, -1, 78, 49055, -1, 0 }); // Immolation Trap (Rank 8)
        spells.push_back({ 49001, -1, 79, 49000, -1, 0 }); // Serpent Sting (Rank 12)
        spells.push_back({ 49045, -1, 79, 49044, -1, 0 }); // Arcane Shot (Rank 11)
        spells.push_back({ 48990, -1, 80, 48989, -1, 0 }); // Mend Pet (Rank 10)
        spells.push_back({ 49012, -1, 80, 49011, -1, 0 }); // Wyvern Sting (Rank 6)
        spells.push_back({ 49048, -1, 80, -1, -1, 0 }); // Multi-Shot (Rank 8)
        spells.push_back({ 49050, -1, 80, 49049, -1, 0 }); // Aimed Shot (Rank 9)
        spells.push_back({ 53339, -1, 80, 36916, -1, 0 }); // Mongoose Bite (Rank 6)
        spells.push_back({ 58434, -1, 80, 58431, -1, 0 }); // Volley (Rank 6)
        spells.push_back({ 60053, -1, 80, 60052, -1, 0 }); // Explosive Shot (Rank 4)
        spells.push_back({ 60192, -1, 80, -1, -1, 0 }); // Freezing Arrow (Rank 1)
        spells.push_back({ 61006, -1, 80, 61005, -1, 0 }); // Kill Shot (Rank 3)
        spells.push_back({ 61847, -1, 80, 61846, -1, 0 }); // Aspect of the Dragonhawk (Rank 2)
        spells.push_back({ 62757, -1, 80, -1, -1, 0 }); // Call Stabled Pet
        spells.push_back({ 63672, -1, 80, 63671, -1, 0 }); // Black Arrow (Rank 6)
        break;
    case CLASS_ROGUE:
        spells.push_back({ 1752, -1, 1, -1, -1, 0 }); // Sinister Strike (Rank 1)
        spells.push_back({ 1784, -1, 1, -1, -1, 0 }); // Stealth
        spells.push_back({ 1804, -1, 1, -1, -1, 0 }); // Pick Lock
        spells.push_back({ 2098, -1, 1, -1, -1, 0 }); // Eviscerate (Rank 1)
        spells.push_back({ 53, -1, 4, -1, -1, 0 }); // Backstab (Rank 1)
        spells.push_back({ 921, -1, 4, -1, -1, 0 }); // Pick Pocket
        spells.push_back({ 1757, -1, 6, 1752, -1, 0 }); // Sinister Strike (Rank 2)
        spells.push_back({ 1776, -1, 6, -1, -1, 0 }); // Gouge
        spells.push_back({ 5277, -1, 8, -1, -1, 0 }); // Evasion (Rank 1)
        spells.push_back({ 6760, -1, 8, 2098, -1, 0 }); // Eviscerate (Rank 2)
        spells.push_back({ 2983, -1, 10, -1, -1, 0 }); // Sprint (Rank 1)
        spells.push_back({ 5171, -1, 10, -1, -1, 0 }); // Slice and Dice (Rank 1)
        spells.push_back({ 6770, -1, 10, -1, -1, 0 }); // Sap (Rank 1)
        spells.push_back({ 1766, -1, 12, -1, -1, 0 }); // Kick
        spells.push_back({ 2589, -1, 12, 53, -1, 0 }); // Backstab (Rank 2)
        spells.push_back({ 703, -1, 14, -1, -1, 0 }); // Garrote (Rank 1)
        spells.push_back({ 1758, -1, 14, 1757, -1, 0 }); // Sinister Strike (Rank 3)
        spells.push_back({ 8647, -1, 14, -1, -1, 0 }); // Expose Armor
        spells.push_back({ 1966, -1, 16, -1, -1, 0 }); // Feint (Rank 1)
        spells.push_back({ 6761, -1, 16, 6760, -1, 0 }); // Eviscerate (Rank 3)
        spells.push_back({ 8676, -1, 18, -1, -1, 0 }); // Ambush (Rank 1)
        spells.push_back({ 1943, -1, 20, -1, -1, 0 }); // Rupture (Rank 1)
        spells.push_back({ 2590, -1, 20, 2589, -1, 0 }); // Backstab (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 51722, -1, 20, -1, -1, 0 }); // Dismantle
        spells.push_back({ 1725, -1, 22, -1, -1, 0 }); // Distract
        spells.push_back({ 1759, -1, 22, 1758, -1, 0 }); // Sinister Strike (Rank 4)
        spells.push_back({ 1856, -1, 22, -1, -1, 0 }); // Vanish (Rank 1)
        spells.push_back({ 8631, -1, 22, 703, -1, 0 }); // Garrote (Rank 2)
        spells.push_back({ 2836, -1, 24, -1, -1, 0 }); // Detect Traps (Passive)
        spells.push_back({ 6762, -1, 24, 6761, -1, 0 }); // Eviscerate (Rank 4)
        spells.push_back({ 1833, -1, 26, -1, -1, 0 }); // Cheap Shot
        spells.push_back({ 8724, -1, 26, 8676, -1, 0 }); // Ambush (Rank 2)
        spells.push_back({ 2070, -1, 28, 6770, -1, 0 }); // Sap (Rank 2)
        spells.push_back({ 2591, -1, 28, 2590, -1, 0 }); // Backstab (Rank 4)
        spells.push_back({ 6768, -1, 28, 1966, -1, 0 }); // Feint (Rank 2)
        spells.push_back({ 8639, -1, 28, 1943, -1, 0 }); // Rupture (Rank 2)
        spells.push_back({ 408, -1, 30, -1, -1, 0 }); // Kidney Shot (Rank 1)
        spells.push_back({ 1760, -1, 30, 1759, -1, 0 }); // Sinister Strike (Rank 5)
        spells.push_back({ 1842, -1, 30, -1, -1, 0 }); // Disarm Trap
        spells.push_back({ 8632, -1, 30, 8631, -1, 0 }); // Garrote (Rank 3)
        spells.push_back({ 8623, -1, 32, 6762, -1, 0 }); // Eviscerate (Rank 5)
        spells.push_back({ 2094, -1, 34, -1, -1, 0 }); // Blind
        spells.push_back({ 8696, -1, 34, 2983, -1, 0 }); // Sprint (Rank 2)
        spells.push_back({ 8725, -1, 34, 8724, -1, 0 }); // Ambush (Rank 3)
        spells.push_back({ 8640, -1, 36, 8639, -1, 0 }); // Rupture (Rank 3)
        spells.push_back({ 8721, -1, 36, 2591, -1, 0 }); // Backstab (Rank 5)
        spells.push_back({ 8621, -1, 38, 1760, -1, 0 }); // Sinister Strike (Rank 6)
        spells.push_back({ 8633, -1, 38, 8632, -1, 0 }); // Garrote (Rank 4)
        spells.push_back({ 1860, -1, 40, -1, -1, 0 }); // Safe Fall (Passive)
        spells.push_back({ 8624, -1, 40, 8623, -1, 0 }); // Eviscerate (Rank 6)
        spells.push_back({ 8637, -1, 40, 6768, -1, 0 }); // Feint (Rank 3)
        spells.push_back({ 1857, -1, 42, 1856, -1, 0 }); // Vanish (Rank 2)
        spells.push_back({ 6774, -1, 42, 5171, -1, 0 }); // Slice and Dice (Rank 2)
        spells.push_back({ 11267, -1, 42, 8725, -1, 0 }); // Ambush (Rank 4)
        spells.push_back({ 11273, -1, 44, 8640, -1, 0 }); // Rupture (Rank 4)
        spells.push_back({ 11279, -1, 44, 8721, -1, 0 }); // Backstab (Rank 6)
        spells.push_back({ 11289, -1, 46, 8633, -1, 0 }); // Garrote (Rank 5)
        spells.push_back({ 11293, -1, 46, 8621, -1, 0 }); // Sinister Strike (Rank 7)
        spells.push_back({ 17347, -1, 46, 16511, -1, 0 }); // Hemorrhage (Rank 2)
        spells.push_back({ 11297, -1, 48, 2070, -1, 0 }); // Sap (Rank 3)
        spells.push_back({ 11299, -1, 48, 8624, -1, 0 }); // Eviscerate (Rank 7)
        spells.push_back({ 8643, -1, 50, 408, -1, 0 }); // Kidney Shot (Rank 2)
        spells.push_back({ 11268, -1, 50, 11267, -1, 0 }); // Ambush (Rank 5)
        if (PhaseId >= 7)
            spells.push_back({ 26669, -1, 50, 5277, -1, 0 }); // Evasion (Rank 2)
        spells.push_back({ 34411, -1, 50, 1329, -1, 0 }); // Mutilate (Rank 2)
        spells.push_back({ 11274, -1, 52, 11273, -1, 0 }); // Rupture (Rank 5)
        spells.push_back({ 11280, -1, 52, 11279, -1, 0 }); // Backstab (Rank 7)
        spells.push_back({ 11303, -1, 52, 8637, -1, 0 }); // Feint (Rank 4)
        spells.push_back({ 11290, -1, 54, 11289, -1, 0 }); // Garrote (Rank 6)
        spells.push_back({ 11294, -1, 54, 11293, -1, 0 }); // Sinister Strike (Rank 8)
        spells.push_back({ 11300, -1, 56, 11299, -1, 0 }); // Eviscerate (Rank 8)
        spells.push_back({ 11269, -1, 58, 11268, -1, 0 }); // Ambush (Rank 6)
        spells.push_back({ 11305, -1, 58, 8696, -1, 0 }); // Sprint (Rank 3)
        spells.push_back({ 17348, -1, 58, 17347, -1, 0 }); // Hemorrhage (Rank 3)
        spells.push_back({ 11275, -1, 60, 11274, -1, 0 }); // Rupture (Rank 6)
        spells.push_back({ 11281, -1, 60, 11280, -1, 0 }); // Backstab (Rank 8)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25300, -1, 60, 11281, -1, 0 }); // Backstab (Rank 9)
            spells.push_back({ 25302, -1, 60, 11303, -1, 0 }); // Feint (Rank 5)
            spells.push_back({ 31016, -1, 60, 11300, -1, 0 }); // Eviscerate (Rank 9)
            spells.push_back({ 34412, -1, 60, 34411, -1, 0 }); // Mutilate (Rank 3)
        }
        spells.push_back({ 26839, -1, 61, 11290, -1, 0 }); // Garrote (Rank 7)
        spells.push_back({ 26861, -1, 62, 11294, -1, 0 }); // Sinister Strike (Rank 9)
        spells.push_back({ 26889, -1, 62, 1857, -1, 0 }); // Vanish (Rank 3)
        spells.push_back({ 32645, -1, 62, -1, -1, 0 }); // Envenom (Rank 1)
        if (PhaseId >= 13)
            spells.push_back({ 26679, -1, 64, -1, -1, 0 }); // Deadly Throw (Rank 1)
        spells.push_back({ 26865, -1, 64, 31016, -1, 0 }); // Eviscerate (Rank 10)
        spells.push_back({ 27448, -1, 64, 25302, -1, 0 }); // Feint (Rank 6)
        spells.push_back({ 27441, -1, 66, 11269, -1, 0 }); // Ambush (Rank 7)
        spells.push_back({ 31224, -1, 66, -1, -1, 0 }); // Cloak of Shadows
        spells.push_back({ 26863, -1, 68, 25300, -1, 0 }); // Backstab (Rank 10)
        spells.push_back({ 26867, -1, 68, 11275, -1, 0 }); // Rupture (Rank 7)
        spells.push_back({ 32684, -1, 69, 32645, -1, 0 }); // Envenom (Rank 2)
        spells.push_back({ 5938, -1, 70, -1, -1, 0 }); // Shiv
        spells.push_back({ 26862, -1, 70, 26861, -1, 0 }); // Sinister Strike (Rank 10)
        spells.push_back({ 26864, -1, 70, 17348, -1, 0 }); // Hemorrhage (Rank 4)
        spells.push_back({ 26884, -1, 70, 26839, -1, 0 }); // Garrote (Rank 8)
        spells.push_back({ 34413, -1, 70, 34412, -1, 0 }); // Mutilate (Rank 4)
        spells.push_back({ 48673, -1, 70, 26679, -1, 0 }); // Deadly Throw (Rank 2)
        spells.push_back({ 48689, -1, 70, 27441, -1, 0 }); // Ambush (Rank 8)
        spells.push_back({ 51724, -1, 71, 11297, -1, 0 }); // Sap (Rank 4)
        spells.push_back({ 48658, -1, 72, 27448, -1, 0 }); // Feint (Rank 7)
        spells.push_back({ 48667, -1, 73, 26865, -1, 0 }); // Eviscerate (Rank 11)
        spells.push_back({ 48656, -1, 74, 26863, -1, 0 }); // Backstab (Rank 11)
        spells.push_back({ 48671, -1, 74, 26867, -1, 0 }); // Rupture (Rank 8)
        spells.push_back({ 57992, -1, 74, 32684, -1, 0 }); // Envenom (Rank 3)
        spells.push_back({ 48663, -1, 75, 34413, -1, 0 }); // Mutilate (Rank 5)
        spells.push_back({ 48675, -1, 75, 26884, -1, 0 }); // Garrote (Rank 9)
        spells.push_back({ 48690, -1, 75, 48689, -1, 0 }); // Ambush (Rank 9)
        spells.push_back({ 57934, -1, 75, -1, -1, 0 }); // Tricks of the Trade
        spells.push_back({ 48637, -1, 76, 26862, -1, 0 }); // Sinister Strike 11
        spells.push_back({ 48674, -1, 76, 48673, -1, 0 }); // Deadly Throw (Rank 3)
        spells.push_back({ 48659, -1, 78, 48658, -1, 0 }); // Feint (Rank 8)
        spells.push_back({ 48668, -1, 79, 48667, -1, 0 }); // Eviscerate (Rank 12)
        spells.push_back({ 48672, -1, 79, 48671, -1, 0 }); // Rupture (Rank 9)
        spells.push_back({ 48638, -1, 80, 48637, -1, 0 }); // Sinister Strike (Rank 12)
        spells.push_back({ 48657, -1, 80, 48656, -1, 0 }); // Backstab (Rank 12)
        spells.push_back({ 48660, -1, 80, 26864, -1, 0 }); // Hemorrhage (Rank 5)
        spells.push_back({ 48666, -1, 80, 48663, -1, 0 }); // Mutilate (Rank 6)
        spells.push_back({ 48676, -1, 80, 48675, -1, 0 }); // Garrote (Rank 10)
        spells.push_back({ 48691, -1, 80, 48690, -1, 0 }); // Ambush (Rank 10)
        spells.push_back({ 51723, -1, 80, -1, -1, 0 }); // Fan of Knives
        spells.push_back({ 57993, -1, 80, 57992, -1, 0 }); // Envenom (Rank 4)
        break;
    case CLASS_PRIEST:
        spells.push_back({ 585, -1, 1, -1, -1, 0 }); // Smite (Rank 1)
        spells.push_back({ 1243, -1, 1, -1, -1, 0 }); // Power Word: Fortitude (Rank 1)
        spells.push_back({ 2050, -1, 1, -1, -1, 0 }); // Lesser Heal (Rank 1)
        spells.push_back({ 589, -1, 4, -1, -1, 0 }); // Shadow Word: Pain (Rank 1)
        spells.push_back({ 2052, -1, 4, 2050, -1, 0 }); // Lesser Heal (Rank 2)
        spells.push_back({ 17, -1, 6, -1, -1, 0 }); // Power Word: Shield (Rank 1)
        spells.push_back({ 591, -1, 6, 585, -1, 0 }); // Smite (Rank 2)
        spells.push_back({ 139, -1, 8, -1, -1, 0 }); // Renew (Rank 1)
        spells.push_back({ 586, -1, 8, -1, -1, 0 }); // Fade
        spells.push_back({ 594, -1, 10, 589, -1, 0 }); // Shadow Word: Pain (Rank 2)
        spells.push_back({ 2006, -1, 10, -1, -1, 0 }); // Resurrection (Rank 1)
        spells.push_back({ 2053, -1, 10, 2052, -1, 0 }); // Lesser Heal (Rank 3)
        spells.push_back({ 8092, -1, 10, -1, -1, 0 }); // Mind Blast (Rank 1)
        spells.push_back({ 588, -1, 12, -1, -1, 0 }); // Inner Fire (Rank 1)
        spells.push_back({ 592, -1, 12, 17, -1, 0 }); // Power Word: Shield (Rank 2)
        spells.push_back({ 1244, -1, 12, 1243, -1, 0 }); // Power Word: Fortitude (Rank 2)
        spells.push_back({ 528, -1, 14, -1, -1, 0 }); // Cure Disease
        spells.push_back({ 598, -1, 14, 591, -1, 0 }); // Smite (Rank 3)
        spells.push_back({ 6074, -1, 14, 139, -1, 0 }); // Renew (Rank 2)
        spells.push_back({ 8122, -1, 14, -1, -1, 0 }); // Psychic Scream (Rank 1)
        spells.push_back({ 2054, -1, 16, -1, -1, 0 }); // Heal (Rank 1)
        spells.push_back({ 8102, -1, 16, 8092, -1, 0 }); // Mind Blast (Rank 2)
        spells.push_back({ 527, -1, 18, -1, -1, 0 }); // Dispel Magic (Rank 1)
        spells.push_back({ 600, -1, 18, 592, -1, 0 }); // Power Word: Shield (Rank 3)
        spells.push_back({ 970, -1, 18, 594, -1, 0 }); // Shadow Word: Pain (Rank 3)
        spells.push_back({ 453, -1, 20, -1, -1, 0 }); // Mind Soothe
        spells.push_back({ 2061, -1, 20, -1, -1, 0 }); // Flash Heal (Rank 1)
        spells.push_back({ 2944, -1, 20, -1, -1, 0 }); // Devouring Plague (Rank 1)
        spells.push_back({ 6075, -1, 20, 6074, -1, 0 }); // Renew (Rank 3)
        spells.push_back({ 6346, -1, 20, -1, -1, 0 }); // Fear Ward
        spells.push_back({ 7128, -1, 20, 588, -1, 0 }); // Inner Fire (Rank 2)
        spells.push_back({ 9484, -1, 20, -1, -1, 0 }); // Shackle Undead (Rank 1)
        spells.push_back({ 14914, -1, 20, -1, -1, 0 }); // Holy Fire (Rank 1)
        spells.push_back({ 15237, -1, 20, -1, -1, 0 }); // Holy Nova (Rank 1)
        spells.push_back({ 984, -1, 22, 598, -1, 0 }); // Smite (Rank 4)
        spells.push_back({ 2010, -1, 22, 2006, -1, 0 }); // Resurrection (Rank 2)
        spells.push_back({ 2055, -1, 22, 2054, -1, 0 }); // Heal (Rank 2)
        spells.push_back({ 2096, -1, 22, -1, -1, 0 }); // Mind Vision (Rank 1)
        spells.push_back({ 8103, -1, 22, 8102, -1, 0 }); // Mind Blast (Rank 3)
        spells.push_back({ 1245, -1, 24, 1244, -1, 0 }); // Power Word: Fortitude (Rank 3)
        spells.push_back({ 3747, -1, 24, 600, -1, 0 }); // Power Word: Shield (Rank 4)
        spells.push_back({ 8129, -1, 24, -1, -1, 0 }); // Mana Burn
        spells.push_back({ 15262, -1, 24, 14914, -1, 0 }); // Holy Fire (Rank 2)
        spells.push_back({ 992, -1, 26, 970, -1, 0 }); // Shadow Word: Pain (Rank 4)
        spells.push_back({ 6076, -1, 26, 6075, -1, 0 }); // Renew (Rank 4)
        spells.push_back({ 9472, -1, 26, 2061, -1, 0 }); // Flash Heal (Rank 2)
        spells.push_back({ 19238, -1, 26, 19236, -1, 0 }); // Desperate Prayer (Rank 2)
        spells.push_back({ 6063, -1, 28, 2055, -1, 0 }); // Heal (Rank 3)
        spells.push_back({ 8104, -1, 28, 8103, -1, 0 }); // Mind Blast (Rank 4)
        spells.push_back({ 8124, -1, 28, 8122, -1, 0 }); // Psychic Scream (Rank 2)
        spells.push_back({ 15430, -1, 28, 15237, -1, 0 }); // Holy Nova (Rank 2)
        spells.push_back({ 17311, -1, 28, 15407, -1, 0 }); // Mind Flay (Rank 2)
        spells.push_back({ 19276, -1, 28, 2944, -1, 0 }); // Devouring Plague (Rank 2)
        spells.push_back({ 596, -1, 30, -1, -1, 0 }); // Prayer of Healing (Rank 1)
        spells.push_back({ 602, -1, 30, 7128, -1, 0 }); // Inner Fire (Rank 3)
        spells.push_back({ 605, -1, 30, -1, -1, 0 }); // Mind Control
        spells.push_back({ 976, -1, 30, -1, -1, 0 }); // Shadow Protection (Rank 1)
        spells.push_back({ 1004, -1, 30, 984, -1, 0 }); // Smite (Rank 5)
        spells.push_back({ 6065, -1, 30, 3747, -1, 0 }); // Power Word: Shield (Rank 5)
        spells.push_back({ 14752, -1, 30, -1, -1, 0 }); // Divine Spirit (Rank 1)
        spells.push_back({ 15263, -1, 30, 15262, -1, 0 }); // Holy Fire (Rank 3)
        spells.push_back({ 552, -1, 32, -1, -1, 0 }); // Abolish Disease
        spells.push_back({ 6077, -1, 32, 6076, -1, 0 }); // Renew (Rank 5)
        spells.push_back({ 9473, -1, 32, 9472, -1, 0 }); // Flash Heal (Rank 3)
        spells.push_back({ 1706, -1, 34, -1, -1, 0 }); // Levitate
        spells.push_back({ 2767, -1, 34, 992, -1, 0 }); // Shadow Word: Pain (Rank 5)
        spells.push_back({ 6064, -1, 34, 6063, -1, 0 }); // Heal (Rank 4)
        spells.push_back({ 8105, -1, 34, 8104, -1, 0 }); // Mind Blast (Rank 5)
        spells.push_back({ 10880, -1, 34, 2010, -1, 0 }); // Resurrection (Rank 3)
        spells.push_back({ 19240, -1, 34, 19238, -1, 0 }); // Desperate Prayer (Rank 3)
        spells.push_back({ 988, -1, 36, 527, -1, 0 }); // Dispel Magic (Rank 2)
        spells.push_back({ 2791, -1, 36, 1245, -1, 0 }); // Power Word: Fortitude (Rank 4)
        spells.push_back({ 6066, -1, 36, 6065, -1, 0 }); // Power Word: Shield (Rank 6)
        spells.push_back({ 15264, -1, 36, 15263, -1, 0 }); // Holy Fire (Rank 4)
        spells.push_back({ 15431, -1, 36, 15430, -1, 0 }); // Holy Nova (Rank 3)
        spells.push_back({ 17312, -1, 36, 17311, -1, 0 }); // Mind Flay (Rank 3)
        spells.push_back({ 19277, -1, 36, 19276, -1, 0 }); // Devouring Plague (Rank 3)
        spells.push_back({ 6060, -1, 38, 1004, -1, 0 }); // Smite (Rank 6)
        spells.push_back({ 6078, -1, 38, 6077, -1, 0 }); // Renew (Rank 6)
        spells.push_back({ 9474, -1, 38, 9473, -1, 0 }); // Flash Heal (Rank 4)
        spells.push_back({ 996, -1, 40, 596, -1, 0 }); // Prayer of Healing (Rank 2)
        spells.push_back({ 1006, -1, 40, 602, -1, 0 }); // Inner Fire (Rank 4)
        spells.push_back({ 2060, -1, 40, -1, -1, 0 }); // Greater Heal (Rank 1)
        spells.push_back({ 8106, -1, 40, 8105, -1, 0 }); // Mind Blast (Rank 6)
        spells.push_back({ 9485, -1, 40, 9484, -1, 0 }); // Shackle Undead (Rank 2)
        spells.push_back({ 14818, -1, 40, 14752, -1, 0 }); // Divine Spirit (Rank 2)
        spells.push_back({ 10888, -1, 42, 8124, -1, 0 }); // Psychic Scream (Rank 3)
        spells.push_back({ 10892, -1, 42, 2767, -1, 0 }); // Shadow Word: Pain (Rank 6)
        spells.push_back({ 10898, -1, 42, 6066, -1, 0 }); // Power Word: Shield (Rank 7)
        spells.push_back({ 10957, -1, 42, 976, -1, 0 }); // Shadow Protection (Rank 2)
        spells.push_back({ 15265, -1, 42, 15264, -1, 0 }); // Holy Fire (Rank 5)
        spells.push_back({ 19241, -1, 42, 19240, -1, 0 }); // Desperate Prayer (Rank 4)
        spells.push_back({ 10909, -1, 44, 2096, -1, 0 }); // Mind Vision (Rank 2)
        spells.push_back({ 10915, -1, 44, 9474, -1, 0 }); // Flash Heal (Rank 5)
        spells.push_back({ 10927, -1, 44, 6078, -1, 0 }); // Renew (Rank 7)
        spells.push_back({ 17313, -1, 44, 17312, -1, 0 }); // Mind Flay (Rank 4)
        spells.push_back({ 19278, -1, 44, 19277, -1, 0 }); // Devouring Plague (Rank 4)
        spells.push_back({ 27799, -1, 44, 15431, -1, 0 }); // Holy Nova (Rank 4)
        spells.push_back({ 10881, -1, 46, 10880, -1, 0 }); // Resurrection (Rank 4)
        spells.push_back({ 10933, -1, 46, 6060, -1, 0 }); // Smite (Rank 7)
        spells.push_back({ 10945, -1, 46, 8106, -1, 0 }); // Mind Blast (Rank 7)
        spells.push_back({ 10963, -1, 46, 2060, -1, 0 }); // Greater Heal (Rank 2)
        spells.push_back({ 10899, -1, 48, 10898, -1, 0 }); // Power Word: Shield (Rank 8)
        spells.push_back({ 10937, -1, 48, 2791, -1, 0 }); // Power Word: Fortitude (Rank 5)
        spells.push_back({ 15266, -1, 48, 15265, -1, 0 }); // Holy Fire (Rank 6)
        if (PhaseId >= 7)
            spells.push_back({ 21562, -1, 48, -1, -1, 0 }); // Prayer of Fortitude (Rank 1)
        spells.push_back({ 10893, -1, 50, 10892, -1, 0 }); // Shadow Word: Pain (Rank 7)
        spells.push_back({ 10916, -1, 50, 10915, -1, 0 }); // Flash Heal (Rank 6)
        spells.push_back({ 10928, -1, 50, 10927, -1, 0 }); // Renew (Rank 8)
        spells.push_back({ 10951, -1, 50, 1006, -1, 0 }); // Inner Fire (Rank 5)
        spells.push_back({ 10960, -1, 50, 996, -1, 0 }); // Prayer of Healing (Rank 3)
        spells.push_back({ 14819, -1, 50, 14818, -1, 0 }); // Divine Spirit (Rank 3)
        spells.push_back({ 19242, -1, 50, 19241, -1, 0 }); // Desperate Prayer (Rank 5)
        spells.push_back({ 27870, -1, 50, 724, -1, 0 }); // Lightwell (Rank 2)
        spells.push_back({ 10946, -1, 52, 10945, -1, 0 }); // Mind Blast (Rank 8)
        spells.push_back({ 10964, -1, 52, 10963, -1, 0 }); // Greater Heal (Rank 3)
        spells.push_back({ 17314, -1, 52, 17313, -1, 0 }); // Mind Flay (Rank 5)
        spells.push_back({ 19279, -1, 52, 19278, -1, 0 }); // Devouring Plague (Rank 5)
        spells.push_back({ 27800, -1, 52, 27799, -1, 0 }); // Holy Nova (Rank 5)
        spells.push_back({ 10900, -1, 54, 10899, -1, 0 }); // Power Word: Shield (Rank 9)
        spells.push_back({ 10934, -1, 54, 10933, -1, 0 }); // Smite (Rank 8)
        spells.push_back({ 15267, -1, 54, 15266, -1, 0 }); // Holy Fire (Rank 7)
        spells.push_back({ 10890, -1, 56, 10888, -1, 0 }); // Psychic Scream (Rank 4)
        spells.push_back({ 10917, -1, 56, 10916, -1, 0 }); // Flash Heal (Rank 7)
        spells.push_back({ 10929, -1, 56, 10928, -1, 0 }); // Renew (Rank 9)
        spells.push_back({ 10958, -1, 56, 10957, -1, 0 }); // Shadow Protection (Rank 3)
        if (PhaseId >= 7)
        {
            spells.push_back({ 27683, -1, 56, -1, -1, 0 }); // Prayer of Shadow Protection (Rank 1)
            spells.push_back({ 34863, -1, 56, 34861, -1, 0 }); // Circle of Healing (Rank 2)
        }
        spells.push_back({ 10894, -1, 58, 10893, -1, 0 }); // Shadow Word: Pain (Rank 8)
        spells.push_back({ 10947, -1, 58, 10946, -1, 0 }); // Mind Blast (Rank 9)
        spells.push_back({ 10965, -1, 58, 10964, -1, 0 }); // Greater Heal (Rank 4)
        spells.push_back({ 19243, -1, 58, 19242, -1, 0 }); // Desperate Prayer (Rank 6)
        spells.push_back({ 20770, -1, 58, 10881, -1, 0 }); // Resurrection (Rank 5)
        spells.push_back({ 10901, -1, 60, 10900, -1, 0 }); // Power Word: Shield (Rank 10)
        spells.push_back({ 10938, -1, 60, 10937, -1, 0 }); // Power Word: Fortitude (Rank 6)
        spells.push_back({ 10952, -1, 60, 10951, -1, 0 }); // Inner Fire (Rank 6)
        if (PhaseId >= 7)
            spells.push_back({ 10955, -1, 60, 9485, -1, 0 }); // Shackle Undead (Rank 3)
        spells.push_back({ 10961, -1, 60, 10960, -1, 0 }); // Prayer of Healing (Rank 4)
        spells.push_back({ 15261, -1, 60, 15267, -1, 0 }); // Holy Fire (Rank 8)
        spells.push_back({ 18807, -1, 60, 17314, -1, 0 }); // Mind Flay (Rank 6)
        spells.push_back({ 19280, -1, 60, 19279, -1, 0 }); // Devouring Plague (Rank 6)
        if (PhaseId >= 7)
        {
            spells.push_back({ 21564, -1, 60, 21562, -1, 0 }); // Prayer of Fortitude (Rank 2)
            spells.push_back({ 25314, -1, 60, 10965, -1, 0 }); // Greater Heal (Rank 5)
            spells.push_back({ 25315, -1, 60, 10929, -1, 0 }); // Renew (Rank 10)
            spells.push_back({ 25316, -1, 60, 10961, -1, 0 }); // Prayer of Healing (Rank 5)
        }
        spells.push_back({ 27681, -1, 60, -1, -1, 0 }); // Prayer of Spirit (Rank 1)
        spells.push_back({ 27801, -1, 60, 27800, -1, 0 }); // Holy Nova (Rank 6)
        spells.push_back({ 27841, -1, 60, 14819, -1, 0 }); // Divine Spirit (Rank 4)
        spells.push_back({ 27871, -1, 60, 27870, -1, 0 }); // Lightwell (Rank 3)
        if (PhaseId >= 7)
        {
            spells.push_back({ 34864, -1, 60, 34863, -1, 0 }); // Circle of Healing (Rank 3)
            spells.push_back({ 34916, -1, 60, 34914, -1, 0 }); // Vampiric Touch (Rank 2)
        }
        spells.push_back({ 25233, -1, 61, 10917, -1, 0 }); // Flash Heal (Rank 8)
        spells.push_back({ 25363, -1, 61, 10934, -1, 0 }); // Smite (Rank 9)
        spells.push_back({ 32379, -1, 62, -1, -1, 0 }); // Shadow Word: Death (Rank 1)
        spells.push_back({ 25210, -1, 63, 25314, -1, 0 }); // Greater Heal (Rank 6)
        spells.push_back({ 25372, -1, 63, 10947, -1, 0 }); // Mind Blast (Rank 10)
        spells.push_back({ 32546, -1, 64, -1, -1, 0 }); // Binding Heal (Rank 1)
        spells.push_back({ 25217, -1, 65, 10901, -1, 0 }); // Power Word: Shield (Rank 11)
        spells.push_back({ 25221, -1, 65, 25315, -1, 0 }); // Renew (Rank 11)
        spells.push_back({ 25367, -1, 65, 10894, -1, 0 }); // Shadow Word: Pain (Rank 9)
        spells.push_back({ 34865, -1, 65, 34864, -1, 0 }); // Circle of Healing (Rank 4)
        spells.push_back({ 25384, -1, 66, 15261, -1, 0 }); // Holy Fire (Rank 9)
        spells.push_back({ 25437, -1, 66, 19243, -1, 0 }); // Desperate Prayer (Rank 7)
        spells.push_back({ 34433, -1, 66, -1, -1, 0 }); // Shadowfiend
        spells.push_back({ 25235, -1, 67, 25233, -1, 0 }); // Flash Heal (Rank 9)
        spells.push_back({ 25213, -1, 68, 25210, -1, 0 }); // Greater Heal (Rank 7)
        spells.push_back({ 25308, -1, 68, 25316, -1, 0 }); // Prayer of Healing (Rank 6)
        spells.push_back({ 25331, -1, 68, 27801, -1, 0 }); // Holy Nova (Rank 7)
        spells.push_back({ 25387, -1, 68, 18807, -1, 0 }); // Mind Flay (Rank 7)
        spells.push_back({ 25433, -1, 68, 10958, -1, 0 }); // Shadow Protection (Rank 4)
        spells.push_back({ 25435, -1, 68, 20770, -1, 0 }); // Resurrection (Rank 6)
        spells.push_back({ 25467, -1, 68, 19280, -1, 0 }); // Devouring Plague (Rank 7)
        spells.push_back({ 33076, -1, 68, -1, -1, 0 }); // Prayer of Mending (Rank 1)
        spells.push_back({ 25364, -1, 69, 25363, -1, 0 }); // Smite (Rank 10)
        spells.push_back({ 25375, -1, 69, 25372, -1, 0 }); // Mind Blast (Rank 11)
        spells.push_back({ 25431, -1, 69, 10952, -1, 0 }); // Inner Fire (Rank 7)
        spells.push_back({ 25218, -1, 70, 25217, -1, 0 }); // Power Word: Shield (Rank 12)
        spells.push_back({ 25222, -1, 70, 25221, -1, 0 }); // Renew (Rank 12)
        spells.push_back({ 25312, -1, 70, 27841, -1, 0 }); // Divine Spirit (Rank 5)
        spells.push_back({ 25368, -1, 70, 25367, -1, 0 }); // Shadow Word: Pain (Rank 10)
        spells.push_back({ 25389, -1, 70, 10938, -1, 0 }); // Power Word: Fortitude (Rank 7)
        if (PhaseId >= 13)
            spells.push_back({ 25392, -1, 70, 21564, -1, 0 }); // Prayer of Fortitude (Rank 3)
        spells.push_back({ 28275, -1, 70, 27871, -1, 0 }); // Lightwell (Rank 4)
        spells.push_back({ 32375, -1, 70, -1, -1, 0 }); // Mass Dispel
        spells.push_back({ 32996, -1, 70, 32379, -1, 0 }); // Shadow Word: Death (Rank 2)
        spells.push_back({ 32999, -1, 70, 27681, -1, 0 }); // Prayer of Spirit (Rank 2)
        spells.push_back({ 34866, -1, 70, 34865, -1, 0 }); // Circle of Healing (Rank 5)
        spells.push_back({ 34917, -1, 70, 34916, -1, 0 }); // Vampiric Touch (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 39374, -1, 70, 27683, -1, 0 }); // Prayer of Shadow Protection (Rank 2)
        spells.push_back({ 53005, -1, 70, 47540, -1, 0 }); // Penance (Rank 2)
        spells.push_back({ 48040, -1, 71, 25431, -1, 0 }); // Inner Fire (Rank 8)
        spells.push_back({ 48119, -1, 72, 32546, -1, 0 }); // Binding Heal (Rank 2)
        spells.push_back({ 48134, -1, 72, 25384, -1, 0 }); // Holy Fire (Rank 10)
        spells.push_back({ 48062, -1, 73, 25213, -1, 0 }); // Greater Heal (Rank 8)
        spells.push_back({ 48070, -1, 73, 25235, -1, 0 }); // Flash Heal (Rank 10)
        spells.push_back({ 48172, -1, 73, 25437, -1, 0 }); // Desperate Prayer (Rank 8)
        spells.push_back({ 48299, -1, 73, 25467, -1, 0 }); // Devouring Plague (Rank 8)
        spells.push_back({ 48112, -1, 74, 33076, -1, 0 }); // Prayer of Mending (Rank 2)
        spells.push_back({ 48122, -1, 74, 25364, -1, 0 }); // Smite (Rank 11)
        spells.push_back({ 48126, -1, 74, 25375, -1, 0 }); // Mind Blast (Rank 12)
        spells.push_back({ 48155, -1, 74, 25387, -1, 0 }); // Mind Flay (Rank 8)
        spells.push_back({ 48045, -1, 75, -1, -1, 0 }); // Mind Sear (Rank 1)
        spells.push_back({ 48065, -1, 75, 25218, -1, 0 }); // Power Word: Shield (Rank 13)
        spells.push_back({ 48067, -1, 75, 25222, -1, 0 }); // Renew (Rank 13)
        spells.push_back({ 48077, -1, 75, 25331, -1, 0 }); // Holy Nova (Rank 8)
        spells.push_back({ 48086, -1, 75, 28275, -1, 0 }); // Lightwell (Rank 5)
        spells.push_back({ 48088, -1, 75, 34866, -1, 0 }); // Circle of Healing (Rank 6)
        spells.push_back({ 48124, -1, 75, 25368, -1, 0 }); // Shadow Word: Pain (Rank 11)
        spells.push_back({ 48157, -1, 75, 32996, -1, 0 }); // Shadow Word: Death (Rank 3)
        spells.push_back({ 48159, -1, 75, 34917, -1, 0 }); // Vampiric Touch (Rank 4)
        spells.push_back({ 53006, -1, 75, 53005, -1, 0 }); // Penance (Rank 3)
        spells.push_back({ 48072, -1, 76, 25308, -1, 0 }); // Prayer of Healing (Rank 7)
        spells.push_back({ 48169, -1, 76, 25433, -1, 0 }); // Shadow Protection (Rank 5)
        spells.push_back({ 48168, -1, 77, 48040, -1, 0 }); // Inner Fire (Rank 9)
        spells.push_back({ 48170, -1, 77, 39374, -1, 0 }); // Prayer of Shadow Protection (Rank 3)
        spells.push_back({ 48063, -1, 78, 48062, -1, 0 }); // Greater Heal (Rank 9)
        spells.push_back({ 48120, -1, 78, 48119, -1, 0 }); // Binding Heal (Rank 3)
        spells.push_back({ 48135, -1, 78, 48134, -1, 0 }); // Holy Fire (Rank 11)
        spells.push_back({ 48171, -1, 78, 25435, -1, 0 }); // Resurrection (Rank 7)
        spells.push_back({ 48071, -1, 79, 48070, -1, 0 }); // Flash Heal (Rank 11)
        spells.push_back({ 48113, -1, 79, 48112, -1, 0 }); // Prayer of Mending (Rank 3)
        spells.push_back({ 48123, -1, 79, 48122, -1, 0 }); // Smite (Rank 12)
        spells.push_back({ 48127, -1, 79, 48126, -1, 0 }); // Mind Blast (Rank 13)
        spells.push_back({ 48300, -1, 79, 48299, -1, 0 }); // Devouring Plague (Rank 9)
        spells.push_back({ 48066, -1, 80, 48065, -1, 0 }); // Power Word: Shield (Rank 14)
        spells.push_back({ 48068, -1, 80, 48067, -1, 0 }); // Renew (Rank 14)
        spells.push_back({ 48073, -1, 80, 25312, -1, 0 }); // Divine Spirit (Rank 6)
        spells.push_back({ 48074, -1, 80, 32999, -1, 0 }); // Prayer of Spirit (Rank 3)
        spells.push_back({ 48078, -1, 80, 48077, -1, 0 }); // Holy Nova (Rank 9)
        spells.push_back({ 48087, -1, 80, 48086, -1, 0 }); // Lightwell (Rank 6)
        spells.push_back({ 48089, -1, 80, 48088, -1, 0 }); // Circle of Healing (Rank 7)
        spells.push_back({ 48125, -1, 80, 48124, -1, 0 }); // Shadow Word: Pain (Rank 12)
        spells.push_back({ 48156, -1, 80, 48155, -1, 0 }); // Mind Flay (Rank 9)
        spells.push_back({ 48158, -1, 80, 48157, -1, 0 }); // Shadow Word: Death (Rank 4)
        spells.push_back({ 48160, -1, 80, 48159, -1, 0 }); // Vampiric Touch (Rank 5)
        spells.push_back({ 48161, -1, 80, 25389, -1, 0 }); // Power Word: Fortitude (Rank 8)
        spells.push_back({ 48162, -1, 80, 25392, -1, 0 }); // Prayer of Fortitude (Rank 4)
        spells.push_back({ 48173, -1, 80, 48172, -1, 0 }); // Desperate Prayer (Rank 9)
        spells.push_back({ 53007, -1, 80, 53006, -1, 0 }); // Penance (Rank 4)
        spells.push_back({ 53023, -1, 80, 48045, -1, 0 }); // Mind Sear (Rank 2)
        spells.push_back({ 64843, -1, 80, -1, -1, 0 }); // Divine Hymn (Rank 1)
        spells.push_back({ 64901, -1, 80, -1, -1, 0 }); // Hymn of Hope
        break;
    case CLASS_DEATH_KNIGHT:
        spells = {
            { 45462, -1, 55, -1, -1, 0 }, // Plague Strike (Rank 1)
            { 45477, -1, 55, -1, -1, 0 }, // Icy Touch (Rank 1)
            { 45902, -1, 55, -1, -1, 0 }, // Blood Strike (Rank 1)
            { 47541, -1, 55, -1, -1, 0 }, // Death Coil (Rank 1)
            { 48266, -1, 55, -1, -1, 0 }, // Blood Presence
            { 49576, -1, 55, -1, -1, 0 }, // Death Grip
            { 50977, -1, 55, -1, -1, 0 }, // Death Gate
            { 53323, -1, 55, -1, -1, 0 }, // Rune of Swordshattering
            { 53331, -1, 55, -1, -1, 0 }, // Rune of Lichbane
            { 53342, -1, 55, -1, -1, 0 }, // Rune of Spellshattering
            { 53344, -1, 55, -1, -1, 0 }, // Rune of the Fallen Crusader
            { 54446, -1, 55, -1, -1, 0 }, // Rune of Swordbreaking
            { 54447, -1, 55, -1, -1, 0 }, // Rune of Spellbreaking
            { 62158, -1, 55, -1, -1, 0 }, // Rune of the Stoneskin Gargoyle
            { 70164, -1, 55, -1, -1, 0 }, // Rune of the Nerubian Carapace
            { 46584, -1, 56, -1, -1, 0 }, // Raise Dead
            { 49998, -1, 56, -1, -1, 0 }, // Death Strike (Rank 1)
            { 50842, -1, 56, -1, -1, 0 }, // Pestilence
            { 47528, -1, 57, -1, -1, 0 }, // Mind Freeze
            { 48263, -1, 57, -1, -1, 0 }, // Frost Presence
            { 45524, -1, 58, -1, -1, 0 }, // Chains of Ice
            { 48721, -1, 58, -1, -1, 0 }, // Blood Boil (Rank 1)
            { 47476, -1, 59, -1, -1, 0 }, // Strangulate
            { 49926, -1, 59, 45902, -1, 0 }, // Blood Strike (Rank 2)
            { 43265, -1, 60, -1, -1, 0 }, // Death and Decay (Rank 1)
            { 49917, -1, 60, 45462, -1, 0 }, // Plague Strike (Rank 2)
            { 3714, -1, 61, -1, -1, 0 }, // Path of Frost
            { 49020, -1, 61, -1, -1, 0 }, // Obliterate (Rank 1)
            { 49896, -1, 61, 45477, -1, 0 }, // Icy Touch (Rank 2)
            { 48792, -1, 62, -1, -1, 0 }, // Icebound Fortitude
            { 49892, -1, 62, 47541, -1, 0 }, // Death Coil (Rank 2)
            { 49999, -1, 63, 49998, -1, 0 }, // Death Strike (Rank 2)
            { 45529, -1, 64, -1, -1, 0 }, // Blood Tap
            { 49927, -1, 64, 49926, -1, 0 }, // Blood Strike (Rank 3)
            { 49918, -1, 65, 49917, -1, 0 }, // Plague Strike (Rank 3)
            { 56222, -1, 65, -1, -1, 0 }, // Dark Command
            { 57330, -1, 65, -1, -1, 0 }, // Horn of Winter (Rank 1)
            { 48743, -1, 66, -1, -1, 0 }, // Death Pact
            { 49939, -1, 66, 48721, -1, 0 }, // Blood Boil (Rank 2)
            { 49903, -1, 67, 49896, -1, 0 }, // Icy Touch (Rank 3)
            { 49936, -1, 67, 43265, -1, 0 }, // Death and Decay (Rank 2)
            { 51423, -1, 67, 49020, -1, 0 }, // Obliterate (Rank 2)
            { 56815, -1, 67, -1, -1, 0 }, // Rune Strike
            { 48707, -1, 68, -1, -1, 0 }, // Anti-Magic Shell
            { 49893, -1, 68, 49892, -1, 0 }, // Death Coil (Rank 3)
            { 49928, -1, 69, 49927, -1, 0 }, // Blood Strike (Rank 4)
            { 45463, -1, 70, 49999, -1, 0 }, // Death Strike (Rank 3)
            { 48265, -1, 70, -1, -1, 0 }, // Unholy Presence
            { 49919, -1, 70, 49918, -1, 0 }, // Plague Strike (Rank 4)
            { 49940, -1, 72, 49939, -1, 0 }, // Blood Boil (Rank 3)
            { 61999, -1, 72, -1, -1, 0 }, // Raise Ally
            { 49904, -1, 73, 49903, -1, 0 }, // Icy Touch (Rank 4)
            { 49937, -1, 73, 49936, -1, 0 }, // Death and Decay (Rank 3)
            { 51424, -1, 73, 51423, -1, 0 }, // Obliterate (Rank 3)
            { 49929, -1, 74, 49928, -1, 0 }, // Blood Strike (Rank 5)
            { 47568, -1, 75, -1, -1, 0 }, // Empower Rune Weapon
            { 49920, -1, 75, 49919, -1, 0 }, // Plague Strike (Rank 5)
            { 49923, -1, 75, 45463, -1, 0 }, // Death Strike (Rank 4)
            { 57623, -1, 75, 57330, -1, 0 }, // Horn of Winter (Rank 2)
            { 49894, -1, 76, 49893, -1, 0 }, // Death Coil (Rank 4)
            { 49909, -1, 78, 49904, -1, 0 }, // Icy Touch (Rank 5)
            { 49941, -1, 78, 49940, -1, 0 }, // Blood Boil (Rank 4)
            { 51425, -1, 79, 51424, -1, 0 }, // Obliterate (Rank 4)
            { 42650, -1, 80, -1, -1, 0 }, // Army of the Dead
            { 49895, -1, 80, 49894, -1, 0 }, // Death Coil (Rank 5)
            { 49921, -1, 80, 49920, -1, 0 }, // Plague Strike (Rank 6)
            { 49924, -1, 80, 49923, -1, 0 }, // Death Strike (Rank 5)
            { 49930, -1, 80, 49929, -1, 0 }, // Blood Strike (Rank 6)
            { 49938, -1, 80, 49937, -1, 0 } // Death and Decay (Rank 4)
        };
        break;
    case CLASS_SHAMAN:
        spells.push_back({ 331, -1, 1, -1, -1, 0 }); // Healing Wave (Rank 1)
        spells.push_back({ 403, -1, 1, -1, -1, 0 }); // Lightning Bolt (Rank 1)
        spells.push_back({ 8017, -1, 1, -1, -1, 0 }); // Rockbiter Weapon (Rank 1)
        spells.push_back({ 8042, -1, 4, -1, -1, 0 }); // Earth Shock (Rank 1)
        spells.push_back({ 8071, -1, 4, -1, -1, 1 }); // Stoneskin Totem (Rank 1)
        spells.push_back({ 332, -1, 6, 331, -1, 0 }); // Healing Wave (Rank 2)
        spells.push_back({ 2484, -1, 6, -1, -1, 0 }); // Earthbind Totem
        spells.push_back({ 324, -1, 8, -1, -1, 0 }); // Lightning Shield (Rank 1)
        spells.push_back({ 529, -1, 8, 403, -1, 0 }); // Lightning Bolt (Rank 2)
        spells.push_back({ 5730, -1, 8, -1, -1, 0 }); // Stoneclaw Totem (Rank 1)
        spells.push_back({ 8018, -1, 8, 8017, -1, 0 }); // Rockbiter Weapon (Rank 2)
        spells.push_back({ 8044, -1, 8, 8042, -1, 0 }); // Earth Shock (Rank 2)
        spells.push_back({ 3599, -1, 10, -1, -1, 1 }); // Searing Totem (Rank 1)
        spells.push_back({ 8024, -1, 10, -1, -1, 0 }); // Flametongue Weapon (Rank 1)
        spells.push_back({ 8050, -1, 10, -1, -1, 0 }); // Flame Shock (Rank 1)
        spells.push_back({ 8075, -1, 10, -1, -1, 0 }); // Strength of Earth Totem (Rank 1)
        spells.push_back({ 370, -1, 12, -1, -1, 0 }); // Purge (Rank 1)
        spells.push_back({ 547, -1, 12, 332, -1, 0 }); // Healing Wave (Rank 3)
        spells.push_back({ 1535, -1, 12, -1, -1, 0 }); // Fire Nova (Rank 1)
        spells.push_back({ 2008, -1, 12, -1, -1, 0 }); // Ancestral Spirit (Rank 1)
        spells.push_back({ 548, -1, 14, 529, -1, 0 }); // Lightning Bolt (Rank 3)
        spells.push_back({ 8045, -1, 14, 8044, -1, 0 }); // Earth Shock (Rank 3)
        spells.push_back({ 8154, -1, 14, 8071, -1, 0 }); // Stoneskin Totem (Rank 2)
        spells.push_back({ 325, -1, 16, 324, -1, 0 }); // Lightning Shield (Rank 2)
        spells.push_back({ 526, -1, 16, -1, -1, 0 }); // Cure Toxins
        spells.push_back({ 2645, -1, PhaseId < 13 ? 20 : 16, -1, -1, 0 }); // Ghost Wolf
        spells.push_back({ 8019, -1, 16, 8018, -1, 0 }); // Rockbiter Weapon (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 57994, -1, 16, -1, -1, 0 }); // Wind Shear
        spells.push_back({ 913, -1, 18, 547, -1, 0 }); // Healing Wave (Rank 4)
        spells.push_back({ 6390, -1, 18, 5730, -1, 0 }); // Stoneclaw Totem (Rank 2)
        spells.push_back({ 8027, -1, 18, 8024, -1, 0 }); // Flametongue Weapon (Rank 2)
        spells.push_back({ 8052, -1, 18, 8050, -1, 0 }); // Flame Shock (Rank 2)
        spells.push_back({ 8143, -1, 18, -1, -1, 0 }); // Tremor Totem
        spells.push_back({ 915, -1, 20, 548, -1, 0 }); // Lightning Bolt (Rank 4)
        spells.push_back({ 5394, -1, 20, -1, -1, 1 }); // Healing Stream Totem (Rank 1)
        spells.push_back({ 6363, -1, 20, 3599, -1, 0 }); // Searing Totem (Rank 2)
        spells.push_back({ 8004, -1, 20, -1, -1, 0 }); // Lesser Healing Wave (Rank 1)
        spells.push_back({ 8033, -1, 20, -1, -1, 0 }); // Frostbrand Weapon (Rank 1)
        spells.push_back({ 8056, -1, 20, -1, -1, 0 }); // Frost Shock (Rank 1)
        if (PhaseId >= 7)
            spells.push_back({ 52127, -1, 20, -1, -1, 0 }); // Water Shield (Rank 1)
        spells.push_back({ 131, -1, 22, -1, -1, 0 }); // Water Breathing
        spells.push_back({ 8498, -1, 22, 1535, -1, 0 }); // Fire Nova (Rank 2)
        spells.push_back({ 905, -1, 24, 325, -1, 0 }); // Lightning Shield (Rank 3)
        spells.push_back({ 939, -1, 24, 913, -1, 0 }); // Healing Wave (Rank 5)
        spells.push_back({ 8046, -1, 24, 8045, -1, 0 }); // Earth Shock (Rank 4)
        spells.push_back({ 8155, -1, 24, 8154, -1, 0 }); // Stoneskin Totem (Rank 3)
        spells.push_back({ 8160, -1, 24, 8075, -1, 0 }); // Strength of Earth Totem (Rank 2)
        spells.push_back({ 8181, -1, 24, -1, -1, 0 }); // Frost Resistance Totem (Rank 1)
        spells.push_back({ 10399, -1, 24, 8019, -1, 0 }); // Rockbiter Weapon (Rank 4)
        spells.push_back({ 20609, -1, 24, 2008, -1, 0 }); // Ancestral Spirit (Rank 2)
        spells.push_back({ 943, -1, 26, 915, -1, 0 }); // Lightning Bolt (Rank 5)
        spells.push_back({ 5675, -1, 26, -1, -1, 0 }); // Mana Spring Totem (Rank 1)
        spells.push_back({ 6196, -1, 26, -1, -1, 0 }); // Far Sight
        spells.push_back({ 8030, -1, 26, 8027, -1, 0 }); // Flametongue Weapon (Rank 3)
        spells.push_back({ 8190, -1, 26, -1, -1, 0 }); // Magma Totem (Rank 1)
        spells.push_back({ 546, -1, 28, -1, -1, 0 }); // Water Walking
        spells.push_back({ 6391, -1, 28, 6390, -1, 0 }); // Stoneclaw Totem (Rank 3)
        spells.push_back({ 8008, -1, 28, 8004, -1, 0 }); // Lesser Healing Wave (Rank 2)
        spells.push_back({ 8038, -1, 28, 8033, -1, 0 }); // Frostbrand Weapon (Rank 2)
        spells.push_back({ 8053, -1, 28, 8052, -1, 0 }); // Flame Shock (Rank 3)
        spells.push_back({ 8184, -1, 28, -1, -1, 0 }); // Fire Resistance Totem (Rank 1)
        spells.push_back({ 8227, -1, 28, -1, -1, 0 }); // Flametongue Totem (Rank 1)
        if (PhaseId >= 7)
            spells.push_back({ 52129, -1, 28, 52127, -1, 0 }); // Water Shield (Rank 2)
        spells.push_back({ 556, -1, 30, -1, -1, 0 }); // Astral Recall
        spells.push_back({ 6364, -1, 30, 6363, -1, 0 }); // Searing Totem (Rank 3)
        spells.push_back({ 6375, -1, 30, 5394, -1, 0 }); // Healing Stream Totem (Rank 2)
        spells.push_back({ 8177, -1, 30, -1, -1, 0 }); // Grounding Totem
        spells.push_back({ 8232, -1, 30, -1, -1, 0 }); // Windfury Weapon (Rank 1)
        spells.push_back({ 10595, -1, 30, -1, -1, 0 }); // Nature Resistance Totem (Rank 1)
        spells.push_back({ 20608, -1, 30, -1, -1, 0 }); // Reincarnation (Passive)
        if (PhaseId >= 7)
            spells.push_back({ 36936, -1, 30, -1, -1, 0 }); // Totemic Recall
        if (PhaseId >= 13)
            spells.push_back({ 51730, -1, 30, -1, -1, 0 }); // Earthliving Weapon (Rank 1)
        if (PhaseId >= 13)
            spells.push_back({ 66842, -1, 30, -1, -1, 0 }); // Call of the Elements
        spells.push_back({ 421, -1, 32, -1, -1, 0 }); // Chain Lightning (Rank 1)
        spells.push_back({ 945, -1, 32, 905, -1, 0 }); // Lightning Shield (Rank 4)
        spells.push_back({ 959, -1, 32, 939, -1, 0 }); // Healing Wave (Rank 6)
        spells.push_back({ 6041, -1, 32, 943, -1, 0 }); // Lightning Bolt (Rank 6)
        spells.push_back({ 8012, -1, 32, 370, -1, 0 }); // Purge (Rank 2)
        spells.push_back({ 8499, -1, 32, 8498, -1, 0 }); // Fire Nova (Rank 3)
        spells.push_back({ 8512, -1, 32, -1, -1, 0 }); // Windfury Totem
        spells.push_back({ 6495, -1, 34, -1, -1, 0 }); // Sentry Totem
        spells.push_back({ 8058, -1, 34, 8056, -1, 0 }); // Frost Shock (Rank 2)
        spells.push_back({ 10406, -1, 34, 8155, -1, 0 }); // Stoneskin Totem (Rank 4)
        if (PhaseId >= 7)
            spells.push_back({ 52131, -1, 34, 52129, -1, 0 }); // Water Shield (Rank 3)
        spells.push_back({ 8010, -1, 36, 8008, -1, 0 }); // Lesser Healing Wave (Rank 3)
        spells.push_back({ 10412, -1, 36, 8046, -1, 0 }); // Earth Shock (Rank 5)
        spells.push_back({ 10495, -1, 36, 5675, -1, 0 }); // Mana Spring Totem (Rank 2)
        spells.push_back({ 10585, -1, 36, 8190, -1, 0 }); // Magma Totem (Rank 2)
        spells.push_back({ 16339, -1, 36, 8030, -1, 0 }); // Flametongue Weapon (Rank 4)
        spells.push_back({ 20610, -1, 36, 20609, -1, 0 }); // Ancestral Spirit (Rank 3)
        spells.push_back({ 6392, -1, 38, 6391, -1, 0 }); // Stoneclaw Totem (Rank 4)
        spells.push_back({ 8161, -1, 38, 8160, -1, 0 }); // Strength of Earth Totem (Rank 3)
        spells.push_back({ 8170, -1, 38, -1, -1, 0 }); // Cleansing Totem
        spells.push_back({ 8249, -1, 38, 8227, -1, 0 }); // Flametongue Totem (Rank 2)
        spells.push_back({ 10391, -1, 38, 6041, -1, 0 }); // Lightning Bolt (Rank 7)
        spells.push_back({ 10456, -1, 38, 8038, -1, 0 }); // Frostbrand Weapon (Rank 3)
        spells.push_back({ 10478, -1, 38, 8181, -1, 0 }); // Frost Resistance Totem (Rank 2)
        spells.push_back({ 930, -1, 40, 421, -1, 0 }); // Chain Lightning (Rank 2)
        spells.push_back({ 1064, -1, 40, -1, -1, 0 }); // Chain Heal (Rank 1)
        spells.push_back({ 6365, -1, 40, 6364, -1, 0 }); // Searing Totem (Rank 4)
        spells.push_back({ 6377, -1, 40, 6375, -1, 0 }); // Healing Stream Totem (Rank 3)
        spells.push_back({ 8005, -1, 40, 959, -1, 0 }); // Healing Wave (Rank 7)
        spells.push_back({ 8134, -1, 40, 945, -1, 0 }); // Lightning Shield (Rank 5)
        spells.push_back({ 8235, -1, 40, 8232, -1, 0 }); // Windfury Weapon (Rank 2)
        spells.push_back({ 10447, -1, 40, 8053, -1, 0 }); // Flame Shock (Rank 4)
        if (PhaseId >= 13)
        {
            spells.push_back({ 51988, -1, 40, 51730, -1, 0 }); // Earthliving Weapon (Rank 2)
            spells.push_back({ 66843, -1, 40, -1, -1, 0 }); // Call of the Ancestors
        }
        if (PhaseId >= 7)
            spells.push_back({ 52134, -1, 41, 52131, -1, 0 }); // Water Shield (Rank 4)
        spells.push_back({ 10537, -1, 42, 8184, -1, 0 }); // Fire Resistance Totem (Rank 2)
        spells.push_back({ 11314, -1, 42, 8499, -1, 0 }); // Fire Nova (Rank 4)
        spells.push_back({ 10392, -1, 44, 10391, -1, 0 }); // Lightning Bolt (Rank 8)
        spells.push_back({ 10407, -1, 44, 10406, -1, 0 }); // Stoneskin Totem (Rank 5)
        spells.push_back({ 10466, -1, 44, 8010, -1, 0 }); // Lesser Healing Wave (Rank 4)
        spells.push_back({ 10600, -1, 44, 10595, -1, 0 }); // Nature Resistance Totem (Rank 2)
        spells.push_back({ 10472, -1, 46, 8058, -1, 0 }); // Frost Shock (Rank 3)
        spells.push_back({ 10496, -1, 46, 10495, -1, 0 }); // Mana Spring Totem (Rank 3)
        spells.push_back({ 10586, -1, 46, 10585, -1, 0 }); // Magma Totem (Rank 3)
        spells.push_back({ 10622, -1, 46, 1064, -1, 0 }); // Chain Heal (Rank 2)
        spells.push_back({ 16341, -1, 46, 16339, -1, 0 }); // Flametongue Weapon (Rank 5)
        spells.push_back({ 2860, -1, 48, 930, -1, 0 }); // Chain Lightning (Rank 3)
        spells.push_back({ 10395, -1, 48, 8005, -1, 0 }); // Healing Wave (Rank 8)
        spells.push_back({ 10413, -1, 48, 10412, -1, 0 }); // Earth Shock (Rank 6)
        spells.push_back({ 10427, -1, 48, 6392, -1, 0 }); // Stoneclaw Totem (Rank 5)
        spells.push_back({ 10431, -1, 48, 8134, -1, 0 }); // Lightning Shield (Rank 6)
        spells.push_back({ 10526, -1, 48, 8249, -1, 0 }); // Flametongue Totem (Rank 3)
        spells.push_back({ 16355, -1, 48, 10456, -1, 0 }); // Frostbrand Weapon (Rank 4)
        spells.push_back({ 20776, -1, 48, 20610, -1, 0 }); // Ancestral Spirit (Rank 4)
        if (PhaseId >= 7)
            spells.push_back({ 52136, -1, 48, 52134, -1, 0 }); // Water Shield (Rank 5)
        spells.push_back({ 10437, -1, 50, 6365, -1, 0 }); // Searing Totem (Rank 5)
        spells.push_back({ 10462, -1, 50, 6377, -1, 0 }); // Healing Stream Totem (Rank 4)
        spells.push_back({ 10486, -1, 50, 8235, -1, 0 }); // Windfury Weapon (Rank 3)
        spells.push_back({ 15207, -1, 50, 10392, -1, 0 }); // Lightning Bolt (Rank 9)
        if (PhaseId >= 13)
        {
            spells.push_back({ 51991, -1, 50, 51988, -1, 0 }); // Earthliving Weapon (Rank 3)
            spells.push_back({ 66844, -1, 50, -1, -1, 0 }); // Call of the Spirits
        }
        spells.push_back({ 10442, -1, 52, 8161, -1, 0 }); // Strength of Earth Totem (Rank 4)
        spells.push_back({ 10448, -1, 52, 10447, -1, 0 }); // Flame Shock (Rank 5)
        spells.push_back({ 10467, -1, 52, 10466, -1, 0 }); // Lesser Healing Wave (Rank 5)
        spells.push_back({ 11315, -1, 52, 11314, -1, 0 }); // Fire Nova (Rank 5)
        spells.push_back({ 10408, -1, 54, 10407, -1, 0 }); // Stoneskin Totem (Rank 6)
        spells.push_back({ 10479, -1, 54, 10478, -1, 0 }); // Frost Resistance Totem (Rank 3)
        spells.push_back({ 10623, -1, 54, 10622, -1, 0 }); // Chain Heal (Rank 3)
        if (PhaseId >= 7)
        {
            spells.push_back({ 52138, -1, 55, 52136, -1, 0 }); // Water Shield (Rank 6)
            spells.push_back({ 10396, -1, 56, 10395, -1, 0 }); // Healing Wave (Rank 9)
        }
        spells.push_back({ 10432, -1, 56, 10431, -1, 0 }); // Lightning Shield (Rank 7)
        spells.push_back({ 10497, -1, 56, 10496, -1, 0 }); // Mana Spring Totem (Rank 4)
        spells.push_back({ 10587, -1, 56, 10586, -1, 0 }); // Magma Totem (Rank 4)
        spells.push_back({ 10605, -1, 56, 2860, -1, 0 }); // Chain Lightning (Rank 4)
        spells.push_back({ 15208, -1, 56, 15207, -1, 0 }); // Lightning Bolt (Rank 10)
        spells.push_back({ 16342, -1, 56, 16341, -1, 0 }); // Flametongue Weapon (Rank 6)
        spells.push_back({ 10428, -1, 58, 10427, -1, 0 }); // Stoneclaw Totem (Rank 6)
        spells.push_back({ 10473, -1, 58, 10472, -1, 0 }); // Frost Shock (Rank 4)
        spells.push_back({ 10538, -1, 58, 10537, -1, 0 }); // Fire Resistance Totem (Rank 3)
        spells.push_back({ 16356, -1, 58, 16355, -1, 0 }); // Frostbrand Weapon (Rank 5)
        spells.push_back({ 16387, -1, 58, 10526, -1, 0 }); // Flametongue Totem (Rank 4)
        spells.push_back({ 10414, -1, 60, 10413, -1, 0 }); // Earth Shock (Rank 7)
        spells.push_back({ 10438, -1, 60, 10437, -1, 0 }); // Searing Totem (Rank 6)
        spells.push_back({ 10463, -1, 60, 10462, -1, 0 }); // Healing Stream Totem (Rank 5)
        spells.push_back({ 10468, -1, 60, 10467, -1, 0 }); // Lesser Healing Wave (Rank 6)
        spells.push_back({ 10601, -1, 60, 10600, -1, 0 }); // Nature Resistance Totem (Rank 3)
        spells.push_back({ 16362, -1, 60, 10486, -1, 0 }); // Windfury Weapon (Rank 4)
        spells.push_back({ 20777, -1, 60, 20776, -1, 0 }); // Ancestral Spirit (Rank 5)
        spells.push_back({ 25357, -1, 60, 10396, -1, 0 }); // Healing Wave (Rank 10)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25361, -1, 60, 10442, -1, 0 }); // Strength of Earth Totem (Rank 5)
            spells.push_back({ 29228, -1, 60, 10448, -1, 0 }); // Flame Shock (Rank 6)
            spells.push_back({ 32593, -1, 60, 974, -1, 0 }); // Earth Shield (Rank 2)
        }
        if (PhaseId >= 13)
            spells.push_back({ 51992, -1, 60, 51991, -1, 0 }); // Earthliving Weapon (Rank 4)
        if (PhaseId >= 7)
            spells.push_back({ 57720, -1, 60, 30706, -1, 0 }); // Totem of Wrath (Rank 2)
        spells.push_back({ 25422, -1, 61, 10623, -1, 0 }); // Chain Heal (Rank 4)
        spells.push_back({ 25546, -1, 61, 11315, -1, 0 }); // Fire Nova (Rank 6)
        spells.push_back({ 24398, -1, 62, 52138, -1, 0 }); // Water Shield (Rank 7)
        spells.push_back({ 25448, -1, 62, 15208, -1, 0 }); // Lightning Bolt (Rank 11)
        spells.push_back({ 25391, -1, 63, 25357, -1, 0 }); // Healing Wave (Rank 11)
        spells.push_back({ 25439, -1, 63, 10605, -1, 0 }); // Chain Lightning (Rank 5)
        spells.push_back({ 25469, -1, 63, 10432, -1, 0 }); // Lightning Shield (Rank 8)
        spells.push_back({ 25508, -1, 63, 10408, -1, 0 }); // Stoneskin Totem (Rank 7)
        spells.push_back({ 3738, -1, 64, -1, -1, 0 }); // Wrath of Air Totem
        spells.push_back({ 25489, -1, 64, 16342, -1, 0 }); // Flametongue Weapon (Rank 7)
        spells.push_back({ 25528, -1, 65, 25361, -1, 0 }); // Strength of Earth Totem (Rank 6)
        spells.push_back({ 25552, -1, 65, 10587, -1, 0 }); // Magma Totem (Rank 5)
        spells.push_back({ 25570, -1, 65, 10497, -1, 0 }); // Mana Spring Totem (Rank 5)
        spells.push_back({ 2062, -1, 66, -1, -1, 0 }); // Earth Elemental Totem
        spells.push_back({ 25420, -1, 66, 10468, -1, 0 }); // Lesser Healing Wave (Rank 7)
        spells.push_back({ 25500, -1, 66, 16356, -1, 0 }); // Frostbrand Weapon (Rank 6)
        spells.push_back({ 25449, -1, 67, 25448, -1, 0 }); // Lightning Bolt (Rank 12)
        spells.push_back({ 25525, -1, 67, 10428, -1, 0 }); // Stoneclaw Totem (Rank 7)
        spells.push_back({ 25557, -1, 67, 16387, -1, 0 }); // Flametongue Totem (Rank 5)
        spells.push_back({ 25560, -1, 67, 10479, -1, 0 }); // Frost Resistance Totem (Rank 4)
        spells.push_back({ 2894, -1, 68, -1, -1, 0 }); // Fire Elemental Totem
        spells.push_back({ 25423, -1, 68, 25422, -1, 0 }); // Chain Heal (Rank 5)
        spells.push_back({ 25464, -1, 68, 10473, -1, 0 }); // Frost Shock (Rank 5)
        spells.push_back({ 25505, -1, 68, 16362, -1, 0 }); // Windfury Weapon (Rank 5)
        spells.push_back({ 25563, -1, 68, 10538, -1, 0 }); // Fire Resistance Totem (Rank 4)
        spells.push_back({ 25454, -1, 69, 10414, -1, 0 }); // Earth Shock (Rank 8)
        spells.push_back({ 25533, -1, 69, 10438, -1, 0 }); // Searing Totem (Rank 7)
        spells.push_back({ 25567, -1, 69, 10463, -1, 0 }); // Healing Stream Totem (Rank 6)
        spells.push_back({ 25574, -1, 69, 10601, -1, 0 }); // Nature Resistance Totem (Rank 4)
        spells.push_back({ 25590, -1, 69, 20777, -1, 0 }); // Ancestral Spirit (Rank 6)
        spells.push_back({ 33736, -1, 69, 24398, -1, 0 }); // Water Shield (Rank 8)
        spells.push_back({ 2825, 1, 70, -1, -1, 0 }); // Bloodlust
        spells.push_back({ 25396, -1, 70, 25391, -1, 0 }); // Healing Wave (Rank 12)
        spells.push_back({ 25442, -1, 70, 25439, -1, 0 }); // Chain Lightning (Rank 6)
        spells.push_back({ 25457, -1, 70, 29228, -1, 0 }); // Flame Shock (Rank 7)
        spells.push_back({ 25472, -1, 70, 25469, -1, 0 }); // Lightning Shield (Rank 9)
        spells.push_back({ 25509, -1, 70, 25508, -1, 0 }); // Stoneskin Totem (Rank 8)
        spells.push_back({ 25547, -1, 70, 25546, -1, 0 }); // Fire Nova (Rank 7)
        spells.push_back({ 32182, 0, 70, -1, -1, 0 }); // Heroism
        spells.push_back({ 32594, -1, 70, 32593, -1, 0 }); // Earth Shield (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 51993, -1, 70, 51992, -1, 0 }); // Earthliving Weapon (Rank 5)
        spells.push_back({ 57721, -1, 70, 57720, -1, 0 }); // Totem of Wrath (Rank 3)
        spells.push_back({ 59156, -1, 70, 51490, -1, 0 }); // Thunderstorm (Rank 2)
        spells.push_back({ 61299, -1, 70, 61295, -1, 0 }); // Riptide (Rank 2)
        spells.push_back({ 58580, -1, 71, 25525, -1, 0 }); // Stoneclaw Totem (Rank 8)
        spells.push_back({ 58649, -1, 71, 25557, -1, 0 }); // Flametongue Totem (Rank 6)
        spells.push_back({ 58699, -1, 71, 25533, -1, 0 }); // Searing Totem (Rank 8)
        spells.push_back({ 58755, -1, 71, 25567, -1, 0 }); // Healing Stream Totem (Rank 7)
        spells.push_back({ 58771, -1, 71, 25570, -1, 0 }); // Mana Spring Totem (Rank 6)
        spells.push_back({ 58785, -1, 71, 25489, -1, 0 }); // Flametongue Weapon (Rank 8)
        spells.push_back({ 58794, -1, 71, 25500, -1, 0 }); // Frostbrand Weapon (Rank 7)
        spells.push_back({ 58801, -1, 71, 25505, -1, 0 }); // Windfury Weapon (Rank 6)
        spells.push_back({ 49275, -1, 72, 25420, -1, 0 }); // Lesser Healing Wave (Rank 8)
        spells.push_back({ 49235, -1, 73, 25464, -1, 0 }); // Frost Shock (Rank 6)
        spells.push_back({ 49237, -1, 73, 25449, -1, 0 }); // Lightning Bolt (Rank 13)
        spells.push_back({ 58731, -1, 73, 25552, -1, 0 }); // Magma Totem (Rank 6)
        spells.push_back({ 58751, -1, 73, 25509, -1, 0 }); // Stoneskin Totem (Rank 9)
        spells.push_back({ 49230, -1, 74, 25454, -1, 0 }); // Earth Shock (Rank 9)
        spells.push_back({ 49270, -1, 74, 25442, -1, 0 }); // Chain Lightning (Rank 7)
        spells.push_back({ 55458, -1, 74, 25423, -1, 0 }); // Chain Heal (Rank 6)
        spells.push_back({ 49232, -1, 75, 25457, -1, 0 }); // Flame Shock (Rank 8)
        spells.push_back({ 49272, -1, 75, 25396, -1, 0 }); // Healing Wave (Rank 13)
        spells.push_back({ 49280, -1, 75, 25472, -1, 0 }); // Lightning Shield (Rank 10)
        spells.push_back({ 49283, -1, 75, 32594, -1, 0 }); // Earth Shield (Rank 4)
        spells.push_back({ 51505, -1, 75, -1, -1, 0 }); // Lava Burst (Rank 1)
        spells.push_back({ 57622, -1, 75, 25528, -1, 0 }); // Strength of Earth Totem (Rank 7)
        spells.push_back({ 58581, -1, 75, 58580, -1, 0 }); // Stoneclaw Totem (Rank 9)
        spells.push_back({ 58652, -1, 75, 58649, -1, 0 }); // Flametongue Totem (Rank 7)
        spells.push_back({ 58703, -1, 75, 58699, -1, 0 }); // Searing Totem (Rank 9)
        spells.push_back({ 58737, -1, 75, 25563, -1, 0 }); // Fire Resistance Totem (Rank 5)
        spells.push_back({ 58741, -1, 75, 25560, -1, 0 }); // Frost Resistance Totem (Rank 5)
        spells.push_back({ 58746, -1, 75, 25574, -1, 0 }); // Nature Resistance Totem (Rank 5)
        spells.push_back({ 59158, -1, 75, 59156, -1, 0 }); // Thunderstorm (Rank 3)
        spells.push_back({ 61300, -1, 75, 61299, -1, 0 }); // Riptide (Rank 3)
        spells.push_back({ 61649, -1, 75, 25547, -1, 0 }); // Fire Nova (Rank 8)
        spells.push_back({ 57960, -1, 76, 33736, -1, 0 }); // Water Shield (Rank 9)
        spells.push_back({ 58756, -1, 76, 58755, -1, 0 }); // Healing Stream Totem (Rank 8)
        spells.push_back({ 58773, -1, 76, 58771, -1, 0 }); // Mana Spring Totem (Rank 7)
        spells.push_back({ 58789, -1, 76, 58785, -1, 0 }); // Flametongue Weapon (Rank 9)
        spells.push_back({ 58795, -1, 76, 58794, -1, 0 }); // Frostbrand Weapon (Rank 8)
        spells.push_back({ 58803, -1, 76, 58801, -1, 0 }); // Windfury Weapon (Rank 7)
        spells.push_back({ 49276, -1, 77, 49275, -1, 0 }); // Lesser Healing Wave (Rank 9)
        spells.push_back({ 49236, -1, 78, 49235, -1, 0 }); // Frost Shock (Rank 7)
        spells.push_back({ 58582, -1, 78, 58581, -1, 0 }); // Stoneclaw Totem (Rank 10)
        spells.push_back({ 58734, -1, 78, 58731, -1, 0 }); // Magma Totem (Rank 7)
        spells.push_back({ 58753, -1, 78, 58751, -1, 0 }); // Stoneskin Totem (Rank 10)
        spells.push_back({ 49231, -1, 79, 49230, -1, 0 }); // Earth Shock (Rank 10)
        spells.push_back({ 49238, -1, 79, 49237, -1, 0 }); // Lightning Bolt (Rank 14)
        spells.push_back({ 49233, -1, 80, 49232, -1, 0 }); // Flame Shock (Rank 9)
        spells.push_back({ 49271, -1, 80, 49270, -1, 0 }); // Chain Lightning (Rank 8)
        spells.push_back({ 49273, -1, 80, 49272, -1, 0 }); // Healing Wave (Rank 14)
        spells.push_back({ 49277, -1, 80, 25590, -1, 0 }); // Ancestral Spirit (Rank 7)
        spells.push_back({ 49281, -1, 80, 49280, -1, 0 }); // Lightning Shield (Rank 11)
        spells.push_back({ 49284, -1, 80, 49283, -1, 0 }); // Earth Shield (Rank 5)
        spells.push_back({ 51514, -1, 80, -1, -1, 0 }); // Hex
        spells.push_back({ 51994, -1, 80, 51993, -1, 0 }); // Earthliving Weapon (Rank 6)
        spells.push_back({ 55459, -1, 80, 55458, -1, 0 }); // Chain Heal (Rank 7)
        spells.push_back({ 57722, -1, 80, 57721, -1, 0 }); // Totem of Wrath (Rank 4)
        spells.push_back({ 58643, -1, 80, 57622, -1, 0 }); // Strength of Earth Totem (Rank 8)
        spells.push_back({ 58656, -1, 80, 58652, -1, 0 }); // Flametongue Totem (Rank 8)
        spells.push_back({ 58704, -1, 80, 58703, -1, 0 }); // Searing Totem (Rank 10)
        spells.push_back({ 58739, -1, 80, 58737, -1, 0 }); // Fire Resistance Totem (Rank 6)
        spells.push_back({ 58745, -1, 80, 58741, -1, 0 }); // Frost Resistance Totem (Rank 6)
        spells.push_back({ 58749, -1, 80, 58746, -1, 0 }); // Nature Resistance Totem (Rank 6)
        spells.push_back({ 58757, -1, 80, 58756, -1, 0 }); // Healing Stream Totem (Rank 9)
        spells.push_back({ 58774, -1, 80, 58773, -1, 0 }); // Mana Spring Totem (Rank 8)
        spells.push_back({ 58790, -1, 80, 58789, -1, 0 }); // Flametongue Weapon (Rank 10)
        spells.push_back({ 58796, -1, 80, 58795, -1, 0 }); // Frostbrand Weapon (Rank 9)
        spells.push_back({ 58804, -1, 80, 58803, -1, 0 }); // Windfury Weapon (Rank 8)
        spells.push_back({ 59159, -1, 80, 59158, -1, 0 }); // Thunderstorm (Rank 4)
        spells.push_back({ 60043, -1, 80, 51505, -1, 0 }); // Lava Burst (Rank 2)
        spells.push_back({ 61301, -1, 80, 61300, -1, 0 }); // Riptide (Rank 4)
        spells.push_back({ 61657, -1, 80, 61649, -1, 0 }); // Fire Nova (Rank 9)
        break;
    case CLASS_MAGE:
        spells.push_back({ 133, -1, 1, -1, -1, 0 }); // Fireball (Rank 1)
        spells.push_back({ 168, -1, 1, -1, -1, 0 }); // Frost Armor (Rank 1)
        spells.push_back({ 1459, -1, 1, -1, -1, 0 }); // Arcane Intellect (Rank 1)
        spells.push_back({ 116, -1, 4, -1, -1, 0 }); // Frostbolt (Rank 1)
        spells.push_back({ 5504, -1, 4, -1, -1, 0 }); // Conjure Water (Rank 1)
        spells.push_back({ 143, -1, 6, 133, -1, 0 }); // Fireball (Rank 2)
        spells.push_back({ 587, -1, 6, -1, -1, 0 }); // Conjure Food (Rank 1)
        spells.push_back({ 2136, -1, 6, -1, -1, 0 }); // Fire Blast (Rank 1)
        spells.push_back({ 118, -1, 8, -1, -1, 0 }); // Polymorph (Rank 1)
        spells.push_back({ 205, -1, 8, 116, -1, 0 }); // Frostbolt (Rank 2)
        spells.push_back({ 5143, -1, 8, -1, -1, 0 }); // Arcane Missiles (Rank 1)
        spells.push_back({ 122, -1, 10, -1, -1, 0 }); // Frost Nova (Rank 1)
        spells.push_back({ 5505, -1, 10, 5504, -1, 0 }); // Conjure Water (Rank 2)
        spells.push_back({ 7300, -1, 10, 168, -1, 0 }); // Frost Armor (Rank 2)
        spells.push_back({ 130, -1, 12, -1, -1, 0 }); // Slow Fall
        spells.push_back({ 145, -1, 12, 143, -1, 0 }); // Fireball (Rank 3)
        spells.push_back({ 597, -1, 12, 587, -1, 0 }); // Conjure Food (Rank 2)
        spells.push_back({ 604, -1, 12, -1, -1, 0 }); // Dampen Magic (Rank 1)
        spells.push_back({ 837, -1, 14, 205, -1, 0 }); // Frostbolt (Rank 3)
        spells.push_back({ 1449, -1, 14, -1, -1, 0 }); // Arcane Explosion (Rank 1)
        spells.push_back({ 1460, -1, 14, 1459, -1, 0 }); // Arcane Intellect (Rank 2)
        spells.push_back({ 2137, -1, 14, 2136, -1, 0 }); // Fire Blast (Rank 2)
        spells.push_back({ 2120, -1, 16, -1, -1, 0 }); // Flamestrike (Rank 1)
        spells.push_back({ 5144, -1, 16, 5143, -1, 0 }); // Arcane Missiles (Rank 2)
        spells.push_back({ 475, -1, 18, -1, -1, 0 }); // Remove Curse
        spells.push_back({ 1008, -1, 18, -1, -1, 0 }); // Amplify Magic (Rank 1)
        spells.push_back({ 3140, -1, 18, 145, -1, 0 }); // Fireball (Rank 4)
        spells.push_back({ 10, -1, 20, -1, -1, 0 }); // Blizzard (Rank 1)
        spells.push_back({ 543, -1, 20, -1, -1, 0 }); // Fire Ward (Rank 1)
        spells.push_back({ 1463, -1, 20, -1, -1, 0 }); // Mana Shield (Rank 1)
        spells.push_back({ 1953, -1, 20, -1, -1, 0 }); // Blink
        spells.push_back({ 5506, -1, 20, 5505, -1, 0 }); // Conjure Water (Rank 3)
        spells.push_back({ 7301, -1, 20, 7300, -1, 0 }); // Frost Armor (Rank 3)
        spells.push_back({ 7322, -1, 20, 837, -1, 0 }); // Frostbolt (Rank 4)
        spells.push_back({ 12051, -1, 20, -1, -1, 0 }); // Evocation
        spells.push_back({ 12824, -1, 20, 118, -1, 0 }); // Polymorph (Rank 2)
        spells.push_back({ 990, -1, 22, 597, -1, 0 }); // Conjure Food (Rank 3)
        spells.push_back({ 2138, -1, 22, 2137, -1, 0 }); // Fire Blast (Rank 3)
        spells.push_back({ 2948, -1, 22, -1, -1, 0 }); // Scorch (Rank 1)
        spells.push_back({ 6143, -1, 22, -1, -1, 0 }); // Frost Ward (Rank 1)
        spells.push_back({ 8437, -1, 22, 1449, -1, 0 }); // Arcane Explosion (Rank 2)
        spells.push_back({ 2121, -1, 24, 2120, -1, 0 }); // Flamestrike (Rank 2)
        spells.push_back({ 2139, -1, 24, -1, -1, 0 }); // Counterspell
        spells.push_back({ 5145, -1, 24, 5144, -1, 0 }); // Arcane Missiles (Rank 3)
        spells.push_back({ 8400, -1, 24, 3140, -1, 0 }); // Fireball (Rank 5)
        spells.push_back({ 8450, -1, 24, 604, -1, 0 }); // Dampen Magic (Rank 2)
        spells.push_back({ 12505, -1, 24, 11366, -1, 0 }); // Pyroblast (Rank 2)
        spells.push_back({ 120, -1, 26, -1, -1, 0 }); // Cone of Cold (Rank 1)
        spells.push_back({ 865, -1, 26, 122, -1, 0 }); // Frost Nova (Rank 2)
        spells.push_back({ 8406, -1, 26, 7322, -1, 0 }); // Frostbolt (Rank 5)
        spells.push_back({ 759, -1, 28, -1, -1, 0 }); // Conjure Mana Gem (Rank 1)
        spells.push_back({ 1461, -1, 28, 1460, -1, 0 }); // Arcane Intellect (Rank 3)
        spells.push_back({ 6141, -1, 28, 10, -1, 0 }); // Blizzard (Rank 2)
        spells.push_back({ 8444, -1, 28, 2948, -1, 0 }); // Scorch (Rank 2)
        spells.push_back({ 8494, -1, 28, 1463, -1, 0 }); // Mana Shield (Rank 2)
        spells.push_back({ 6127, -1, 30, 5506, -1, 0 }); // Conjure Water (Rank 4)
        spells.push_back({ 7302, -1, 30, -1, -1, 0 }); // Ice Armor (Rank 1)
        spells.push_back({ 8401, -1, 30, 8400, -1, 0 }); // Fireball (Rank 6)
        spells.push_back({ 8412, -1, 30, 2138, -1, 0 }); // Fire Blast (Rank 4)
        spells.push_back({ 8438, -1, 30, 8437, -1, 0 }); // Arcane Explosion (Rank 3)
        spells.push_back({ 8455, -1, 30, 1008, -1, 0 }); // Amplify Magic (Rank 2)
        spells.push_back({ 8457, -1, 30, 543, -1, 0 }); // Fire Ward (Rank 2)
        spells.push_back({ 12522, -1, 30, 12505, -1, 0 }); // Pyroblast (Rank 3)
        spells.push_back({ 45438, -1, 30, -1, -1, 0 }); // Ice Block
        spells.push_back({ 6129, -1, 32, 990, -1, 0 }); // Conjure Food (Rank 4)
        spells.push_back({ 8407, -1, 32, 8406, -1, 0 }); // Frostbolt (Rank 6)
        spells.push_back({ 8416, -1, 32, 5145, -1, 0 }); // Arcane Missiles (Rank 4)
        spells.push_back({ 8422, -1, 32, 2121, -1, 0 }); // Flamestrike (Rank 3)
        spells.push_back({ 8461, -1, 32, 6143, -1, 0 }); // Frost Ward (Rank 2)
        spells.push_back({ 6117, -1, 34, -1, -1, 0 }); // Mage Armor (Rank 1)
        spells.push_back({ 8445, -1, 34, 8444, -1, 0 }); // Scorch (Rank 3)
        spells.push_back({ 8492, -1, 34, 120, -1, 0 }); // Cone of Cold (Rank 2)
        spells.push_back({ 8402, -1, 36, 8401, -1, 0 }); // Fireball (Rank 7)
        spells.push_back({ 8427, -1, 36, 6141, -1, 0 }); // Blizzard (Rank 3)
        spells.push_back({ 8451, -1, 36, 8450, -1, 0 }); // Dampen Magic (Rank 3)
        spells.push_back({ 8495, -1, 36, 8494, -1, 0 }); // Mana Shield (Rank 3)
        spells.push_back({ 12523, -1, 36, 12522, -1, 0 }); // Pyroblast (Rank 4)
        spells.push_back({ 13018, -1, 36, 11113, -1, 0 }); // Blast Wave (Rank 2)
        spells.push_back({ 3552, -1, 38, 759, -1, 0 }); // Conjure Mana Gem (Rank 2)
        spells.push_back({ 8408, -1, 38, 8407, -1, 0 }); // Frostbolt (Rank 7)
        spells.push_back({ 8413, -1, 38, 8412, -1, 0 }); // Fire Blast (Rank 5)
        spells.push_back({ 8439, -1, 38, 8438, -1, 0 }); // Arcane Explosion (Rank 4)
        spells.push_back({ 6131, -1, 40, 865, -1, 0 }); // Frost Nova (Rank 3)
        spells.push_back({ 7320, -1, 40, 7302, -1, 0 }); // Ice Armor (Rank 2)
        spells.push_back({ 8417, -1, 40, 8416, -1, 0 }); // Arcane Missiles (Rank 5)
        spells.push_back({ 8423, -1, 40, 8422, -1, 0 }); // Flamestrike (Rank 4)
        spells.push_back({ 8446, -1, 40, 8445, -1, 0 }); // Scorch (Rank 4)
        spells.push_back({ 8458, -1, 40, 8457, -1, 0 }); // Fire Ward (Rank 3)
        spells.push_back({ 10138, -1, 40, 6127, -1, 0 }); // Conjure Water (Rank 5)
        spells.push_back({ 12825, -1, 40, 12824, -1, 0 }); // Polymorph (Rank 3)
        spells.push_back({ 8462, -1, 42, 8461, -1, 0 }); // Frost Ward (Rank 3)
        spells.push_back({ 10144, -1, 42, 6129, -1, 0 }); // Conjure Food (Rank 5)
        spells.push_back({ 10148, -1, 42, 8402, -1, 0 }); // Fireball (Rank 8)
        spells.push_back({ 10156, -1, 42, 1461, -1, 0 }); // Arcane Intellect (Rank 4)
        spells.push_back({ 10159, -1, 42, 8492, -1, 0 }); // Cone of Cold (Rank 3)
        spells.push_back({ 10169, -1, 42, 8455, -1, 0 }); // Amplify Magic (Rank 3)
        spells.push_back({ 12524, -1, 42, 12523, -1, 0 }); // Pyroblast (Rank 5)
        spells.push_back({ 10179, -1, 44, 8408, -1, 0 }); // Frostbolt (Rank 8)
        spells.push_back({ 10185, -1, 44, 8427, -1, 0 }); // Blizzard (Rank 4)
        spells.push_back({ 10191, -1, 44, 8495, -1, 0 }); // Mana Shield (Rank 4)
        spells.push_back({ 13019, -1, 44, 13018, -1, 0 }); // Blast Wave (Rank 3)
        spells.push_back({ 10197, -1, 46, 8413, -1, 0 }); // Fire Blast (Rank 6)
        spells.push_back({ 10201, -1, 46, 8439, -1, 0 }); // Arcane Explosion (Rank 5)
        spells.push_back({ 10205, -1, 46, 8446, -1, 0 }); // Scorch (Rank 5)
        spells.push_back({ 13031, -1, 46, 11426, -1, 0 }); // Ice Barrier (Rank 2)
        spells.push_back({ 22782, -1, 46, 6117, -1, 0 }); // Mage Armor (Rank 2)
        spells.push_back({ 10053, -1, 48, 3552, -1, 0 }); // Conjure Mana Gem (Rank 3)
        spells.push_back({ 10149, -1, 48, 10148, -1, 0 }); // Fireball (Rank 9)
        spells.push_back({ 10173, -1, 48, 8451, -1, 0 }); // Dampen Magic (Rank 4)
        spells.push_back({ 10211, -1, 48, 8417, -1, 0 }); // Arcane Missiles (Rank 6)
        spells.push_back({ 10215, -1, 48, 8423, -1, 0 }); // Flamestrike (Rank 5)
        spells.push_back({ 12525, -1, 48, 12524, -1, 0 }); // Pyroblast (Rank 6)
        spells.push_back({ 10139, -1, 50, 10138, -1, 0 }); // Conjure Water (Rank 6)
        spells.push_back({ 10160, -1, 50, 10159, -1, 0 }); // Cone of Cold (Rank 4)
        spells.push_back({ 10180, -1, 50, 10179, -1, 0 }); // Frostbolt (Rank 9)
        spells.push_back({ 10219, -1, 50, 7320, -1, 0 }); // Ice Armor (Rank 3)
        spells.push_back({ 10223, -1, 50, 8458, -1, 0 }); // Fire Ward (Rank 4)
        spells.push_back({ 10145, -1, 52, 10144, -1, 0 }); // Conjure Food (Rank 6)
        spells.push_back({ 10177, -1, 52, 8462, -1, 0 }); // Frost Ward (Rank 4)
        spells.push_back({ 10186, -1, 52, 10185, -1, 0 }); // Blizzard (Rank 5)
        spells.push_back({ 10192, -1, 52, 10191, -1, 0 }); // Mana Shield (Rank 5)
        spells.push_back({ 10206, -1, 52, 10205, -1, 0 }); // Scorch (Rank 6)
        spells.push_back({ 13020, -1, 52, 13019, -1, 0 }); // Blast Wave (Rank 4)
        spells.push_back({ 13032, -1, 52, 13031, -1, 0 }); // Ice Barrier (Rank 3)
        spells.push_back({ 10150, -1, 54, 10149, -1, 0 }); // Fireball (Rank 10)
        spells.push_back({ 10170, -1, 54, 10169, -1, 0 }); // Amplify Magic (Rank 4)
        spells.push_back({ 10199, -1, 54, 10197, -1, 0 }); // Fire Blast (Rank 7)
        spells.push_back({ 10202, -1, 54, 10201, -1, 0 }); // Arcane Explosion (Rank 6)
        spells.push_back({ 10230, -1, 54, 6131, -1, 0 }); // Frost Nova (Rank 4)
        spells.push_back({ 12526, -1, 54, 12525, -1, 0 }); // Pyroblast (Rank 7)
        spells.push_back({ 10157, -1, 56, 10156, -1, 0 }); // Arcane Intellect (Rank 5)
        spells.push_back({ 10181, -1, 56, 10180, -1, 0 }); // Frostbolt (Rank 10)
        spells.push_back({ 10212, -1, 56, 10211, -1, 0 }); // Arcane Missiles (Rank 7)
        spells.push_back({ 10216, -1, 56, 10215, -1, 0 }); // Flamestrike (Rank 6)
        if (PhaseId >= 7)
        {
            spells.push_back({ 23028, -1, 56, -1, -1, 0 }); // Arcane Brilliance (Rank 1)
            spells.push_back({ 33041, -1, 56, 31661, -1, 0 }); // Dragon's Breath (Rank 2)
        }
        spells.push_back({ 10054, -1, 58, 10053, -1, 0 }); // Conjure Mana Gem (Rank 4)
        spells.push_back({ 10161, -1, 58, 10160, -1, 0 }); // Cone of Cold (Rank 5)
        spells.push_back({ 10207, -1, 58, 10206, -1, 0 }); // Scorch (Rank 7)
        spells.push_back({ 13033, -1, 58, 13032, -1, 0 }); // Ice Barrier (Rank 4)
        spells.push_back({ 22783, -1, 58, 22782, -1, 0 }); // Mage Armor (Rank 3)
        if (PhaseId >= 7)
            spells.push_back({ 10140, -1, 60, 10139, -1, 0 }); // Conjure Water (Rank 7)
        spells.push_back({ 10151, -1, 60, 10150, -1, 0 }); // Fireball (Rank 11)
        spells.push_back({ 10174, -1, 60, 10173, -1, 0 }); // Dampen Magic (Rank 5)
        spells.push_back({ 10187, -1, 60, 10186, -1, 0 }); // Blizzard (Rank 6)
        spells.push_back({ 10193, -1, 60, 10192, -1, 0 }); // Mana Shield (Rank 6)
        spells.push_back({ 10220, -1, 60, 10219, -1, 0 }); // Ice Armor (Rank 4)
        spells.push_back({ 10225, -1, 60, 10223, -1, 0 }); // Fire Ward (Rank 5)
        spells.push_back({ 12826, -1, 60, 12825, -1, 0 }); // Polymorph (Rank 4)
        spells.push_back({ 13021, -1, 60, 13020, -1, 0 }); // Blast Wave (Rank 5)
        spells.push_back({ 18809, -1, 60, 12526, -1, 0 }); // Pyroblast (Rank 8)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25304, -1, 60, 10181, -1, 0 }); // Frostbolt (Rank 11)
            spells.push_back({ 25345, -1, 60, 10212, -1, 0 }); // Arcane Missiles (Rank 8)
            spells.push_back({ 28609, -1, 60, 10177, -1, 0 }); // Frost Ward (Rank 5)
            spells.push_back({ 28612, -1, 60, 10145, -1, 0 }); // Conjure Food (Rank 7)
        }
        spells.push_back({ 27078, -1, 61, 10199, -1, 0 }); // Fire Blast (Rank 8)
        spells.push_back({ 25306, -1, 62, 10151, -1, 0 }); // Fireball (Rank 12)
        spells.push_back({ 27080, -1, 62, 10202, -1, 0 }); // Arcane Explosion (Rank 7)
        spells.push_back({ 30482, -1, 62, -1, -1, 0 }); // Molten Armor (Rank 1)
        spells.push_back({ 27071, -1, 63, 25304, -1, 0 }); // Frostbolt (Rank 12)
        spells.push_back({ 27075, -1, 63, 25345, -1, 0 }); // Arcane Missiles (Rank 9)
        spells.push_back({ 27130, -1, 63, 10170, -1, 0 }); // Amplify Magic (Rank 5)
        spells.push_back({ 27086, -1, 64, 10216, -1, 0 }); // Flamestrike (Rank 7)
        spells.push_back({ 27134, -1, 64, 13033, -1, 0 }); // Ice Barrier (Rank 5)
        spells.push_back({ 30451, -1, 64, -1, -1, 0 }); // Arcane Blast (Rank 1)
        spells.push_back({ 33042, -1, 64, 33041, -1, 0 }); // Dragon's Breath (Rank 3)
        spells.push_back({ 27073, -1, 65, 10207, -1, 0 }); // Scorch (Rank 8)
        spells.push_back({ 27087, -1, 65, 10161, -1, 0 }); // Cone of Cold (Rank 6)
        spells.push_back({ 27133, -1, 65, 13021, -1, 0 }); // Blast Wave (Rank 6)
        spells.push_back({ 37420, -1, 65, 10140, -1, 0 }); // Conjure Water (Rank 8)
        spells.push_back({ 27070, -1, 66, 25306, -1, 0 }); // Fireball (Rank 13)
        spells.push_back({ 27132, -1, 66, 18809, -1, 0 }); // Pyroblast (Rank 9)
        spells.push_back({ 30455, -1, 66, -1, -1, 0 }); // Ice Lance (Rank 1)
        spells.push_back({ 27088, -1, 67, 10230, -1, 0 }); // Frost Nova (Rank 5)
        spells.push_back({ 33944, -1, 67, 10174, -1, 0 }); // Dampen Magic (Rank 6)
        spells.push_back({ 66, -1, 68, -1, -1, 0 }); // Invisibility
        spells.push_back({ 27085, -1, 68, 10187, -1, 0 }); // Blizzard (Rank 7)
        spells.push_back({ 27101, -1, 68, 10054, -1, 0 }); // Conjure Mana Gem (Rank 5)
        spells.push_back({ 27131, -1, 68, 10193, -1, 0 }); // Mana Shield (Rank 7)
        spells.push_back({ 27072, -1, 69, 27071, -1, 0 }); // Frostbolt (Rank 13)
        spells.push_back({ 27124, -1, 69, 10220, -1, 0 }); // Ice Armor (Rank 5)
        spells.push_back({ 27125, -1, 69, 22783, -1, 0 }); // Mage Armor (Rank 4)
        spells.push_back({ 27128, -1, 69, 10225, -1, 0 }); // Fire Ward (Rank 6)
        spells.push_back({ 33946, -1, 69, 27130, -1, 0 }); // Amplify Magic (Rank 6)
        spells.push_back({ 38699, -1, 69, 27075, -1, 0 }); // Arcane Missiles (Rank 10)
        spells.push_back({ 27074, -1, 70, 27073, -1, 0 }); // Scorch (Rank 9)
        spells.push_back({ 27079, -1, 70, 27078, -1, 0 }); // Fire Blast (Rank 9)
        spells.push_back({ 27082, -1, 70, 27080, -1, 0 }); // Arcane Explosion (Rank 8)
        if (PhaseId >= 13)
        {
            spells.push_back({ 27090, -1, 70, 37420, -1, 0 }); // Conjure Water (Rank 9)
            spells.push_back({ 27126, -1, 70, 10157, -1, 0 }); // Arcane Intellect (Rank 6)
            spells.push_back({ 27127, -1, 70, 23028, -1, 0 }); // Arcane Brilliance (Rank 2)
        }
            spells.push_back({ 30449, -1, 70, -1, -1, 0 }); // Spellsteal
            spells.push_back({ 32796, -1, 70, 28609, -1, 0 }); // Frost Ward (Rank 6)
            spells.push_back({ 33043, -1, 70, 33042, -1, 0 }); // Dragon's Breath (Rank 4)
            spells.push_back({ 33405, -1, 70, 27134, -1, 0 }); // Ice Barrier (Rank 6)
            spells.push_back({ 33717, -1, 70, 28612, -1, 0 }); // Conjure Food (Rank 8)
            spells.push_back({ 33933, -1, 70, 27133, -1, 0 }); // Blast Wave (Rank 7)
            spells.push_back({ 33938, -1, 70, 27132, -1, 0 }); // Pyroblast (Rank 10)
            spells.push_back({ 38692, -1, 70, 27070, -1, 0 }); // Fireball (Rank 14)
            spells.push_back({ 38697, -1, 70, 27072, -1, 0 }); // Frostbolt (Rank 14)
            spells.push_back({ 38704, -1, 70, 38699, -1, 0 }); // Arcane Missiles (Rank 11)
            spells.push_back({ 43987, -1, 70, -1, -1, 0 }); // Ritual of Refreshment
            spells.push_back({ 44780, -1, 70, 44425, -1, 0 }); // Arcane Barrage (Rank 2)
            spells.push_back({ 55359, -1, 70, 44457, -1, 0 }); // Living Bomb (Rank 2)
            spells.push_back({ 42894, -1, 71, 30451, -1, 0 }); // Arcane Blast (Rank 2)
            spells.push_back({ 43023, -1, 71, 27125, -1, 0 }); // Mage Armor (Rank 5)
            spells.push_back({ 43045, -1, 71, 30482, -1, 0 }); // Molten Armor (Rank 2)
            spells.push_back({ 42913, -1, 72, 30455, -1, 0 }); // Ice Lance (Rank 2)
            spells.push_back({ 42925, -1, 72, 27086, -1, 0 }); // Flamestrike (Rank 8)
            spells.push_back({ 42930, -1, 72, 27087, -1, 0 }); // Cone of Cold (Rank 7)
            spells.push_back({ 42858, -1, 73, 27074, -1, 0 }); // Scorch (Rank 10)
            spells.push_back({ 42890, -1, 73, 33938, -1, 0 }); // Pyroblast (Rank 11)
            spells.push_back({ 43019, -1, 73, 27131, -1, 0 }); // Mana Shield (Rank 8)
            spells.push_back({ 42832, -1, 74, 38692, -1, 0 }); // Fireball (Rank 15)
            spells.push_back({ 42872, -1, 74, 27079, -1, 0 }); // Fire Blast (Rank 10)
            spells.push_back({ 42939, -1, 74, 27085, -1, 0 }); // Blizzard (Rank 8)
            spells.push_back({ 42841, -1, 75, 38697, -1, 0 }); // Frostbolt (Rank 15)
            spells.push_back({ 42843, -1, 75, 38704, -1, 0 }); // Arcane Missiles (Rank 12)
            spells.push_back({ 42917, -1, 75, 27088, -1, 0 }); // Frost Nova (Rank 6)
            spells.push_back({ 42944, -1, 75, 33933, -1, 0 }); // Blast Wave (Rank 8)
            spells.push_back({ 42949, -1, 75, 33043, -1, 0 }); // Dragon's Breath (Rank 5)
            spells.push_back({ 42955, -1, 75, -1, -1, 0 }); // Conjure Refreshment (Rank 1)
            spells.push_back({ 43038, -1, 75, 33405, -1, 0 }); // Ice Barrier (Rank 7)
            spells.push_back({ 44614, -1, 75, -1, -1, 0 }); // Frostfire Bolt (Rank 1)
            spells.push_back({ 42896, -1, 76, 42894, -1, 0 }); // Arcane Blast (Rank 3)
            spells.push_back({ 42920, -1, 76, 27082, -1, 0 }); // Arcane Explosion (Rank 9)
            spells.push_back({ 43015, -1, 76, 33944, -1, 0 }); // Dampen Magic (Rank 7)
            spells.push_back({ 42891, -1, 77, 42890, -1, 0 }); // Pyroblast (Rank 12)
            spells.push_back({ 42985, -1, 77, 27101, -1, 0 }); // Conjure Mana Gem (Rank 6)
            spells.push_back({ 43017, -1, 77, 33946, -1, 0 }); // Amplify Magic (Rank 7)
            spells.push_back({ 42833, -1, 78, 42832, -1, 0 }); // Fireball (Rank 16)
            spells.push_back({ 42859, -1, 78, 42858, -1, 0 }); // Scorch (Rank 11)
            spells.push_back({ 42914, -1, 78, 42913, -1, 0 }); // Ice Lance (Rank 3)
            spells.push_back({ 43010, -1, 78, 27128, -1, 0 }); // Fire Ward (Rank 7)
            spells.push_back({ 42842, -1, 79, 42841, -1, 0 }); // Frostbolt (Rank 16)
            spells.push_back({ 42846, -1, 79, 42843, -1, 0 }); // Arcane Missiles (Rank 13)
            spells.push_back({ 42926, -1, 79, 42925, -1, 0 }); // Flamestrike (Rank 9)
            spells.push_back({ 42931, -1, 79, 42930, -1, 0 }); // Cone of Cold (Rank 8)
            spells.push_back({ 43008, -1, 79, 27124, -1, 0 }); // Ice Armor (Rank 6)
            spells.push_back({ 43012, -1, 79, 32796, -1, 0 }); // Frost Ward (Rank 7)
            spells.push_back({ 43020, -1, 79, 43019, -1, 0 }); // Mana Shield (Rank 9)
            spells.push_back({ 43024, -1, 79, 43023, -1, 0 }); // Mage Armor (Rank 6)
            spells.push_back({ 43046, -1, 79, 43045, -1, 0 }); // Molten Armor (Rank 3)
            spells.push_back({ 42873, -1, 80, 42872, -1, 0 }); // Fire Blast (Rank 11)
            spells.push_back({ 42897, -1, 80, 42896, -1, 0 }); // Arcane Blast (Rank 4)
            spells.push_back({ 42921, -1, 80, 42920, -1, 0 }); // Arcane Explosion (Rank 10)
            spells.push_back({ 42940, -1, 80, 42939, -1, 0 }); // Blizzard (Rank 9)
            spells.push_back({ 42945, -1, 80, 42944, -1, 0 }); // Blast Wave (Rank 9)
            spells.push_back({ 42950, -1, 80, 42949, -1, 0 }); // Dragon's Breath (Rank 6)
            spells.push_back({ 42956, -1, 80, 42955, -1, 0 }); // Conjure Refreshment (Rank 2)
            spells.push_back({ 42995, -1, 80, 27126, -1, 0 }); // Arcane Intellect (Rank 7)
            spells.push_back({ 43002, -1, 80, 27127, -1, 0 }); // Arcane Brilliance (Rank 3)
            spells.push_back({ 43039, -1, 80, 43038, -1, 0 }); // Ice Barrier (Rank 8)
            spells.push_back({ 44781, -1, 80, 44780, -1, 0 }); // Arcane Barrage (Rank 3)
            spells.push_back({ 47610, -1, 80, 44614, -1, 0 }); // Frostfire Bolt (Rank 2)
            spells.push_back({ 55342, -1, 80, -1, -1, 0 }); // Mirror Image
            spells.push_back({ 55360, -1, 80, 55359, -1, 0 }); // Living Bomb (Rank 3)
            spells.push_back({ 58659, -1, 80, -1, -1, 0 }); // Ritual of Refreshment
        break;
    case CLASS_WARLOCK:
        spells.push_back({ 348, -1, 1, -1, -1, 0 }); // Immolate (Rank 1)
        spells.push_back({ 686, -1, 1, -1, -1, 0 }); // Shadow Bolt (Rank 1)
        spells.push_back({ 687, -1, 1, -1, -1, 0 }); // Demon Skin (Rank 1)
        spells.push_back({ 688, -1, 1, -1, -1, 1 }); // Summon Imp
        spells.push_back({ 172, -1, 4, -1, -1, 0 }); // Corruption (Rank 1)
        spells.push_back({ 702, -1, 4, -1, -1, 0 }); // Curse of Weakness (Rank 1)
        spells.push_back({ 695, -1, 6, 686, -1, 0 }); // Shadow Bolt (Rank 2)
        spells.push_back({ 1454, -1, 6, -1, -1, 0 }); // Life Tap (Rank 1)
        spells.push_back({ 980, -1, 8, -1, -1, 0 }); // Curse of Agony (Rank 1)
        spells.push_back({ 5782, -1, 8, -1, -1, 0 }); // Fear (Rank 1)
        spells.push_back({ 696, -1, 10, 687, -1, 0 }); // Demon Skin (Rank 2)
        spells.push_back({ 697, -1, 10, -1, -1, 1 }); // Summon Voidwalker
        spells.push_back({ 707, -1, 10, 348, -1, 0 }); // Immolate (Rank 2)
        spells.push_back({ 1120, -1, 10, -1, -1, 0 }); // Drain Soul (Rank 1)
        spells.push_back({ 6201, -1, 10, -1, -1, 0 }); // Create Healthstone (Rank 1)
        spells.push_back({ 705, -1, 12, 695, -1, 0 }); // Shadow Bolt (Rank 3)
        spells.push_back({ 755, -1, 12, -1, -1, 0 }); // Health Funnel (Rank 1)
        spells.push_back({ 1108, -1, 12, 702, -1, 0 }); // Curse of Weakness (Rank 2)
        spells.push_back({ 689, -1, 14, -1, -1, 0 }); // Drain Life (Rank 1)
        spells.push_back({ 6222, -1, 14, 172, -1, 0 }); // Corruption (Rank 2)
        spells.push_back({ 1455, -1, 16, 1454, -1, 0 }); // Life Tap (Rank 2)
        spells.push_back({ 5697, -1, 16, -1, -1, 0 }); // Unending Breath
        spells.push_back({ 693, -1, 18, -1, -1, 0 }); // Create Soulstone (Rank 1)
        spells.push_back({ 1014, -1, 18, 980, -1, 0 }); // Curse of Agony (Rank 2)
        spells.push_back({ 5676, -1, 18, -1, -1, 0 }); // Searing Pain (Rank 1)
        spells.push_back({ 698, -1, 20, -1, -1, 0 }); // Ritual of Summoning
        spells.push_back({ 706, -1, 20, -1, -1, 0 }); // Demon Armor (Rank 1)
        spells.push_back({ 712, -1, 20, -1, -1, 1 }); // Summon Succubus
        spells.push_back({ 1088, -1, 20, 705, -1, 0 }); // Shadow Bolt (Rank 4)
        spells.push_back({ 1094, -1, 20, 707, -1, 0 }); // Immolate (Rank 3)
        spells.push_back({ 3698, -1, 20, 755, -1, 0 }); // Health Funnel (Rank 2)
        spells.push_back({ 5740, -1, 20, -1, -1, 0 }); // Rain of Fire (Rank 1)
        spells.push_back({ 126, -1, 22, -1, -1, 0 }); // Eye of Kilrogg
        spells.push_back({ 699, -1, 22, 689, -1, 0 }); // Drain Life (Rank 2)
        spells.push_back({ 6202, -1, 22, 6201, -1, 0 }); // Create Healthstone (Rank 2)
        spells.push_back({ 6205, -1, 22, 1108, -1, 0 }); // Curse of Weakness (Rank 3)
        spells.push_back({ 5138, -1, 24, -1, -1, 0 }); // Drain Mana
        spells.push_back({ 5500, -1, 24, -1, -1, 0 }); // Sense Demons
        spells.push_back({ 6223, -1, 24, 6222, -1, 0 }); // Corruption (Rank 3)
        spells.push_back({ 8288, -1, 24, 1120, -1, 0 }); // Drain Soul (Rank 2)
        spells.push_back({ 18867, -1, 24, 17877, -1, 0 }); // Shadowburn (Rank 2)
        spells.push_back({ 132, -1, 26, -1, -1, 0 }); // Detect Invisibility
        spells.push_back({ 1456, -1, 26, 1455, -1, 0 }); // Life Tap (Rank 3)
        spells.push_back({ 1714, -1, 26, -1, -1, 0 }); // Curse of Tongues (Rank 1)
        spells.push_back({ 17919, -1, 26, 5676, -1, 0 }); // Searing Pain (Rank 2)
        spells.push_back({ 710, -1, 28, -1, -1, 0 }); // Banish (Rank 1)
        spells.push_back({ 1106, -1, 28, 1088, -1, 0 }); // Shadow Bolt (Rank 5)
        spells.push_back({ 3699, -1, 28, 3698, -1, 0 }); // Health Funnel (Rank 3)
        spells.push_back({ 6217, -1, 28, 1014, -1, 0 }); // Curse of Agony (Rank 3)
        spells.push_back({ 6366, -1, 28, -1, -1, 0 }); // Create Firestone (Rank 1)
        spells.push_back({ 691, -1, 30, -1, -1, 1 }); // Summon Felhunter
        spells.push_back({ 709, -1, 30, 699, -1, 0 }); // Drain Life (Rank 3)
        spells.push_back({ 1086, -1, 30, 706, -1, 0 }); // Demon Armor (Rank 2)
        spells.push_back({ 1098, -1, 30, -1, -1, 0 }); // Enslave Demon (Rank 1)
        spells.push_back({ 1949, -1, 30, -1, -1, 0 }); // Hellfire (Rank 1)
        spells.push_back({ 2941, -1, 30, 1094, -1, 0 }); // Immolate (Rank 4)
        spells.push_back({ 20752, -1, 30, 693, -1, 0 }); // Create Soulstone (Rank 2)
        spells.push_back({ 1490, -1, 32, -1, -1, 0 }); // Curse of the Elements (Rank 1)
        spells.push_back({ 6213, -1, 32, 5782, -1, 0 }); // Fear (Rank 2)
        spells.push_back({ 6229, -1, 32, -1, -1, 0 }); // Shadow Ward (Rank 1)
        spells.push_back({ 7646, -1, 32, 6205, -1, 0 }); // Curse of Weakness (Rank 4)
        spells.push_back({ 18868, -1, 32, 18867, -1, 0 }); // Shadowburn (Rank 3)
        spells.push_back({ 5699, -1, 34, 6202, -1, 0 }); // Create Healthstone (Rank 3)
        spells.push_back({ 6219, -1, 34, 5740, -1, 0 }); // Rain of Fire (Rank 2)
        spells.push_back({ 7648, -1, 34, 6223, -1, 0 }); // Corruption (Rank 4)
        spells.push_back({ 17920, -1, 34, 17919, -1, 0 }); // Searing Pain (Rank 3)
        spells.push_back({ 2362, -1, 36, -1, -1, 0 }); // Create Spellstone (Rank 1)
        spells.push_back({ 3700, -1, 36, 3699, -1, 0 }); // Health Funnel (Rank 4)
        spells.push_back({ 7641, -1, 36, 1106, -1, 0 }); // Shadow Bolt (Rank 6)
        spells.push_back({ 11687, -1, 36, 1456, -1, 0 }); // Life Tap (Rank 4)
        spells.push_back({ 17951, -1, 36, 6366, -1, 0 }); // Create Firestone (Rank 2)
        spells.push_back({ 7651, -1, 38, 709, -1, 0 }); // Drain Life (Rank 4)
        spells.push_back({ 8289, -1, 38, 8288, -1, 0 }); // Drain Soul (Rank 3)
        spells.push_back({ 11711, -1, 38, 6217, -1, 0 }); // Curse of Agony (Rank 4)
        spells.push_back({ 5484, -1, 40, -1, -1, 0 }); // Howl of Terror (Rank 1)
        spells.push_back({ 11665, -1, 40, 2941, -1, 0 }); // Immolate (Rank 5)
        spells.push_back({ 11733, -1, 40, 1086, -1, 0 }); // Demon Armor (Rank 3)
        spells.push_back({ 18869, -1, 40, 18868, -1, 0 }); // Shadowburn (Rank 4)
        spells.push_back({ 20755, -1, 40, 20752, -1, 0 }); // Create Soulstone (Rank 3)
        spells.push_back({ 6789, -1, 42, -1, -1, 0 }); // Death Coil (Rank 1)
        spells.push_back({ 11683, -1, 42, 1949, -1, 0 }); // Hellfire (Rank 2)
        spells.push_back({ 11707, -1, 42, 7646, -1, 0 }); // Curse of Weakness (Rank 5)
        spells.push_back({ 11739, -1, 42, 6229, -1, 0 }); // Shadow Ward (Rank 2)
        spells.push_back({ 17921, -1, 42, 17920, -1, 0 }); // Searing Pain (Rank 4)
        spells.push_back({ 11659, -1, 44, 7641, -1, 0 }); // Shadow Bolt (Rank 7)
        spells.push_back({ 11671, -1, 44, 7648, -1, 0 }); // Corruption (Rank 5)
        spells.push_back({ 11693, -1, 44, 3700, -1, 0 }); // Health Funnel (Rank 5)
        spells.push_back({ 11725, -1, 44, 1098, -1, 0 }); // Enslave Demon (Rank 2)
        spells.push_back({ 11677, -1, 46, 6219, -1, 0 }); // Rain of Fire (Rank 3)
        spells.push_back({ 11688, -1, 46, 11687, -1, 0 }); // Life Tap (Rank 5)
        spells.push_back({ 11699, -1, 46, 7651, -1, 0 }); // Drain Life (Rank 5)
        spells.push_back({ 11721, -1, 46, 1490, -1, 0 }); // Curse of the Elements (Rank 2)
        spells.push_back({ 11729, -1, 46, 5699, -1, 0 }); // Create Healthstone (Rank 4)
        spells.push_back({ 17952, -1, 46, 17951, -1, 0 }); // Create Firestone (Rank 3)
        spells.push_back({ 6353, -1, 48, -1, -1, 0 }); // Soul Fire (Rank 1)
        spells.push_back({ 11712, -1, 48, 11711, -1, 0 }); // Curse of Agony (Rank 5)
        spells.push_back({ 17727, -1, 48, 2362, -1, 0 }); // Create Spellstone (Rank 2)
        spells.push_back({ 18647, -1, 48, 710, -1, 0 }); // Banish (Rank 2)
        spells.push_back({ 18870, -1, 48, 18869, -1, 0 }); // Shadowburn (Rank 5)
        spells.push_back({ 11667, -1, 50, 11665, -1, 0 }); // Immolate (Rank 6)
        spells.push_back({ 11719, -1, 50, 1714, -1, 0 }); // Curse of Tongues (Rank 2)
        spells.push_back({ 11734, -1, 50, 11733, -1, 0 }); // Demon Armor (Rank 4)
        spells.push_back({ 17922, -1, 50, 17921, -1, 0 }); // Searing Pain (Rank 5)
        spells.push_back({ 17925, -1, 50, 6789, -1, 0 }); // Death Coil (Rank 2)
        spells.push_back({ 18937, -1, 50, 18220, -1, 0 }); // Dark Pact (Rank 2)
        spells.push_back({ 20756, -1, 50, 20755, -1, 0 }); // Create Soulstone (Rank 4)
        spells.push_back({ 11660, -1, 52, 11659, -1, 0 }); // Shadow Bolt (Rank 8)
        spells.push_back({ 11675, -1, 52, 8289, -1, 0 }); // Drain Soul (Rank 4)
        spells.push_back({ 11694, -1, 52, 11693, -1, 0 }); // Health Funnel (Rank 6)
        spells.push_back({ 11708, -1, 52, 11707, -1, 0 }); // Curse of Weakness (Rank 6)
        spells.push_back({ 11740, -1, 52, 11739, -1, 0 }); // Shadow Ward (Rank 3)
        spells.push_back({ 11672, -1, 54, 11671, -1, 0 }); // Corruption (Rank 6)
        spells.push_back({ 11684, -1, 54, 11683, -1, 0 }); // Hellfire (Rank 3)
        spells.push_back({ 11700, -1, 54, 11699, -1, 0 }); // Drain Life (Rank 6)
        spells.push_back({ 17928, -1, 54, 5484, -1, 0 }); // Howl of Terror (Rank 2)
        spells.push_back({ 6215, -1, 56, 6213, -1, 0 }); // Fear (Rank 3)
        spells.push_back({ 11689, -1, 56, 11688, -1, 0 }); // Life Tap (Rank 6)
        spells.push_back({ 17924, -1, 56, 6353, -1, 0 }); // Soul Fire (Rank 2)
        spells.push_back({ 17953, -1, 56, 17952, -1, 0 }); // Create Firestone (Rank 4)
        spells.push_back({ 18871, -1, 56, 18870, -1, 0 }); // Shadowburn (Rank 6)
        spells.push_back({ 11678, -1, 58, 11677, -1, 0 }); // Rain of Fire (Rank 4)
        spells.push_back({ 11713, -1, 58, 11712, -1, 0 }); // Curse of Agony (Rank 6)
        spells.push_back({ 11726, -1, 58, 11725, -1, 0 }); // Enslave Demon (Rank 3)
        spells.push_back({ 11730, -1, 58, 11729, -1, 0 }); // Create Healthstone (Rank 5)
        spells.push_back({ 17923, -1, 58, 17922, -1, 0 }); // Searing Pain (Rank 6)
        spells.push_back({ 17926, -1, 58, 17925, -1, 0 }); // Death Coil (Rank 3)
        spells.push_back({ 603, -1, 60, -1, -1, 0 }); // Curse of Doom (Rank 1)
        spells.push_back({ 11661, -1, 60, 11660, -1, 0 }); // Shadow Bolt (Rank 9)
        if (PhaseId >= 7)
            spells.push_back({ 11668, -1, 60, 11667, -1, 0 }); // Immolate (Rank 7)
        spells.push_back({ 11695, -1, 60, 11694, -1, 0 }); // Health Funnel (Rank 7)
        spells.push_back({ 11722, -1, 60, 11721, -1, 0 }); // Curse of the Elements (Rank 3)
        spells.push_back({ 11735, -1, 60, 11734, -1, 0 }); // Demon Armor (Rank 5)
        spells.push_back({ 17728, -1, 60, 17727, -1, 0 }); // Create Spellstone (Rank 3)
        spells.push_back({ 18938, -1, 60, 18937, -1, 0 }); // Dark Pact (Rank 3)
        spells.push_back({ 20757, -1, 60, 20756, -1, 0 }); // Create Soulstone (Rank 5)
        spells.push_back({ 25307, -1, 60, 11661, -1, 0 }); // Shadow Bolt (Rank 10)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25309, -1, 60, 11668, -1, 0 }); // Immolate (Rank 8)
            spells.push_back({ 25311, -1, 60, 11672, -1, 0 }); // Corruption (Rank 7)
            spells.push_back({ 28610, -1, 60, 11740, -1, 0 }); // Shadow Ward (Rank 4)
            spells.push_back({ 30404, -1, 60, 30108, -1, 0 }); // Unstable Affliction (Rank 2)
            spells.push_back({ 30413, -1, 60, 30283, -1, 0 }); // Shadowfury (Rank 2)
        }
        spells.push_back({ 27224, -1, 61, 11708, -1, 0 }); // Curse of Weakness (Rank 7)
        spells.push_back({ 27219, -1, 62, 11700, -1, 0 }); // Drain Life (Rank 7)
        spells.push_back({ 28176, -1, 62, -1, -1, 0 }); // Fel Armor (Rank 1)
        spells.push_back({ 27263, -1, 63, 18871, -1, 0 }); // Shadowburn (Rank 7)
        spells.push_back({ 27211, -1, 64, 17924, -1, 0 }); // Soul Fire (Rank 3)
        spells.push_back({ 29722, -1, 64, -1, -1, 0 }); // Incinerate (Rank 1)
        spells.push_back({ 27210, -1, 65, 17923, -1, 0 }); // Searing Pain (Rank 7)
        spells.push_back({ 27216, -1, 65, 25311, -1, 0 }); // Corruption (Rank 8)
        spells.push_back({ 27250, -1, 66, 17953, -1, 0 }); // Create Firestone (Rank 5)
        spells.push_back({ 28172, -1, 66, 17728, -1, 0 }); // Create Spellstone (Rank 4)
        spells.push_back({ 29858, -1, 66, -1, -1, 0 }); // Soulshatter
        spells.push_back({ 27217, -1, 67, 11675, -1, 0 }); // Drain Soul (Rank 5)
        spells.push_back({ 27218, -1, 67, 11713, -1, 0 }); // Curse of Agony (Rank 7)
        spells.push_back({ 27259, -1, 67, 11695, -1, 0 }); // Health Funnel (Rank 8)
        spells.push_back({ 27213, -1, 68, 11684, -1, 0 }); // Hellfire (Rank 4)
        spells.push_back({ 27222, -1, 68, 11689, -1, 0 }); // Life Tap (Rank 7)
        spells.push_back({ 27223, -1, 68, 17926, -1, 0 }); // Death Coil (Rank 4)
        spells.push_back({ 27230, -1, 68, 11730, -1, 0 }); // Create Healthstone (Rank 6)
        spells.push_back({ 29893, -1, 68, -1, -1, 0 }); // Ritual of Souls (Rank 1)
        spells.push_back({ 27209, -1, 69, 25307, -1, 0 }); // Shadow Bolt (Rank 11)
        spells.push_back({ 27212, -1, 69, 11678, -1, 0 }); // Rain of Fire (Rank 5)
        spells.push_back({ 27215, -1, 69, 25309, -1, 0 }); // Immolate (Rank 9)
        spells.push_back({ 27220, -1, 69, 27219, -1, 0 }); // Drain Life (Rank 8)
        spells.push_back({ 27228, -1, 69, 11722, -1, 0 }); // Curse of the Elements (Rank 4)
        spells.push_back({ 28189, -1, 69, 28176, -1, 0 }); // Fel Armor (Rank 2)
        spells.push_back({ 30909, -1, 69, 27224, -1, 0 }); // Curse of Weakness (Rank 8)
        spells.push_back({ 27238, -1, 70, 20757, -1, 0 }); // Create Soulstone (Rank 6)
        spells.push_back({ 27243, -1, 70, -1, -1, 0 }); // Seed of Corruption (Rank 1)
        spells.push_back({ 27260, -1, 70, 11735, -1, 0 }); // Demon Armor (Rank 6)
        spells.push_back({ 27265, -1, 70, 18938, -1, 0 }); // Dark Pact (Rank 4)
        spells.push_back({ 30405, -1, 70, 30404, -1, 0 }); // Unstable Affliction (Rank 3)
        spells.push_back({ 30414, -1, 70, 30413, -1, 0 }); // Shadowfury (Rank 3)
        spells.push_back({ 30459, -1, 70, 27210, -1, 0 }); // Searing Pain (Rank 8)
        spells.push_back({ 30545, -1, 70, 27211, -1, 0 }); // Soul Fire (Rank 4)
        spells.push_back({ 30546, -1, 70, 27263, -1, 0 }); // Shadowburn (Rank 8)
        spells.push_back({ 30910, -1, 70, 603, -1, 0 }); // Curse of Doom (Rank 2)
        spells.push_back({ 32231, -1, 70, 29722, -1, 0 }); // Incinerate (Rank 2)
        spells.push_back({ 59161, -1, 70, 48181, -1, 0 }); // Haunt (Rank 2)
        spells.push_back({ 59170, -1, 70, 50796, -1, 0 }); // Chaos Bolt (Rank 2)
        spells.push_back({ 47812, -1, 71, 27216, -1, 0 }); // Corruption (Rank 9)
        spells.push_back({ 50511, -1, 71, 30909, -1, 0 }); // Curse of Weakness (Rank 9)
        spells.push_back({ 47819, -1, 72, 27212, -1, 0 }); // Rain of Fire (Rank 6)
        spells.push_back({ 47886, -1, 72, 28172, -1, 0 }); // Create Spellstone (Rank 5)
        spells.push_back({ 47890, -1, 72, 28610, -1, 0 }); // Shadow Ward (Rank 5)
        spells.push_back({ 61191, -1, 72, 11726, -1, 0 }); // Enslave Demon (Rank 4)
        spells.push_back({ 47859, -1, 73, 27223, -1, 0 }); // Death Coil (Rank 5)
        spells.push_back({ 47863, -1, 73, 27218, -1, 0 }); // Curse of Agony (Rank 8)
        spells.push_back({ 47871, -1, 73, 27230, -1, 0 }); // Create Healthstone (Rank 7)
        spells.push_back({ 47808, -1, 74, 27209, -1, 0 }); // Shadow Bolt (Rank 12)
        spells.push_back({ 47814, -1, 74, 30459, -1, 0 }); // Searing Pain (Rank 9)
        spells.push_back({ 47837, -1, 74, 32231, -1, 0 }); // Incinerate (Rank 3)
        spells.push_back({ 47892, -1, 74, 28189, -1, 0 }); // Fel Armor (Rank 3)
        spells.push_back({ 60219, -1, 74, 27250, -1, 0 }); // Create Firestone (Rank 6)
        spells.push_back({ 47810, -1, 75, 27215, -1, 0 }); // Immolate (Rank 10)
        spells.push_back({ 47824, -1, 75, 30545, -1, 0 }); // Soul Fire (Rank 5)
        spells.push_back({ 47826, -1, 75, 30546, -1, 0 }); // Shadowburn (Rank 9)
        spells.push_back({ 47835, -1, 75, 27243, -1, 0 }); // Seed of Corruption (Rank 2)
        spells.push_back({ 47841, -1, 75, 30405, -1, 0 }); // Unstable Affliction (Rank 4)
        spells.push_back({ 47846, -1, 75, 30414, -1, 0 }); // Shadowfury (Rank 4)
        spells.push_back({ 47897, -1, 75, -1, -1, 0 }); // Shadowflame (Rank 1)
        spells.push_back({ 59163, -1, 75, 59161, -1, 0 }); // Haunt (Rank 3)
        spells.push_back({ 59171, -1, 75, 59170, -1, 0 }); // Chaos Bolt (Rank 3)
        spells.push_back({ 47793, -1, 76, 27260, -1, 0 }); // Demon Armor (Rank 7)
        spells.push_back({ 47856, -1, 76, 27259, -1, 0 }); // Health Funnel (Rank 9)
        spells.push_back({ 47884, -1, 76, 27238, -1, 0 }); // Create Soulstone (Rank 7)
        spells.push_back({ 47813, -1, 77, 47812, -1, 0 }); // Corruption (Rank 10)
        spells.push_back({ 47855, -1, 77, 27217, -1, 0 }); // Drain Soul (Rank 6)
        spells.push_back({ 47823, -1, 78, 27213, -1, 0 }); // Hellfire (Rank 5)
        spells.push_back({ 47857, -1, 78, 27220, -1, 0 }); // Drain Life (Rank 9)
        spells.push_back({ 47860, -1, 78, 47859, -1, 0 }); // Death Coil (Rank 6)
        spells.push_back({ 47865, -1, 78, 27228, -1, 0 }); // Curse of the Elements (Rank 5)
        spells.push_back({ 47888, -1, 78, 47886, -1, 0 }); // Create Spellstone (Rank 6)
        spells.push_back({ 47891, -1, 78, 47890, -1, 0 }); // Shadow Ward (Rank 6)
        spells.push_back({ 47809, -1, 79, 47808, -1, 0 }); // Shadow Bolt (Rank 13)
        spells.push_back({ 47815, -1, 79, 47814, -1, 0 }); // Searing Pain (Rank 10)
        spells.push_back({ 47820, -1, 79, 47819, -1, 0 }); // Rain of Fire (Rank 7)
        spells.push_back({ 47864, -1, 79, 47863, -1, 0 }); // Curse of Agony (Rank 9)
        spells.push_back({ 47878, -1, 79, 47871, -1, 0 }); // Create Healthstone (Rank 8)
        spells.push_back({ 47893, -1, 79, 47892, -1, 0 }); // Fel Armor (Rank 4)
        spells.push_back({ 47811, -1, 80, 47810, -1, 0 }); // Immolate (Rank 11)
        spells.push_back({ 47825, -1, 80, 47824, -1, 0 }); // Soul Fire (Rank 6)
        spells.push_back({ 47827, -1, 80, 47826, -1, 0 }); // Shadowburn (Rank 10)
        spells.push_back({ 47836, -1, 80, 47835, -1, 0 }); // Seed of Corruption (Rank 3)
        spells.push_back({ 47838, -1, 80, 47837, -1, 0 }); // Incinerate (Rank 4)
        spells.push_back({ 47843, -1, 80, 47841, -1, 0 }); // Unstable Affliction (Rank 5)
        spells.push_back({ 47847, -1, 80, 47846, -1, 0 }); // Shadowfury (Rank 5)
        spells.push_back({ 47867, -1, 80, 30910, -1, 0 }); // Curse of Doom (Rank 3)
        spells.push_back({ 47889, -1, 80, 47793, -1, 0 }); // Demon Armor (Rank 8)
        spells.push_back({ 48018, -1, 80, -1, -1, 0 }); // Demonic Circle: Summon
        spells.push_back({ 48020, -1, 80, -1, -1, 0 }); // Demonic Circle: Teleport
        spells.push_back({ 57946, -1, 80, 27222, -1, 0 }); // Life Tap (Rank 8)
        spells.push_back({ 58887, -1, 80, 29893, -1, 0 }); // Ritual of Souls (Rank 2)
        spells.push_back({ 59092, -1, 80, 27265, -1, 0 }); // Dark Pact (Rank 5)
        spells.push_back({ 59164, -1, 80, 59163, -1, 0 }); // Haunt (Rank 4)
        spells.push_back({ 59172, -1, 80, 59171, -1, 0 }); // Chaos Bolt (Rank 4)
        spells.push_back({ 60220, -1, 80, 60219, -1, 0 }); // Create Firestone (Rank 7)
        spells.push_back({ 61290, -1, 80, 47897, -1, 0 }); // Shadowflame (Rank 2)
        break;
    default: // CLASS_DRUID
        spells.push_back({ 1126, -1, 1, -1, -1, 0 }); // Mark of the Wild (Rank 1)
        spells.push_back({ 5176, -1, 1, -1, -1, 0 }); // Wrath (Rank 1)
        spells.push_back({ 5185, -1, 1, -1, -1, 0 }); // Healing Touch (Rank 1)
        spells.push_back({ 774, -1, 4, -1, -1, 0 }); // Rejuvenation (Rank 1)
        spells.push_back({ 8921, -1, 4, -1, -1, 0 }); // Moonfire (Rank 1)
        spells.push_back({ 467, -1, 6, -1, -1, 0 }); // Thorns (Rank 1)
        spells.push_back({ 5177, -1, 6, 5176, -1, 0 }); // Wrath (Rank 2)
        spells.push_back({ 339, -1, 8, -1, -1, 0 }); // Entangling Roots (Rank 1)
        spells.push_back({ 5186, -1, 8, 5185, -1, 0 }); // Healing Touch (Rank 2)
        spells.push_back({ 99, -1, 10, -1, -1, 0 }); // Demoralizing Roar (Rank 1)
        spells.push_back({ 1058, -1, 10, 774, -1, 0 }); // Rejuvenation (Rank 2)
        spells.push_back({ 5232, -1, 10, 1126, -1, 0 }); // Mark of the Wild (Rank 2)
        spells.push_back({ 5487, -1, 10, -1, -1, 1 }); // Bear Form (Shapeshift)
        spells.push_back({ 6795, -1, 10, 5487, -1, 1 }); // Growl
        spells.push_back({ 6807, -1, 10, 5487, -1, 1 }); // Maul (Rank 1)
        spells.push_back({ 8924, -1, 10, 8921, -1, 0 }); // Moonfire (Rank 2)
        spells.push_back({ 16689, -1, 10, -1, -1, 0 }); // Nature's Grasp (Rank 1)
        spells.push_back({ 5229, -1, 12, -1, -1, 0 }); // Enrage
        spells.push_back({ 8936, -1, 12, -1, -1, 0 }); // Regrowth (Rank 1)
        if (PhaseId >= 13)
            spells.push_back({ 50769, -1, 12, -1, -1, 0 }); // Revive (Rank 1)
        spells.push_back({ 782, -1, 14, 467, -1, 0 }); // Thorns (Rank 2)
        spells.push_back({ 5178, -1, 14, 5177, -1, 0 }); // Wrath (Rank 3)
        spells.push_back({ 5187, -1, 14, 5186, -1, 0 }); // Healing Touch (Rank 3)
        spells.push_back({ 5211, -1, 14, -1, -1, 0 }); // Bash (Rank 1)
        spells.push_back({ 8946, -1, 14, -1, -1, 1 }); // Cure Poison
        spells.push_back({ 779, -1, 16, -1, -1, 0 }); // Swipe (Bear) (Rank 1)
        spells.push_back({ 783, -1, PhaseId < 13 ? 20 : 16, -1, -1, 0 }); // Travel Form (Shapeshift)
        if (PhaseId >= 13)
            spells.push_back({ 1066, -1, 16, -1, -1, 0 }); // Aquatic Form (Shapeshift)
        spells.push_back({ 1430, -1, 16, 1058, -1, 0 }); // Rejuvenation (Rank 3)
        spells.push_back({ 8925, -1, 16, 8924, -1, 0 }); // Moonfire (Rank 3)
        spells.push_back({ 770, -1, 18, -1, -1, 0 }); // Faerie Fire
        spells.push_back({ 1062, -1, 18, 339, -1, 0 }); // Entangling Roots (Rank 2)
        spells.push_back({ 2637, -1, 18, -1, -1, 0 }); // Hibernate (Rank 1)
        spells.push_back({ 6808, -1, 18, 6807, -1, 0 }); // Maul (Rank 2)
        spells.push_back({ 8938, -1, 18, 8936, -1, 0 }); // Regrowth (Rank 2)
        spells.push_back({ 16810, -1, 18, 16689, -1, 0 }); // Nature's Grasp (Rank 2)
        spells.push_back({ 16857, -1, PhaseId < 13 ? 30 : 18, -1, -1, 0 }); // Faerie Fire (Feral)
        spells.push_back({ 768, -1, 20, -1, -1, 0 }); // Cat Form (Shapeshift)
        spells.push_back({ 1079, -1, 20, -1, -1, 0 }); // Rip (Rank 1)
        spells.push_back({ 1082, -1, 20, -1, -1, 0 }); // Claw (Rank 1)
        spells.push_back({ 1735, -1, 20, 99, -1, 0 }); // Demoralizing Roar (Rank 2)
        spells.push_back({ 2912, -1, 20, -1, -1, 0 }); // Starfire (Rank 1)
        spells.push_back({ 5188, -1, 20, 5187, -1, 0 }); // Healing Touch (Rank 4)
        spells.push_back({ 5215, -1, 20, -1, -1, 0 }); // Prowl
        spells.push_back({ 6756, -1, 20, 5232, -1, 0 }); // Mark of the Wild (Rank 3)
        spells.push_back({ 20484, -1, 20, -1, -1, 0 }); // Rebirth (Rank 1)
        spells.push_back({ 2090, -1, 22, 1430, -1, 0 }); // Rejuvenation (Rank 4)
        spells.push_back({ 2908, -1, 22, -1, -1, 0 }); // Soothe Animal (Rank 1)
        spells.push_back({ 5179, -1, 22, 5178, -1, 0 }); // Wrath (Rank 4)
        spells.push_back({ 5221, -1, 22, -1, -1, 0 }); // Shred (Rank 1)
        spells.push_back({ 8926, -1, 22, 8925, -1, 0 }); // Moonfire (Rank 4)
        spells.push_back({ 780, -1, 24, 779, -1, 0 }); // Swipe (Bear) (Rank 2)
        spells.push_back({ 1075, -1, 24, 782, -1, 0 }); // Thorns (Rank 3)
        spells.push_back({ 1822, -1, 24, -1, -1, 0 }); // Rake (Rank 1)
        spells.push_back({ 2782, -1, 24, -1, -1, 0 }); // Remove Curse
        spells.push_back({ 5217, -1, 24, -1, -1, 0 }); // Tiger's Fury (Rank 1)
        spells.push_back({ 8939, -1, 24, 8938, -1, 0 }); // Regrowth (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 50768, -1, 24, 50769, -1, 0 }); // Revive (Rank 2)
        spells.push_back({ 1850, -1, 26, -1, -1, 0 }); // Dash (Rank 1)
        spells.push_back({ 2893, -1, 26, -1, -1, 0 }); // Abolish Poison
        spells.push_back({ 5189, -1, 26, 5188, -1, 0 }); // Healing Touch (Rank 5)
        spells.push_back({ 6809, -1, 26, 6808, -1, 0 }); // Maul (Rank 3)
        spells.push_back({ 8949, -1, 26, 2912, -1, 0 }); // Starfire (Rank 2)
        spells.push_back({ 2091, -1, 28, 2090, -1, 0 }); // Rejuvenation (Rank 5)
        spells.push_back({ 3029, -1, 28, 1082, -1, 0 }); // Claw (Rank 2)
        spells.push_back({ 5195, -1, 28, 1062, -1, 0 }); // Entangling Roots (Rank 3)
        spells.push_back({ 5209, -1, 28, -1, -1, 0 }); // Challenging Roar
        spells.push_back({ 8927, -1, 28, 8926, -1, 0 }); // Moonfire (Rank 5)
        spells.push_back({ 8998, -1, 28, -1, -1, 0 }); // Cower (Rank 1)
        spells.push_back({ 9492, -1, 28, 1079, -1, 0 }); // Rip (Rank 2)
        spells.push_back({ 16811, -1, 28, 16810, -1, 0 }); // Nature's Grasp (Rank 3)
        spells.push_back({ 740, -1, 30, -1, -1, 0 }); // Tranquility (Rank 1)
        spells.push_back({ 5180, -1, 30, 5179, -1, 0 }); // Wrath (Rank 5)
        spells.push_back({ 5234, -1, 30, 6756, -1, 0 }); // Mark of the Wild (Rank 4)
        spells.push_back({ 6798, -1, 30, 5211, -1, 0 }); // Bash (Rank 2)
        spells.push_back({ 6800, -1, 30, 5221, -1, 0 }); // Shred (Rank 2)
        spells.push_back({ 8940, -1, 30, 8939, -1, 0 }); // Regrowth (Rank 4)
        spells.push_back({ 20739, -1, 30, 20484, -1, 0 }); // Rebirth (Rank 2)
        spells.push_back({ 24974, -1, 30, 5570, -1, 0 }); // Insect Swarm (Rank 2)
        spells.push_back({ 5225, -1, 32, -1, -1, 0 }); // Track Humanoids
        spells.push_back({ 6778, -1, 32, 5189, -1, 0 }); // Healing Touch (Rank 6)
        spells.push_back({ 6785, -1, 32, -1, -1, 0 }); // Ravage (Rank 1)
        spells.push_back({ 9490, -1, 32, 1735, -1, 0 }); // Demoralizing Roar (Rank 3)
        spells.push_back({ 22568, -1, 32, -1, -1, 0 }); // Ferocious Bite (Rank 1)
        spells.push_back({ 769, -1, 34, 780, -1, 0 }); // Swipe (Bear) (Rank 3)
        spells.push_back({ 1823, -1, 34, 1822, -1, 0 }); // Rake (Rank 2)
        spells.push_back({ 3627, -1, 34, 2091, -1, 0 }); // Rejuvenation (Rank 6)
        spells.push_back({ 8914, -1, 34, 1075, -1, 0 }); // Thorns (Rank 4)
        spells.push_back({ 8928, -1, 34, 8927, -1, 0 }); // Moonfire (Rank 6)
        spells.push_back({ 8950, -1, 34, 8949, -1, 0 }); // Starfire (Rank 3)
        spells.push_back({ 8972, -1, 34, 6809, -1, 0 }); // Maul (Rank 4)
        spells.push_back({ 6793, -1, 36, 5217, -1, 0 }); // Tiger's Fury (Rank 2)
        spells.push_back({ 8941, -1, 36, 8940, -1, 0 }); // Regrowth (Rank 5)
        spells.push_back({ 9005, -1, 36, -1, -1, 0 }); // Pounce (Rank 1)
        spells.push_back({ 9493, -1, 36, 9492, -1, 0 }); // Rip (Rank 3)
        spells.push_back({ 22842, -1, 36, -1, -1, 0 }); // Frenzied Regeneration
        if (PhaseId >= 13)
            spells.push_back({ 50767, -1, 36, 50768, -1, 0 }); // Revive (Rank 3)
        spells.push_back({ 5196, -1, 38, 5195, -1, 0 }); // Entangling Roots (Rank 4)
        spells.push_back({ 5201, -1, 38, 3029, -1, 0 }); // Claw (Rank 3)
        spells.push_back({ 6780, -1, 38, 5180, -1, 0 }); // Wrath (Rank 6)
        spells.push_back({ 8903, -1, 38, 6778, -1, 0 }); // Healing Touch (Rank 7)
        spells.push_back({ 8955, -1, 38, 2908, -1, 0 }); // Soothe Animal (Rank 2)
        spells.push_back({ 8992, -1, 38, 6800, -1, 0 }); // Shred (Rank 3)
        spells.push_back({ 16812, -1, 38, 16811, -1, 0 }); // Nature's Grasp (Rank 4)
        spells.push_back({ 18657, -1, 38, 2637, -1, 0 }); // Hibernate (Rank 2)
        spells.push_back({ 8907, -1, 40, 5234, -1, 0 }); // Mark of the Wild (Rank 5)
        spells.push_back({ 8910, -1, 40, 3627, -1, 0 }); // Rejuvenation (Rank 7)
        spells.push_back({ 8918, -1, 40, 740, -1, 0 }); // Tranquility (Rank 2)
        spells.push_back({ 8929, -1, 40, 8928, -1, 0 }); // Moonfire (Rank 7)
        spells.push_back({ 9000, -1, 40, 8998, -1, 0 }); // Cower (Rank 2)
        spells.push_back({ 9634, -1, 40, -1, -1, 0 }); // Dire Bear Form (Shapeshift)
        spells.push_back({ 16914, -1, 40, -1, -1, 0 }); // Hurricane (Rank 1)
        spells.push_back({ 20719, -1, 40, -1, -1, 0 }); // Feline Grace (Passive)
        spells.push_back({ 20742, -1, 40, 20739, -1, 0 }); // Rebirth (Rank 3)
        spells.push_back({ 22827, -1, 40, 22568, -1, 0 }); // Ferocious Bite (Rank 2)
        spells.push_back({ 24975, -1, 40, 24974, -1, 0 }); // Insect Swarm (Rank 3)
        spells.push_back({ 29166, -1, 40, -1, -1, 0 }); // Innervate
        if (PhaseId >= 13)
            spells.push_back({ 62600, -1, 40, -1, -1, 0 }); // Savage Defense (Passive)
        spells.push_back({ 6787, -1, 42, 6785, -1, 0 }); // Ravage (Rank 2)
        spells.push_back({ 8951, -1, 42, 8950, -1, 0 }); // Starfire (Rank 4)
        spells.push_back({ 9745, -1, 42, 8972, -1, 0 }); // Maul (Rank 5)
        spells.push_back({ 9747, -1, 42, 9490, -1, 0 }); // Demoralizing Roar (Rank 4)
        spells.push_back({ 9750, -1, 42, 8941, -1, 0 }); // Regrowth (Rank 6)
        spells.push_back({ 1824, -1, 44, 1823, -1, 0 }); // Rake (Rank 3)
        spells.push_back({ 9752, -1, 44, 9493, -1, 0 }); // Rip (Rank 4)
        spells.push_back({ 9754, -1, 44, 769, -1, 0 }); // Swipe (Bear) (Rank 4)
        spells.push_back({ 9756, -1, 44, 8914, -1, 0 }); // Thorns (Rank 5)
        spells.push_back({ 9758, -1, 44, 8903, -1, 0 }); // Healing Touch (Rank 8)
        spells.push_back({ 22812, -1, 44, -1, -1, 0 }); // Barkskin
        spells.push_back({ 8905, -1, 46, 6780, -1, 0 }); // Wrath (Rank 7)
        spells.push_back({ 8983, -1, 46, 6798, -1, 0 }); // Bash (Rank 3)
        spells.push_back({ 9821, -1, 46, 1850, -1, 0 }); // Dash (Rank 2)
        spells.push_back({ 9823, -1, 46, 9005, -1, 0 }); // Pounce (Rank 2)
        spells.push_back({ 9829, -1, 46, 8992, -1, 0 }); // Shred (Rank 4)
        spells.push_back({ 9833, -1, 46, 8929, -1, 0 }); // Moonfire (Rank 8)
        spells.push_back({ 9839, -1, 46, 8910, -1, 0 }); // Rejuvenation (Rank 8)
        spells.push_back({ 9845, -1, 48, 6793, -1, 0 }); // Tiger's Fury (Rank 3)
        spells.push_back({ 9849, -1, 48, 5201, -1, 0 }); // Claw (Rank 4)
        spells.push_back({ 9852, -1, 48, 5196, -1, 0 }); // Entangling Roots (Rank 5)
        spells.push_back({ 9856, -1, 48, 9750, -1, 0 }); // Regrowth (Rank 7)
        spells.push_back({ 16813, -1, 48, 16812, -1, 0 }); // Nature's Grasp (Rank 5)
        spells.push_back({ 22828, -1, 48, 22827, -1, 0 }); // Ferocious Bite (Rank 3)
        if (PhaseId >= 13)
            spells.push_back({ 50766, -1, 48, 50767, -1, 0 }); // Revive (Rank 4)
        spells.push_back({ 9862, -1, 50, 8918, -1, 0 }); // Tranquility (Rank 3)
        spells.push_back({ 9866, -1, 50, 6787, -1, 0 }); // Ravage (Rank 3)
        spells.push_back({ 9875, -1, 50, 8951, -1, 0 }); // Starfire (Rank 5)
        spells.push_back({ 9880, -1, 50, 9745, -1, 0 }); // Maul (Rank 6)
        spells.push_back({ 9884, -1, 50, 8907, -1, 0 }); // Mark of the Wild (Rank 6)
        spells.push_back({ 9888, -1, 50, 9758, -1, 0 }); // Healing Touch (Rank 9)
        spells.push_back({ 17401, -1, 50, 16914, -1, 0 }); // Hurricane (Rank 2)
        spells.push_back({ 20747, -1, 50, 20742, -1, 0 }); // Rebirth (Rank 4)
        if (PhaseId >= 7)
            spells.push_back({ 21849, -1, 50, -1, -1, 0 }); // Gift of the Wild (Rank 1)
        spells.push_back({ 24976, -1, 50, 24975, -1, 0 }); // Insect Swarm (Rank 4)
        spells.push_back({ 9834, -1, 52, 9833, -1, 0 }); // Moonfire (Rank 9)
        spells.push_back({ 9840, -1, 52, 9839, -1, 0 }); // Rejuvenation (Rank 9)
        spells.push_back({ 9892, -1, 52, 9000, -1, 0 }); // Cower (Rank 3)
        spells.push_back({ 9894, -1, 52, 9752, -1, 0 }); // Rip (Rank 5)
        spells.push_back({ 9898, -1, 52, 9747, -1, 0 }); // Demoralizing Roar (Rank 5)
        spells.push_back({ 9830, -1, 54, 9829, -1, 0 }); // Shred (Rank 5)
        spells.push_back({ 9857, -1, 54, 9856, -1, 0 }); // Regrowth (Rank 8)
        spells.push_back({ 9901, -1, 54, 8955, -1, 0 }); // Soothe Animal (Rank 3)
        spells.push_back({ 9904, -1, 54, 1824, -1, 0 }); // Rake (Rank 4)
        spells.push_back({ 9908, -1, 54, 9754, -1, 0 }); // Swipe (Bear) (Rank 5)
        spells.push_back({ 9910, -1, 54, 9756, -1, 0 }); // Thorns (Rank 6)
        spells.push_back({ 9912, -1, 54, 8905, -1, 0 }); // Wrath (Rank 8)
        spells.push_back({ 9827, -1, 56, 9823, -1, 0 }); // Pounce (Rank 3)
        spells.push_back({ 9889, -1, 56, 9888, -1, 0 }); // Healing Touch (Rank 10)
        spells.push_back({ 22829, -1, 56, 22828, -1, 0 }); // Ferocious Bite (Rank 4)
        spells.push_back({ 9835, -1, 58, 9834, -1, 0 }); // Moonfire (Rank 10)
        spells.push_back({ 9841, -1, 58, 9840, -1, 0 }); // Rejuvenation (Rank 10)
        spells.push_back({ 9850, -1, 58, 9849, -1, 0 }); // Claw (Rank 5)
        spells.push_back({ 9853, -1, 58, 9852, -1, 0 }); // Entangling Roots (Rank 6)
        spells.push_back({ 9867, -1, 58, 9866, -1, 0 }); // Ravage (Rank 4)
        spells.push_back({ 9876, -1, 58, 9875, -1, 0 }); // Starfire (Rank 6)
        spells.push_back({ 9881, -1, 58, 9880, -1, 0 }); // Maul (Rank 7)
        spells.push_back({ 17329, -1, 58, 16813, -1, 0 }); // Nature's Grasp (Rank 6)
        spells.push_back({ 18658, -1, 58, 18657, -1, 0 }); // Hibernate (Rank 3)
        if (PhaseId >= 7)
        {
            spells.push_back({ 33982, -1, 58, 33876, -1, 0 }); // Mangle (Cat) (Rank 2)
            spells.push_back({ 33986, -1, 58, 33878, -1, 0 }); // Mangle (Bear) (Rank 2)
        }
        spells.push_back({ 9846, -1, 60, 9845, -1, 0 }); // Tiger's Fury (Rank 4)
        spells.push_back({ 9858, -1, 60, 9857, -1, 0 }); // Regrowth (Rank 9)
        spells.push_back({ 9863, -1, 60, 9862, -1, 0 }); // Tranquility (Rank 4)
        spells.push_back({ 9885, -1, 60, 9884, -1, 0 }); // Mark of the Wild (Rank 7)
        spells.push_back({ 9896, -1, 60, 9894, -1, 0 }); // Rip (Rank 6)
        spells.push_back({ 17402, -1, 60, 17401, -1, 0 }); // Hurricane (Rank 3)
        spells.push_back({ 20748, -1, 60, 20747, -1, 0 }); // Rebirth (Rank 5)
        if (PhaseId >= 7)
            spells.push_back({ 21850, -1, 60, 21849, -1, 0 }); // Gift of the Wild (Rank 2)
        spells.push_back({ 24977, -1, 60, 24976, -1, 0 }); // Insect Swarm (Rank 5)
        if (PhaseId >= 7)
        {
            spells.push_back({ 25297, -1, 60, 9889, -1, 0 }); // Healing Touch (Rank 11)
            spells.push_back({ 25298, -1, 60, 9876, -1, 0 }); // Starfire (Rank 7)
            spells.push_back({ 25299, -1, 60, 9841, -1, 0 }); // Rejuvenation (Rank 11)
            spells.push_back({ 31018, -1, 60, 22829, -1, 0 }); // Ferocious Bite (Rank 5)
            spells.push_back({ 31709, -1, 60, 9892, -1, 0 }); // Cower (Rank 4)
        }
        if (PhaseId >= 7)
            spells.push_back({ 33943, -1, PhaseId < 13 ? 68 : 60, 34090, -1, 0 }); // Flight Form (Shapeshift)
        if (PhaseId >= 13)
            spells.push_back({ 50765, -1, 60, 50766, -1, 0 }); // Revive (Rank 5)
        if (PhaseId >= 7)
            spells.push_back({ 53223, -1, 60, 50516, -1, 0 }); // Typhoon (Rank 2)
        spells.push_back({ 26984, -1, 61, 9912, -1, 0 }); // Wrath (Rank 9)
        spells.push_back({ 27001, -1, 61, 9830, -1, 0 }); // Shred (Rank 6)
        spells.push_back({ 22570, -1, 62, -1, -1, 0 }); // Maim (Rank 1)
        spells.push_back({ 26978, -1, 62, 25297, -1, 0 }); // Healing Touch (Rank 12)
        spells.push_back({ 26998, -1, 62, 9898, -1, 0 }); // Demoralizing Roar (Rank 6)
        spells.push_back({ 24248, -1, 63, 31018, -1, 0 }); // Ferocious Bite (Rank 6)
        spells.push_back({ 26981, -1, 63, 25299, -1, 0 }); // Rejuvenation (Rank 12)
        spells.push_back({ 26987, -1, 63, 9835, -1, 0 }); // Moonfire (Rank 11)
        spells.push_back({ 26992, -1, 64, 9910, -1, 0 }); // Thorns (Rank 7)
        spells.push_back({ 26997, -1, 64, 9908, -1, 0 }); // Swipe (Bear) (Rank 6)
        spells.push_back({ 27003, -1, 64, 9904, -1, 0 }); // Rake (Rank 5)
        spells.push_back({ 33763, -1, 64, -1, -1, 0 }); // Lifebloom (Rank 1)
        spells.push_back({ 26980, -1, 65, 9858, -1, 0 }); // Regrowth (Rank 10)
        spells.push_back({ 33357, -1, 65, 9821, -1, 0 }); // Dash (Rank 3)
        spells.push_back({ 27005, -1, 66, 9867, -1, 0 }); // Ravage (Rank 5)
        spells.push_back({ 27006, -1, 66, 9827, -1, 0 }); // Pounce (Rank 4)
        spells.push_back({ 33745, -1, 66, -1, -1, 0 }); // Lacerate (Rank 1)
        spells.push_back({ 26986, -1, 67, 25298, -1, 0 }); // Starfire (Rank 8)
        spells.push_back({ 26996, -1, 67, 9881, -1, 0 }); // Maul (Rank 8)
        spells.push_back({ 27000, -1, 67, 9850, -1, 0 }); // Claw (Rank 6)
        spells.push_back({ 27008, -1, 67, 9896, -1, 0 }); // Rip (Rank 7)
        spells.push_back({ 26989, -1, 68, 9853, -1, 0 }); // Entangling Roots (Rank 7)
        spells.push_back({ 27009, -1, 68, 17329, -1, 0 }); // Nature's Grasp (Rank 7)
        spells.push_back({ 33983, -1, 68, 33982, -1, 0 }); // Mangle (Cat) (Rank 3)
        spells.push_back({ 33987, -1, 68, 33986, -1, 0 }); // Mangle (Bear) (Rank 3)
        spells.push_back({ 26979, -1, 69, 26978, -1, 0 }); // Healing Touch (Rank 13)
        spells.push_back({ 26982, -1, 69, 26981, -1, 0 }); // Rejuvenation (Rank 13)
        spells.push_back({ 26985, -1, 69, 26984, -1, 0 }); // Wrath (Rank 10)
        spells.push_back({ 26994, -1, 69, 20748, -1, 0 }); // Rebirth (Rank 6)
        spells.push_back({ 27004, -1, 69, 31709, -1, 0 }); // Cower (Rank 5)
        if (PhaseId >= 13)
            spells.push_back({ 50764, -1, 69, 50765, -1, 0 }); // Revive (Rank 6)
        spells.push_back({ 26983, -1, 70, 9863, -1, 0 }); // Tranquility (Rank 5)
        spells.push_back({ 26988, -1, 70, 26987, -1, 0 }); // Moonfire (Rank 12)
        spells.push_back({ 26990, -1, 70, 9885, -1, 0 }); // Mark of the Wild (Rank 8)
        if (PhaseId >= 13)
            spells.push_back({ 26991, -1, 70, 21850, -1, 0 }); // Gift of the Wild (Rank 3)
        spells.push_back({ 26995, -1, 70, 9901, -1, 0 }); // Soothe Animal (Rank 4)
        spells.push_back({ 27002, -1, 70, 27001, -1, 0 }); // Shred (Rank 7)
        spells.push_back({ 27012, -1, 70, 17402, -1, 0 }); // Hurricane (Rank 4)
        spells.push_back({ 27013, -1, 70, 24977, -1, 0 }); // Insect Swarm (Rank 6)
        spells.push_back({ 33786, -1, 70, -1, -1, 0 }); // Cyclone
        spells.push_back({ 53199, -1, 70, 48505, -1, 0 }); // Starfall (Rank 2)
        spells.push_back({ 53225, -1, 70, 53223, -1, 0 }); // Typhoon (Rank 3)
        spells.push_back({ 53248, -1, 70, 48438, -1, 0 }); // Wild Growth (Rank 2)
        spells.push_back({ 40120, -1, 71, 34091, -1, 0 }); // Swift Flight Form (Shapeshift)
        spells.push_back({ 48442, -1, 71, 26980, -1, 0 }); // Regrowth (Rank 11)
        spells.push_back({ 48559, -1, 71, 26998, -1, 0 }); // Demoralizing Roar (Rank 7)
        spells.push_back({ 49799, -1, 71, 27008, -1, 0 }); // Rip (Rank 8)
        spells.push_back({ 50212, -1, 71, 9846, -1, 0 }); // Tiger's Fury (Rank 5)
        spells.push_back({ 62078, -1, 71, -1, -1, 0 }); // Swipe (Cat) (Rank 1)
        spells.push_back({ 48450, -1, 72, 33763, -1, 0 }); // Lifebloom (Rank 2)
        spells.push_back({ 48464, -1, 72, 26986, -1, 0 }); // Starfire (Rank 9)
        spells.push_back({ 48561, -1, 72, 26997, -1, 0 }); // Swipe (Bear) (Rank 7)
        spells.push_back({ 48573, -1, 72, 27003, -1, 0 }); // Rake (Rank 6)
        spells.push_back({ 48576, -1, 72, 24248, -1, 0 }); // Ferocious Bite (Rank 7)
        spells.push_back({ 48479, -1, 73, 26996, -1, 0 }); // Maul (Rank 9)
        spells.push_back({ 48567, -1, 73, 33745, -1, 0 }); // Lacerate (Rank 2)
        spells.push_back({ 48569, -1, 73, 27000, -1, 0 }); // Claw (Rank 7)
        spells.push_back({ 48578, -1, 73, 27005, -1, 0 }); // Ravage (Rank 6)
        spells.push_back({ 48377, -1, 74, 26979, -1, 0 }); // Healing Touch (Rank 14)
        spells.push_back({ 48459, -1, 74, 26985, -1, 0 }); // Wrath (Rank 11)
        spells.push_back({ 49802, -1, 74, 22570, -1, 0 }); // Maim (Rank 2)
        spells.push_back({ 53307, -1, 74, 26992, -1, 0 }); // Thorns (Rank 8)
        spells.push_back({ 48440, -1, 75, 26982, -1, 0 }); // Rejuvenation (Rank 14)
        spells.push_back({ 48446, -1, 75, 26983, -1, 0 }); // Tranquility (Rank 6)
        spells.push_back({ 48462, -1, 75, 26988, -1, 0 }); // Moonfire (Rank 13)
        spells.push_back({ 48563, -1, 75, 33987, -1, 0 }); // Mangle (Bear) (Rank 4)
        spells.push_back({ 48565, -1, 75, 33983, -1, 0 }); // Mangle (Cat) (Rank 4)
        spells.push_back({ 48571, -1, 75, 27002, -1, 0 }); // Shred (Rank 8)
        spells.push_back({ 52610, -1, 75, -1, -1, 0 }); // Savage Roar (Rank 1)
        spells.push_back({ 53200, -1, 75, 53199, -1, 0 }); // Starfall (Rank 3)
        spells.push_back({ 53226, -1, 75, 53225, -1, 0 }); // Typhoon (Rank 4)
        spells.push_back({ 53249, -1, 75, 53248, -1, 0 }); // Wild Growth (Rank 3)
        spells.push_back({ 48575, -1, 76, 27004, -1, 0 }); // Cower (Rank 6)
        spells.push_back({ 48443, -1, 77, 48442, -1, 0 }); // Regrowth (Rank 12)
        spells.push_back({ 48560, -1, 77, 48559, -1, 0 }); // Demoralizing Roar (Rank 8)
        spells.push_back({ 48562, -1, 77, 48561, -1, 0 }); // Swipe (Bear) (Rank 8)
        spells.push_back({ 49803, -1, 77, 27006, -1, 0 }); // Pounce (Rank 5)
        spells.push_back({ 48465, -1, 78, 48464, -1, 0 }); // Starfire (Rank 10)
        spells.push_back({ 48574, -1, 78, 48573, -1, 0 }); // Rake (Rank 7)
        spells.push_back({ 48577, -1, 78, 48576, -1, 0 }); // Ferocious Bite (Rank 8)
        spells.push_back({ 53308, -1, 78, 26989, -1, 0 }); // Entangling Roots (Rank 8)
        spells.push_back({ 53312, -1, 78, 27009, -1, 0 }); // Nature's Grasp (Rank 8)
        spells.push_back({ 48378, -1, 79, 48377, -1, 0 }); // Healing Touch (Rank 15)
        spells.push_back({ 48461, -1, 79, 48459, -1, 0 }); // Wrath (Rank 12)
        spells.push_back({ 48477, -1, 79, 26994, -1, 0 }); // Rebirth (Rank 7)
        spells.push_back({ 48480, -1, 79, 48479, -1, 0 }); // Maul (Rank 10)
        spells.push_back({ 48570, -1, 79, 48569, -1, 0 }); // Claw (Rank 8)
        spells.push_back({ 48579, -1, 79, 48578, -1, 0 }); // Ravage (Rank 7)
        spells.push_back({ 50213, -1, 79, 50212, -1, 0 }); // Tiger's Fury (Rank 6)
        spells.push_back({ 48441, -1, 80, 48440, -1, 0 }); // Rejuvenation (Rank 15)
        spells.push_back({ 48447, -1, 80, 48446, -1, 0 }); // Tranquility (Rank 7)
        spells.push_back({ 48451, -1, 80, 48450, -1, 0 }); // Lifebloom (Rank 3)
        spells.push_back({ 48463, -1, 80, 48462, -1, 0 }); // Moonfire (Rank 14)
        spells.push_back({ 48467, -1, 80, 27012, -1, 0 }); // Hurricane (Rank 5)
        spells.push_back({ 48468, -1, 80, 27013, -1, 0 }); // Insect Swarm (Rank 7)
        spells.push_back({ 48469, -1, 80, 26990, -1, 0 }); // Mark of the Wild (Rank 9)
        spells.push_back({ 48470, -1, 80, 26991, -1, 0 }); // Gift of the Wild (Rank 4)
        spells.push_back({ 48564, -1, 80, 48563, -1, 0 }); // Mangle (Bear) (Rank 5)
        spells.push_back({ 48566, -1, 80, 48565, -1, 0 }); // Mangle (Cat) (Rank 5)
        spells.push_back({ 48568, -1, 80, 48567, -1, 0 }); // Lacerate (Rank 3)
        spells.push_back({ 48572, -1, 80, 48571, -1, 0 }); // Shred (Rank 9)
        spells.push_back({ 49800, -1, 80, 49799, -1, 0 }); // Rip (Rank 9)
        spells.push_back({ 50464, -1, 80, -1, -1, 0 }); // Nourish (Rank 1)
        spells.push_back({ 50763, -1, 80, 50764, -1, 0 }); // Revive (Rank 7)
        spells.push_back({ 53201, -1, 80, 53200, -1, 0 }); // Starfall (Rank 4)
        spells.push_back({ 53251, -1, 80, 53249, -1, 0 }); // Wild Growth (Rank 4)
        spells.push_back({ 61384, -1, 80, 53226, -1, 0 }); // Typhoon (Rank 5)
        break;
    }

    return spells;
}

std::vector<std::vector<int>> LearnSpells::GetProficiencies(uint8 classId)
{
    std::vector<std::vector<int>> spells;

    switch (classId)
    {
    case CLASS_WARRIOR:
        spells = {
            { 196, 0 }, // One-Handed Axes
            { 197, 0 }, // Two-Handed Axes
            { 198, 0 }, // One-Handed Maces
            { 199, 0 }, // Two-Handed Maces
            { 200, 0 }, // Polearms
            { 201, 0 }, // One-Handed Swords
            { 202, 0 }, // Two-Handed Swords
            { 227, 0 }, // Staves
            { 264, 0 }, // Bows
            { 266, 0 }, // Guns
            { 1180, 0 }, // Daggers
            { 5011, 0 }, // Crossbows
            { 15590, 0 }, // Fist Weapons
            { 3127, 6 }, // Parry (Passive)
            { 674, 20 }, // Dual Wield (Passive)
            { 750, 40 } // Plate Mail
        };
        break;
    case CLASS_PALADIN:
        spells = {
            { 196, 0 }, // One-Handed Axes
            { 197, 0 }, // Two-Handed Axes
            { 198, 0 }, // One-Handed Maces
            { 199, 0 }, // Two-Handed Maces
            { 200, 0 }, // Polearms
            { 201, 0 }, // One-Handed Swords
            { 202, 0 }, // Two-Handed Swords
            { 3127, 8 }, // Parry (Passive)
            { 750, 40 } // Plate Mail
        };
        break;
    case CLASS_HUNTER:
        spells = {
            { 196, 0 }, // One-Handed Axes
            { 197, 0 }, // Two-Handed Axes
            { 200, 0 }, // Polearms
            { 201, 0 }, // One-Handed Swords
            { 202, 0 }, // Two-Handed Swords
            { 227, 0 }, // Staves
            { 264, 0 }, // Bows
            { 266, 0 }, // Guns
            { 1180, 0 }, // Daggers
            { 5011, 0 }, // Crossbows
            { 15590, 0 }, // Fist Weapons
            { 3127, 8 }, // Parry (Passive)
            { 674, 20 }, // Dual Wield (Passive)
            { 8737, 40 } // Mail
        };
        break;
    case CLASS_ROGUE:
        spells = {
            { 196, 0 }, // One-Handed Axes
            { 198, 0 }, // One-Handed Maces
            { 201, 0 }, // One-Handed Swords
            { 264, 0 }, // Bows
            { 266, 0 }, // Guns
            { 1180, 0 }, // Daggers
            { 5011, 0 }, // Crossbows
            { 15590, 0 }, // Fist Weapons
            { 674, 10 }, // Dual Wield (Passive)
            { 3127, 12 } // Parry (Passive)
        };
        break;
    case CLASS_PRIEST:
        spells = {
            { 198, 0 }, // One-Handed Maces
            { 227, 0 }, // Staves
            { 1180, 0 }, // Daggers
            { 5009, 0 } // Wands
        };
        break;
    case CLASS_DEATH_KNIGHT:
        spells = {
            { 196, 0 }, // One-Handed Axes
            { 197, 0 }, // Two-Handed Axes
            { 198, 0 }, // One-Handed Maces
            { 199, 0 }, // Two-Handed Maces
            { 200, 0 }, // Polearms
            { 201, 0 }, // One-Handed Swords
            { 202, 0 }, // Two-Handed Swords
            { 3127, 12 }, // Parry (Passive)
            { 674, 20 }, // Dual Wield (Passive)
            { 750, 40 } // Plate Mail
        };
        break;
    case CLASS_SHAMAN:
        spells = {
            { 196, 0 }, // One-Handed Axes
            { 197, 0 }, // Two-Handed Axes
            { 198, 0 }, // One-Handed Maces
            { 199, 0 }, // Two-Handed Maces
            { 227, 0 }, // Staves
            { 1180, 0 }, // Daggers
            { 15590, 0 }, // Fist Weapons
            { 8737, 40 } // Mail
        };
        break;
    case CLASS_MAGE:
        spells = {
            { 201, 0 }, // One-Handed Swords
            { 227, 0 }, // Staves
            { 1180, 0 }, // Daggers
            { 5009, 0 } // Wands
        };
        break;
    case CLASS_WARLOCK:
        spells = {
            { 201, 0 }, // One-Handed Swords
            { 227, 0 }, // Staves
            { 1180, 0 }, // Daggers
            { 5009, 0 } // Wands
        };
        break;
    default: // CLASS_DRUID
        spells = {
            { 198, 0 }, // One-Handed Maces
            { 199, 0 }, // Two-Handed Maces
            { 200, 0 }, // Polearms
            { 227, 0 }, // Staves
            { 1180, 0 }, // Daggers
            { 15590, 0 } // Fist Weapons
        };
        break;
    }

    return spells;
}

std::vector<std::vector<int>> LearnSpells::GetMounts(uint8 raceId)
{
    std::vector<std::vector<int>> spells;

    spells.push_back({ 33388, -1, -1, -1, ApprenticeRidingRequiredLevel, -1, -1, 0 }); // Apprentice Riding
    spells.push_back({ 5784, -1, -1, 9, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Felsteed
    spells.push_back({ 13819, 0, -1, 2, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Summon Warhorse
    spells.push_back({ 34769, 1, -1, 2, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Warhorse

    spells.push_back({ 33391, -1, -1, -1, JourneymanRidingRequiredLevel, 33388, -1, 0 }); // Journeyman Riding
    spells.push_back({ 23161, -1, -1, 9, JourneymanRidingRequiredLevel, 33391, -1, 1 }); // Dreadsteed
    spells.push_back({ 23214, 0, -1, 2, JourneymanRidingRequiredLevel, 33391, -1, 1 }); // Summon Charger
    spells.push_back({ 34767, 1, -1, 2, JourneymanRidingRequiredLevel, 33391, -1, 1 }); // Charger
    spells.push_back({ 48778, -1, -1, 6, 60, 33391, -1, 0 }); // Acherus Deathcharger

    if (PhaseId >= 7)
    {
        spells.push_back({ 34090, -1, -1, -1, ExpertRidingRequiredLevel, 33391, -1, 0 }); // Expert Riding
        spells.push_back({ 32235, 0, -1, -1, ExpertRidingRequiredLevel, 34090, -1, 0 }); // Golden Gryphon
        spells.push_back({ 32239, 0, -1, -1, ExpertRidingRequiredLevel, 34090, -1, 0 }); // Ebon Gryphon
        spells.push_back({ 32240, 0, -1, -1, ExpertRidingRequiredLevel, 34090, -1, 0 }); // Snowy Gryphon
        spells.push_back({ 32243, 1, -1, -1, ExpertRidingRequiredLevel, 34090, -1, 0 }); // Tawny Wind Rider
        spells.push_back({ 32244, 1, -1, -1, ExpertRidingRequiredLevel, 34090, -1, 0 }); // Blue Wind Rider
        spells.push_back({ 32245, 1, -1, -1, ExpertRidingRequiredLevel, 34090, -1, 0 }); // Green Wind Rider

        spells.push_back({ 34091, -1, -1, -1, ArtisanRidingRequiredLevel, 34090, -1, 0 }); // Artisan Riding
        spells.push_back({ 32242, 0, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Blue Gryphon
        spells.push_back({ 32246, 1, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Red Wind Rider
        spells.push_back({ 32289, 0, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Red Gryphon
        spells.push_back({ 32290, 0, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Green Gryphon
        spells.push_back({ 32292, 0, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Purple Gryphon
        spells.push_back({ 32295, 1, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Green Wind Rider
        spells.push_back({ 32296, 1, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Yellow Wind Rider
        spells.push_back({ 32297, 1, -1, -1, ArtisanRidingRequiredLevel, 34091, -1, 0 }); // Swift Purple Wind Rider
    }

    if (PhaseId >= 13)
        spells.push_back({ 54197, -1, -1, -1, ColdWeatherFlyingRequiredLevel, 34090, -1, 0 }); // Cold Weather Flying (Passive)

    switch (raceId)
    {
    case RACE_HUMAN:
        spells.push_back({ 458, -1, 1, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Brown Horse
        spells.push_back({ 472, -1, 1, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Pinto
        spells.push_back({ 6648, -1, 1, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Chestnut Mare
        spells.push_back({ 23227, -1, 1, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Palomino
        spells.push_back({ 23228, -1, 1, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift White Steed
        spells.push_back({ 23229, -1, 1, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Brown Steed
        break;
    case RACE_ORC:
        spells.push_back({ 580, -1, 2, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Timber Wolf
        spells.push_back({ 6653, -1, 2, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Dire Wolf
        spells.push_back({ 6654, -1, 2, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Brown Wolf
        spells.push_back({ 64658, -1, 2, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Black Wolf
        spells.push_back({ 23250, -1, 2, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Brown Wolf
        spells.push_back({ 23251, -1, 2, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Timber Wolf
        spells.push_back({ 23252, -1, 2, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Gray Wolf
        break;
    case RACE_DWARF:
        spells.push_back({ 6777, -1, 3, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Gray Ram
        spells.push_back({ 6898, -1, 3, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // White Ram
        spells.push_back({ 6899, -1, 3, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Brown Ram
        spells.push_back({ 23238, -1, 3, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Brown Ram
        spells.push_back({ 23239, -1, 3, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Gray Ram
        spells.push_back({ 23240, -1, 3, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift White Ram
        break;
    case RACE_NIGHTELF:
        spells.push_back({ 8394, -1, 4, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Striped Frostsaber
        spells.push_back({ 10789, -1, 4, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Spotted Frostsaber
        spells.push_back({ 10793, -1, 4, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Striped Nightsaber
        spells.push_back({ 66847, -1, 4, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Striped Dawnsaber
        spells.push_back({ 23219, -1, 4, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Mistsaber
        spells.push_back({ 23221, -1, 4, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Frostsaber
        spells.push_back({ 23338, -1, 4, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Stormsaber
        break;
    case RACE_UNDEAD_PLAYER:
        spells.push_back({ 17462, -1, 5, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Red Skeletal Horse
        spells.push_back({ 17463, -1, 5, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Blue Skeletal Horse
        spells.push_back({ 17464, -1, 5, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Brown Skeletal Horse
        spells.push_back({ 64977, -1, 5, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Black Skeletal Horse
        spells.push_back({ 17465, -1, 5, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Green Skeletal Warhorse
        spells.push_back({ 23246, -1, 5, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Purple Skeletal Warhorse
        spells.push_back({ 66846, -1, 5, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Ochre Skeletal Warhorse
        break;
    case RACE_TAUREN:
        spells.push_back({ 18989, -1, 6, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Gray Kodo
        spells.push_back({ 18990, -1, 6, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Brown Kodo
        spells.push_back({ 64657, -1, 6, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // White Kodo
        spells.push_back({ 23247, -1, 6, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Great White Kodo
        spells.push_back({ 23248, -1, 6, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Great Gray Kodo
        spells.push_back({ 23249, -1, 6, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Great Brown Kodo
        break;
    case RACE_GNOME:
        spells.push_back({ 10873, -1, 7, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Red Mechanostrider
        spells.push_back({ 10969, -1, 7, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Blue Mechanostrider
        spells.push_back({ 17453, -1, 7, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Green Mechanostrider
        spells.push_back({ 17454, -1, 7, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Unpainted Mechanostrider
        spells.push_back({ 23222, -1, 7, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Yellow Mechanostrider
        spells.push_back({ 23223, -1, 7, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift White Mechanostrider
        spells.push_back({ 23225, -1, 7, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Green Mechanostrider
        break;
    case RACE_TROLL:
        spells.push_back({ 8395, -1, 8, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Emerald Raptor
        spells.push_back({ 10796, -1, 8, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Turquoise Raptor
        spells.push_back({ 10799, -1, 8, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Violet Raptor
        spells.push_back({ 23241, -1, 8, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Blue Raptor
        spells.push_back({ 23242, -1, 8, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Olive Raptor
        spells.push_back({ 23243, -1, 8, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Orange Raptor
        break;
    case RACE_BLOODELF:
        spells.push_back({ 34795, -1, 10, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Red Hawkstrider
        spells.push_back({ 35018, -1, 10, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Purple Hawkstrider
        spells.push_back({ 35020, -1, 10, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Blue Hawkstrider
        spells.push_back({ 35022, -1, 10, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Black Hawkstrider
        spells.push_back({ 33660, -1, 10, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Pink Hawkstrider
        spells.push_back({ 35025, -1, 10, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Green Hawkstrider
        spells.push_back({ 35027, -1, 10, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Swift Purple Hawkstrider
        break;
    default: // RACE_DRAENEI
        spells.push_back({ 34406, -1, 11, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Brown Elekk
        spells.push_back({ 35710, -1, 11, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Gray Elekk
        spells.push_back({ 35711, -1, 11, -1, ApprenticeRidingRequiredLevel, 33388, -1, 0 }); // Purple Elekk
        spells.push_back({ 35712, -1, 11, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Great Green Elekk
        spells.push_back({ 35713, -1, 11, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Great Blue Elekk
        spells.push_back({ 35714, -1, 11, -1, JourneymanRidingRequiredLevel, 33391, -1, 0 }); // Great Purple Elekk
        break;
    }

    return spells;
}
