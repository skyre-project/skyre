// name: hkpSimulation::reCollideAfterStepFailure  // src: HAVOK_SDK (similar code, object vote 0.926, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStepResult hkpSimulation::reCollideAfterStepFailure(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b6dcb0: float range/step update on a node, virtual dispatch at +0x88, TLS profiler records.
#include "types/hkpSimulation.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_TtRec_TtRec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TtRec_TtRec {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b6dcb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6dcb0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x3];
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned char _pad_30[0x8];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b6dcb0_a1) == 0x40, "Struct_140b6dcb0_a1 layout");
}

extern "C" void hkpWorld_updateCollisionFilterOnWorld(char* self, int mode, int flag);  // 140b57a30
extern "C" void hkpWorldCallbackUtil_firePostCollideCallback(char* self, float* out);  // 140b6b7c0
extern "C" int DAT_143271428;
extern "C" unsigned long DAT_14325a8e0;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f5898[];

namespace {
__forceinline void TtRec(const char* tag) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long c = v[1];
    if (c < v[3]) {
        *(const char**)c = tag;
        ((Struct_TtRec_TtRec*)c)->unk08 = __rdtsc();
        v[1] = c + 0x10;
    }
}
}

extern "C" long long sub_140b6dcb0(hkpSimulation* self) {
    float info[4];
    float currentPsiTime, currentTime;
    hkpWorld_updateCollisionFilterOnWorld((char*)self->world, 0, 1);
    if ((int)self->previousStepResult == 3) {
        currentPsiTime = self->currentPsiTime;
        currentTime = self->currentTime;
    } else {
        currentTime = self->currentPsiTime;
        currentPsiTime = currentTime + self->physicsDeltaTime;
    }
    info[1] = currentPsiTime;
    float deltaTime = currentPsiTime - currentTime;
    info[0] = currentTime;
    info[2] = deltaTime;
    float inverseDelta = 0.0f;
    if (deltaTime != 0.0f)
        inverseDelta = kFloat_1_copy10 / deltaTime;
    info[3] = inverseDelta;
    self->collideInternal((hkStepInfo*)info);
    if (hkOutOfMemoryState == 1) {
        TtRec(str_Et);
        return (unsigned int)(int)self->previousStepResult;
    } else {
        if ((int)self->previousStepResult == 2) {
            self->currentPsiTime = self->physicsDeltaTime + self->currentPsiTime;
            if (self->world->worldPostCollideListeners.size != 0) {
                TtRec(str_TtPostCollideCB);
                hkpWorldCallbackUtil_firePostCollideCallback((char*)self->world, info);
                TtRec(str_Et);
            }
            self->lastProcessingStep = 1;
        }
        self->previousStepResult = 0;
        return 0;
    }
}
