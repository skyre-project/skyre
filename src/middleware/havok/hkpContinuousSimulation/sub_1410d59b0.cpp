// name: hkpContinuousSimulation::advanceTimeInternal  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.583, 1 matched callees agree; declared hkpStepResult hkpContinuousSimulation::advanceTimeInternal(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Physics TOI/collide step: appends TtPhysics/TtreCollideAfterStepFailure/TtTOIs profiler records and runs TOI resolution.
#include "types/hkpContinuousSimulation.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Rec_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rec_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_1410d59b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d59b0_a1 {
    unsigned char _pad_0[0x48];
    int toiEventCount;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d59b0_a1) == 0x4C, "Struct_1410d59b0_a1 layout");
}

extern "C" char DAT_1419c09c0[];
extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned int hkpContinuousSimulation_handleAllToisTill(float* self, float t);  // 1410d6020
extern "C" unsigned int hkpSimulation_reCollideAfterStepFailure(float* self);  // 140b6dcb0
extern "C" float sub_140b6e8a0(float* self);

namespace {
struct TlsBuf {
    void* a;
    char* cur;
    void* b;
    char* end;
};

__forceinline void Rec(const void* name) {
    TlsBuf* t = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    char* c = t->cur;
    if (c < t->end) {
        *(const void**)c = name;
        ((Struct_Rec_cur*)c)->unk08 = __rdtsc();
        t->cur = (char*)&((Struct_Rec_cur*)c)->unk10[0];
    }
}
}

extern "C" unsigned int sub_1410d59b0(hkpContinuousSimulation* self /* src: LE_MAP */) {
    unsigned int previousStepResult = 0;
    float minTime;
    Rec("TtPhysics");
    if (self->previousStepResult) {
        Rec("TtreCollideAfterStepFailure");
        previousStepResult = hkpSimulation_reCollideAfterStepFailure((float*)self);
        if (previousStepResult) {
            Rec(str_Et);
            Rec(str_Et);
            return previousStepResult;
        }
        Rec(str_Et);
    }
    minTime = sub_140b6e8a0((float*)self);
    if (!((Struct_1410d59b0_a1*)self)->toiEventCount) {
        Rec(str_Et);
        previousStepResult = 0;
        self->currentTime = minTime;
        self->previousStepResult = 0;
        Rec(str_Et);
        return previousStepResult;
    }
    Rec("TtTOIs");
    previousStepResult = hkpContinuousSimulation_handleAllToisTill((float*)self, minTime);
    if (!previousStepResult) {
        Rec(str_Et);
        previousStepResult = 0;
        self->currentTime = minTime;
        self->previousStepResult = 0;
        Rec(str_Et);
        return previousStepResult;
    }
    self->previousStepResult = previousStepResult;
    Rec(str_Et);
    Rec(str_Et);
    return previousStepResult;
}
