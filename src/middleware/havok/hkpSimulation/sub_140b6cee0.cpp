// name: hkpSimulation::collide  // src: HAVOK_SDK (vtable slot 0x5 of hkpSimulation, declared by hkpSimulation: std::int32_t collide())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b6cee0: TtPhysics profiler-scoped update step; returns status (0/1/2) and stores it at a1+0x38.
#include "types/hkpSimulation.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpWorld.h"

namespace {
// Struct_Rec_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rec_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" int DAT_143271428;
extern "C" char DAT_1419f5888[];
extern "C" char DAT_1419f5898[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned int hkpSimulation_reCollideAfterStepFailure(void* self);  // 140b6dcb0
extern "C" void hkpWorld_checkConstraintsViolated(void* self);  // 140b5c350
extern "C" void hkpWorldCallbackUtil_firePostCollideCallback(void* world, float* stepInfo);  // 140b6b7c0

namespace {
__forceinline unsigned long long* Tls() {
    return (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
}
__forceinline void Rec(unsigned long long* t, const void* name) {
    unsigned long long cur = t[1];
    if (cur < t[3]) {
        *(const void**)cur = name;
        *(unsigned*)&((Struct_Rec_cur_2*)cur)->unk08 = __rdtsc();
        t[1] = cur + 0x10;
    }
}
}

extern "C" unsigned int sub_140b6cee0(hkpSimulation* self) {
    unsigned long long* v = Tls();
    Rec(v, str_TtPhysics);
    unsigned int unk38;
    if (self->previousStepResult) {
        unk38 = hkpSimulation_reCollideAfterStepFailure(self);
    } else {
        float s[4];
        s[0] = ((float*)self)[0xA];
        s[1] = s[0] + ((float*)self)[0xB];
        s[2] = s[1] - s[0];
        s[3] = 0.0f;
        if (s[2] != 0.0f)
            s[3] = 1.0f / s[2];
        (*(void (**)(void*, void*, void*))(*(char**)self + 0x88))(self, s, v);
        if (hkOutOfMemoryState == 1) {
            unk38 = 2;
        } else {
            ((float*)self)[0xA] = ((float*)self)[0xB] + ((float*)self)[0xA];
            hkpWorld_checkConstraintsViolated((void*)self->world);
            if (*(int*)&((hkpWorld*)(void*)self->world)->worldPostCollideListeners.size) {
                Rec(Tls(), str_TtPostCollideCB);
                hkpWorldCallbackUtil_firePostCollideCallback((void*)self->world, s);
                Rec(Tls(), str_Et);
            }
            *((char*)&self->lastProcessingStep) = 1;
            unk38 = 0;
        }
        self->previousStepResult = unk38;
    }
    Rec(Tls(), str_Et);
    return unk38;
}
