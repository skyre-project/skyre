// name: hkpCollectionCollectionAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkpCollectionCollectionAgent3's process and midphase functions and hkListAgent3's create)
// sub_140c33720: initializes a 0x78-byte handler/callback structure
#include <stdint.h>
#include "types/hkpCollisionDispatcher__Agent3Funcs.h"

namespace {
struct KeyStream;
struct CollInput;
}

extern "C" __int64 hkListAgent3_create(__int64 a1, __int64 a2, __int64 a3);  // 140c30a10
extern "C" void sub_140c31000(char* a, char* b, char* c, char* d, unsigned long long e);
extern "C" int32_t* hkpCollectionCollectionAgent3_process_midphase(void** agent, int32_t* keyCountOut, KeyStream* keyStream);  // 140c32bf0
extern "C" unsigned int* hkpCollectionCollectionAgent3_process_postMidphase(void** agent, unsigned int* keyCountIn, void* keyStream, void* keyConsumer);  // 140c33050
extern "C" char* hkpCollectionCollectionAgent3_process(const CollInput* collInput, void* a2, char* agentSlot, void* a4, void* outBuf);  // 140c33280
extern "C" void hkpCollectionCollectionAgent3_updateFilter(char* a1, char* agentData, long long* bodyA, long long* bodyB, long long input, long long contactMgr, long long constraintOwner);  // 140c337b0
extern "C" long long hkpCollectionCollectionAgent3_calcStatistics(void* a1, void* agentData, void* input, void* collector);  // 140c33830
extern "C" void sub_140c33890(char* a, char* b, char* c);
extern "C" void hkpAgent_WarpTime_338b0(void* a1, void* a2, float a3, float a4);  // 140c338b0

extern "C" void sub_140c33720(hkpCollisionDispatcher__Agent3Funcs* funcTable /* src: GUESS (high) */) {
    funcTable->createFunc = (void*)&hkListAgent3_create;
    funcTable->processFunc = (void*)&hkpCollectionCollectionAgent3_process;
    funcTable->processMidphaseFunc = (void*)&hkpCollectionCollectionAgent3_process_midphase;
    funcTable->processPostMidphaseFunc = (void*)&hkpCollectionCollectionAgent3_process_postMidphase;
    funcTable->updateFilterFunc = (void*)&hkpCollectionCollectionAgent3_updateFilter;
    funcTable->calcStatisticsFunc = (void*)&hkpCollectionCollectionAgent3_calcStatistics;
    funcTable->invalidateTimFunc = (void*)&sub_140c33890;
    funcTable->warpTimeFunc = (void*)&hkpAgent_WarpTime_338b0;
    funcTable->destroyFunc = (void*)&sub_140c31000;
    funcTable->sepNormalFunc = 0;
    funcTable->cleanupFunc = 0;
    funcTable->removePointFunc = 0;
    funcTable->commitPotentialFunc = 0;
    funcTable->createZombieFunc = 0;
    funcTable->isPredictive = 1;
}
