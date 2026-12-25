// name: hkpDefaultWorldMaintenanceMgr::resetWorldTime  // src: HAVOK_SDK (similar code, object vote 0.806, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpDefaultWorldMaintenanceMgr::resetWorldTime(hkpWorld *,hkStepInfo &))
// Sets the clock of a physics world back to the manager's time. All times that are kept in the world move by the same amount.
#include "types/hkpDefaultWorldMaintenanceMgr.h"
#include "types/hkpEntity.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpSimulation.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

extern "C" void hkpWorldAgentUtil_warpTime(hkpSimulationIsland* island, float time, float newTime, hkpProcessCollisionInput* input);  // 140b7f270

namespace {
constexpr float kNoLimit = -1.0f;  // simulateUntilTime is not used

struct MaintenanceMgr {
    void* unk00[2];                     // 00
    float initialTime;                  // 10
};
}

extern "C" void sub_140b80d60(MaintenanceMgr* self, hkpWorld* world, hkStepInfo* stepInfo) {
    const float deltaTime = stepInfo->endTime - stepInfo->startTime;
    hkStepInfo& worldStep = world->dynamicsStepInfo.stepInfo;
    worldStep.startTime = self->initialTime;
    worldStep.endTime = self->initialTime + deltaTime;
    worldStep.deltaTime = deltaTime;
    worldStep.invDeltaTime = 1.0f / deltaTime;

    const float shift = self->initialTime - stepInfo->startTime;
    hkpSimulation* simulation = world->simulation;
    simulation->currentTime += shift;
    simulation->currentPsiTime = worldStep.startTime;
    if (simulation->simulateUntilTime != kNoLimit)
        simulation->simulateUntilTime += shift;

    for (int i = 0; i < world->activeSimulationIslands.size; ++i) {
        hkpSimulationIsland* island = world->activeSimulationIslands.items[i];
        hkpEntity** entities = (hkpEntity**)island->entities.unk00;
        for (int j = 0; j < island->entities.unk08; ++j)
            entities[j]->motion.motionState.sweptTransform.centerOfMass0.w += shift;  // the time of the position is there
        hkpWorldAgentUtil_warpTime(island, stepInfo->endTime, worldStep.endTime, world->collisionInput);
    }
    world->simulation->warpTime(shift);

    *stepInfo = worldStep;
    world->collisionInput->stepInfo = worldStep;
}
