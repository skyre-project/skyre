// name: hkpSimulation::collideEntitiesNarrowPhaseDiscrete  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimulation::collideEntitiesNarrowPhaseDiscrete(hkpEntity * *,int,hkpProcessCollisionInput const &,hkpSimulation::FindContacts))
// sub_140b6da30: forwards (a1..a4, sub_140b6f210, a5) to sub_140b6e8f0.
#include "types/hkpSimulation.h"
#include "types/hkpProcessCollisionInput.h"
extern "C" long long hkpSimulation_processAgentsOfEntities(char*, void*, int, char*, void*, int);  // 140b6e8f0
extern "C" long long hkpSimulation_processAgentCollideDiscrete(void* a1, char* entry, char* input, char* output);  // 140b6f210

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140b6e8f0 (mov r14,rcx; mov r9,rdx -> mov r13,[r9+rcx*8]; mov rbx,r9), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140b6da30_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b6da30(hkpSimulation* self, Opaque_140b6da30_a2* entities, int numEntities, hkpProcessCollisionInput* input, int findExtraContacts) {
    return hkpSimulation_processAgentsOfEntities((char*)self, entities, numEntities, (char*)input, (void*)hkpSimulation_processAgentCollideDiscrete, findExtraContacts);
}
