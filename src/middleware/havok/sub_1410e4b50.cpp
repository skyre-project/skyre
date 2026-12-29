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

extern "C" long long sub_1410e4b50(long long a1) {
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
    A v2;
    B v3;
    V4 v4;
    v2.n = 3;
    v3.f = (void*)sub_1410e4be0;
    v3.g = (void*)Return1_e4c50;
    v2.p = hkbBehaviorJobQueueUtils_processFuncs;
    *(void**)hkbBehaviorJobQueueUtils_processFuncs = (void*)hkbCpuBehaviorJob_processGenerateBehaviorGraphJob;
    ((Struct_1410e4b50_DAT_143339a88*)hkbBehaviorJobQueueUtils_processFuncs)->unk08 = (void*)Return1_417f0;
    ((Struct_1410e4b50_DAT_143339a88*)hkbBehaviorJobQueueUtils_processFuncs)->unk10 = (void*)hkbCpuBehaviorJob_processUpdateCharacterJob;
    v4.a = v2;
    v4.b = v3;
    return hkJobQueue_registerJobHandler(a1, 7, &v4);
}
