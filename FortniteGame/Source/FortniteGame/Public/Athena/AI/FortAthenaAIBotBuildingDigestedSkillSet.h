#pragma once

#include "Reflection.h"
#include "UObject/Object.h"

// What a bot's skill makes of AI_skill_phoebe_bot_building: how long its DefensiveBuilding evaluator waits between two builds
// (21.40 OnEnter 0x1535BDFF0: max(DefensiveBuildingDelayBetweenBuilds + U(-Deviation, Deviation), 0)). 12.60's table has 15 s
// up to skill 1400, 10 at 1800, 8 at 2200 and 5 at 3000.
class UFortAthenaAIBotBuildingDigestedSkillSet : public UObject
{
    DefineUnrealClass(UFortAthenaAIBotBuildingDigestedSkillSet, FortniteGame)

public:
    DefineUProperty(float, DefensiveBuildingDelayBetweenBuilds)
    DefineUProperty(float, DefensiveBuildingDelayDeviationBetweenBuilds)
    static bool IsAvailable() { return StaticClass() && Member_DefensiveBuildingDelayBetweenBuilds.IsAvailable() && Member_DefensiveBuildingDelayDeviationBetweenBuilds.IsAvailable(); }
};
