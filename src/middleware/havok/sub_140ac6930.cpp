// name: hkbRagdollDriver::hkbRagdollDriver  // src: HAVOK_SDK (declared in hkbRagdollDriver.h (owner, autoAddRemoveRagdoll); sets the vtable and the defaults)
// sub_140ac6930: hkbRagdollDriver::hkbRagdollDriver
#include "types/hkbRagdollDriver.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac6930_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6930_self {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
    unsigned char _pad_18[0x2];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x1];
    bool isKeyframed;                         // 1C  src: GUESS (medium)
    unsigned char unk1D;                // 1D
    unsigned char _pad_1E[0x5E];
    unsigned int unk7C;  // 7C
};
static_assert(sizeof(Struct_140ac6930_self) == 0x80, "Struct_140ac6930_self layout");
}

extern "C" char vtbl_1419c07b0[];
extern "C" __m128 DAT_1419ba510;
extern "C" __m128 DAT_141829440;

extern "C" hkbRagdollDriver* sub_140ac6930(hkbRagdollDriver* self, void* a2, bool keyframed /* src: GUESS (medium) */) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1FFFF;
    (*(void**)self) = vtbl_1419c07b0;
    *(uint32_t*)&self->unk10 = 0;
    ((Struct_140ac6930_self*)self)->isKeyframed = keyframed;
    ((Struct_140ac6930_self*)self)->unk1D = 0;
    _mm_store_ps((float*)&self->lastWorldFromModel, _mm_setzero_ps());
    _mm_store_ps((float*)&self->unk30, kVec4_0_0_0_1_copy2);
    _mm_store_ps((float*)&self->unk40, kVec4_1);
    self->reportingWhenKeyframed.data = 0;
    self->reportingWhenKeyframed.size = 0;
    self->reportingWhenKeyframed.capacityAndFlags = 0x80000000;
    *(uint32_t*)&self->unk68 = 0;
    self->rigidBodyMap = 0;
    *(uint32_t*)&self->unk78 = 0;
    ((Struct_140ac6930_self*)self)->unk7C = 0xFFFFFFFF;
    self->ragdoll = 0;
    _ReadWriteBarrier();
    self->ragdollPoseWS = 0;
    _ReadWriteBarrier();
    self->ragdollPoweredController = 0;
    _ReadWriteBarrier();
    self->ragdollPoseHiResLocal = 0;
    _ReadWriteBarrier();
    self->lastPoseLocal = 0;
    _ReadWriteBarrier();
    self->lastPoseBoneCount = 0;
    _ReadWriteBarrier();
    *(uint64_t*)&self->unkB8 = 0;
    *(void**)&self->character = a2;
    *(uint64_t*)&self->needsInit = 0x10001;
    _ReadWriteBarrier();
    *(uint32_t*)&self->inactiveTime = *(uint32_t*)&self->unk10;
    ((Struct_140ac6930_self*)self)->unk14 = 0xFFFF;
    _ReadWriteBarrier();
    ((Struct_140ac6930_self*)self)->unk16 = 0xFFFF;
    _ReadWriteBarrier();
    *(uint16_t*)&self->unk18 = 0xFFFF;
    ((Struct_140ac6930_self*)self)->unk1A = 0;
    _ReadWriteBarrier();
    self->unk50 = *(uint64_t*)&((Struct_140ac6930_self*)self)->unk14;
    return self;
}
