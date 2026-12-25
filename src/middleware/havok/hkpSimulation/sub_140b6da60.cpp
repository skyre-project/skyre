// name: hkpSimulation::resetCollisionInformationForEntities  // src: HAVOK_SDK (vtable slot 0xc of hkpSimulation, declared by hkpSimulation: void resetCollisionInformationForEntities(void* entities, std::int32_t numEntities, hkpWorld* world, std::int32_t resetInfo))
// Forgets the saved collision results of the entities, so that the next step computes them again. `resetInfo` says which.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"

typedef void ProcessAgentFunction(void* agentEntry, void* collisionInput, void* result);

extern "C" ProcessAgentFunction sub_140b6f2d0;  // resets one contact agent
extern "C" void hkpSimulation_processAgentsOfEntities(hkpSimulation* self, void* entities, int count, hkpProcessCollisionInput* input, ProcessAgentFunction* process,
                                                      int unknown);  // runs a function on all contact agents of the entities
extern "C" void sub_140b67eb0(void* entities, int count);

extern "C" void sub_140b6da60(hkpSimulation* self, void* entities, int count, hkpWorld* world, int resetInfo) {
    const int kResetAgents = 2;
    const int kResetEntities = 4;

    if (resetInfo & kResetAgents)
        hkpSimulation_processAgentsOfEntities(self, entities, count, world->collisionInput, sub_140b6f2d0, 0);
    if (resetInfo & kResetEntities)
        sub_140b67eb0(entities, count);
}
