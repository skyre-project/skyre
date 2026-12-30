#include "global_names.h"
// name: hkbBehaviorJobQueueUtils::registerWithJobQueue  // src: LE_MAP (confidence: medium) (registers the functions of the behavior jobs)
// Builds a 7-entry argument block, stores three handler pointers into DAT_143339a88, and tail-calls sub_140bf9680.

namespace {
// Struct_1410e4b50_DAT_143339a88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4b50_DAT_143339a88 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1410e4b50_DAT_143339a88) == 0x18, "Struct_1410e4b50_DAT_143339a88 layout");
}
extern "C" void sub_1410e4be0(void);
extern "C" void Return1_e4c50(void);  // 1410e4c50
extern "C" unsigned int hkbCpuBehaviorJob_processGenerateBehaviorGraphJob(void* jobQueue, long long nextJobOut);  // 140c41680
extern "C" void Return1_417f0(void);  // 140c417f0
extern "C" unsigned int hkbCpuBehaviorJob_processUpdateCharacterJob(void* jobQueue, void* nextJobOut);  // 140c41800
extern "C" long long hkJobQueue_registerJobHandler(long long, int, void*);  // 140bf9680
extern "C" char DAT_143339a88[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410e4b50(long long jobQueue /* src: GUESS (medium) */) {
    struct A {
        void* p;
        unsigned n;
    };
    struct B {
        void* f;
        void* g;
    };
    struct V4 {
        A a;
        B b;
    };
    A handlerArr;
    B handlerFns;
    V4 handlerDesc;
    handlerArr.n = 3;
    handlerFns.f = (void*)sub_1410e4be0;
    handlerFns.g = (void*)Return1_e4c50;
    handlerArr.p = hkbBehaviorJobQueueUtils_processFuncs;
    *(void**)hkbBehaviorJobQueueUtils_processFuncs = (void*)hkbCpuBehaviorJob_processGenerateBehaviorGraphJob;
    ((Struct_1410e4b50_DAT_143339a88*)hkbBehaviorJobQueueUtils_processFuncs)->unk08 = (void*)Return1_417f0;
    ((Struct_1410e4b50_DAT_143339a88*)hkbBehaviorJobQueueUtils_processFuncs)->unk10 = (void*)hkbCpuBehaviorJob_processUpdateCharacterJob;
    handlerDesc.a = handlerArr;
    handlerDesc.b = handlerFns;
    return hkJobQueue_registerJobHandler(jobQueue, 7, &handlerDesc);
}
