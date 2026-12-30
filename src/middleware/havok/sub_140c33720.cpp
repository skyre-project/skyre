// name: hkpCollectionCollectionAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkpCollectionCollectionAgent3's process and midphase functions and hkListAgent3's create)
// sub_140c33720: initializes a 0x78-byte handler/callback structure
#include <stdint.h>

namespace {
// Struct_140c33720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c33720_a1 {
    void* createFunc;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned long long cleanupFunc;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    void* updateFilterFunc;                        // 30  src: GUESS (medium)
    void* calcStatisticsFunc;                        // 38  src: GUESS (medium)
    void* unk40;                        // 40
    void* warpTimeFunc;                        // 48  src: GUESS (medium)
    unsigned long long unk50;           // 50
    void* processFunc;                        // 58  src: GUESS (medium)
    void* processMidphaseFunc;                        // 60  src: GUESS (medium)
    void* processPostMidphaseFunc;                        // 68  src: GUESS (medium)
    unsigned char unk70;                // 70
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140c33720_a1) == 0x78, "Struct_140c33720_a1 layout");
}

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

extern "C" void sub_140c33720(Struct_140c33720_a1* funcTable /* src: GUESS (high) */) {
    funcTable->createFunc = (void*)&hkListAgent3_create;
    funcTable->processFunc = (void*)&hkpCollectionCollectionAgent3_process;
    funcTable->processMidphaseFunc = (void*)&hkpCollectionCollectionAgent3_process_midphase;
    funcTable->processPostMidphaseFunc = (void*)&hkpCollectionCollectionAgent3_process_postMidphase;
    funcTable->updateFilterFunc = (void*)&hkpCollectionCollectionAgent3_updateFilter;
    funcTable->calcStatisticsFunc = (void*)&hkpCollectionCollectionAgent3_calcStatistics;
    funcTable->unk40 = (void*)&sub_140c33890;
    funcTable->warpTimeFunc = (void*)&hkpAgent_WarpTime_338b0;
    funcTable->unk08 = (void*)&sub_140c31000;
    funcTable->unk50 = 0;
    funcTable->cleanupFunc = 0;
    funcTable->unk18 = 0;
    funcTable->unk20 = 0;
    funcTable->unk28 = 0;
    funcTable->unk70 = 1;
}
