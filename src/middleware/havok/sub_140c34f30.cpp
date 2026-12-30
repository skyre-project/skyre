// name: hkBvTreeAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkBvTreeAgent3's process and midphase functions and hkListAgent3's create)
// sub_140c34f30: fills an hkpCollisionDispatcher::AgentFuncs record (0x71 bytes) for 140c34f300:
// create/getPenetrations/getClosestPoints/linearCast + their bodyA/B-swapped variants, the shared
// update function at +8, null multi-thread slots +0x10..+0x28/+0x50, isPredictive = 1.
#include <stdint.h>

namespace {
// Struct_140c34f30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c34f30_a1 {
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
static_assert(sizeof(Struct_140c34f30_a1) == 0x78, "Struct_140c34f30_a1 layout");
}

extern "C" void hkListAgent3_create();  // 140c30a10
extern "C" void hkBvTreeAgent3_process();  // 140c34cc0
extern "C" void hkBvTreeAgent3_process_midphase();  // 140c348c0
extern "C" void hkBvTreeAgent3_process_postMidphase();  // 140c34b80
extern "C" void hkBvTreeAgent3_updateFilter();  // 140c34fc0
extern "C" void hkBvTreeAgent3_calcStatistics();  // 140c35040
extern "C" void sub_140c350a0();
extern "C" void hkpAgent_WarpTime_350c0();  // 140c350c0
extern "C" void sub_140c31000();

extern "C" void* sub_140c34f30(Struct_140c34f30_a1* funcTable /* src: GUESS (high) */) {
    funcTable->createFunc = (void*)hkListAgent3_create;
    funcTable->processFunc = (void*)hkBvTreeAgent3_process;
    funcTable->processMidphaseFunc = (void*)hkBvTreeAgent3_process_midphase;
    funcTable->processPostMidphaseFunc = (void*)hkBvTreeAgent3_process_postMidphase;
    funcTable->updateFilterFunc = (void*)hkBvTreeAgent3_updateFilter;
    funcTable->calcStatisticsFunc = (void*)hkBvTreeAgent3_calcStatistics;
    funcTable->unk40 = (void*)sub_140c350a0;
    funcTable->warpTimeFunc = (void*)hkpAgent_WarpTime_350c0;
    funcTable->unk08 = (void*)sub_140c31000;
    funcTable->unk50 = 0;
    funcTable->cleanupFunc = 0;
    funcTable->unk18 = 0;
    funcTable->unk20 = 0;
    funcTable->unk28 = 0;
    funcTable->unk70 = 1;
    return (void*)sub_140c31000;
}
