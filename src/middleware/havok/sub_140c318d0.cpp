// name: hkConvexListAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkConvexListAgent3's create, process and the other functions)
// sub_140c318d0: initializes function pointer table on object at a1
#include <stdint.h>
#include "types/hkpCollisionDispatcher__Agent3Funcs.h"
#include <intrin.h>

extern "C" long long hkConvexListAgent3_create(void* a1, long long agent3Input, void* agentEntry);  // 140c31240
extern "C" uint64_t hkConvexListAgent3_process(uint64_t* pairInput, char* entry, unsigned char* cache, __m128* normalOut, void** output);  // 140c31270
extern "C" void sub_140c31790();
extern "C" void hkPredGskAgent3_cleanup_Thunk(__int64 aw1, __int64 aw2, __int64 aw3, __int64 aw4);  // 140c317c0
extern "C" void sub_140c317d0(char* a, char* b);
extern "C" void sub_140c317f0();
extern "C" void sub_140c31810();
extern "C" void sub_140c31830();
extern "C" void hkConvexListAgent3_updateFilter(char* a1, char* a2, void* a3, void** a4, void* cdBody, void* collisionInput, void* contactMgr);  // 140c31960
extern "C" __int64 hkConvexListAgent3_calcStatistics(__int64 a1, char* data, void* input, char* collector);  // 140c319f0
extern "C" void sub_140c31a50(char* a, char* b, char* c);
extern "C" void Agent3Track_warpTime();  // 140c31a70

extern "C" void sub_140c318d0(hkpCollisionDispatcher__Agent3Funcs* funcTable /* src: GUESS (high) */) {
    funcTable->createFunc = (void*)&hkConvexListAgent3_create;
    funcTable->processFunc = (void*)&hkConvexListAgent3_process;
    funcTable->sepNormalFunc = (void*)&sub_140c31790;
    funcTable->cleanupFunc = (void*)&hkPredGskAgent3_cleanup_Thunk;
    funcTable->removePointFunc = (void*)&sub_140c317d0;
    funcTable->commitPotentialFunc = (void*)&sub_140c317f0;
    funcTable->createZombieFunc = (void*)&sub_140c31810;
    funcTable->updateFilterFunc = (void*)&hkConvexListAgent3_updateFilter;
    funcTable->calcStatisticsFunc = (void*)&hkConvexListAgent3_calcStatistics;
    funcTable->invalidateTimFunc = (void*)&sub_140c31a50;
    funcTable->warpTimeFunc = (void*)&Agent3Track_warpTime;
    funcTable->destroyFunc = (void*)&sub_140c31830;
    funcTable->isPredictive = 1;
}
