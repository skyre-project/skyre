// name: hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous(hkpEntity * *,int,hkpProcessCollisionInput const &))
// sub_1410d54f0: forwards args to sub_140b6e8f0 with sub_1410d5520 callback and 0 as stack args.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpContinuousSimulation.h"
extern "C" void* hkpContinuousSimulation_processAgentCollideContinuous(void* self, char* entry, char* processInput, char* processOutput);  // 1410d5520
extern "C" void hkpSimulation_processAgentsOfEntities(long long, long long, int, long long, void*, int);  // 140b6e8f0

extern "C" void sub_1410d54f0(hkpContinuousSimulation* self, long long entities, int numEntities, hkpProcessCollisionInput* input) {
    hkpSimulation_processAgentsOfEntities((long long)self, entities, numEntities, (long long)input, (void*)hkpContinuousSimulation_processAgentCollideContinuous, 0);
}
