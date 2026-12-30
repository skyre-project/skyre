// name: hkpRagdollConstraintData::hkpRagdollConstraintData_140b64e80  // src: EXE (constructor, RTTI: sets the vtable of hkpRagdollConstraintData and the reference count)
// sub_140b64e80: hkpRagdollConstraintData constructor (sets vtable, default field values, calls sub_140b65a60/sub_140b65550).
#include "types/hkpRagdollConstraintData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140b64e80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b64e80_a1 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0xC];
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    unsigned char _pad_48[0x8];
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0xC];
    unsigned char unk80[0x4];           // 80  src: SHAPE (embedded object: address only)
    unsigned int unk84;                 // 84
    unsigned char _pad_88[0x8];
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned int unk98;                 // 98
    unsigned char _pad_9C[0x4];
    unsigned char unkA0[0x30];          // A0  src: SHAPE (embedded object: address only)
    unsigned int unkD0;                 // D0
    unsigned char _pad_D4[0xC];
    unsigned char unkE0[0x4];           // E0  src: SHAPE (embedded object: address only)
    unsigned int unkE4;                 // E4
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
    unsigned int unkF8;                 // F8
    unsigned char _pad_FC[0xC];
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
};
static_assert(sizeof(Struct_140b64e80_a1) == 0x118, "Struct_140b64e80_a1 layout");
}

extern "C" char DAT_1419f33d8[];
extern "C" void hkpRagdollConstraintData_Atoms_ctor_65a60(void* p);  // 140b65a60
extern "C" void hkpRagdollConstraintData_setConeLimitStabilization(hkpRagdollConstraintData* p, bool b);  // 140b65550

extern "C" hkpRagdollConstraintData* sub_140b64e80(hkpRagdollConstraintData* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpRagdollConstraintData_vftable;
    *(void**)&self->userData = 0;
    hkpRagdollConstraintData_Atoms_ctor_65a60(&self->atoms);
    _mm_store_ps((float*)&((Struct_140b64e80_a1*)self)->unk30, _mm_setzero_ps());
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unk40, _mm_setzero_ps());
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unk50, _mm_setzero_ps());
    ((Struct_140b64e80_a1*)self)->unk30 = 0x3F800000u;
    ((Struct_140b64e80_a1*)self)->unk44 = 0x3F800000u;
    ((Struct_140b64e80_a1*)self)->unk58 = 0x3F800000u;
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unk60, _mm_setzero_ps());
    _mm_store_ps((float*)&((Struct_140b64e80_a1*)self)->unk70, _mm_setzero_ps());
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unk80, _mm_setzero_ps());
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unk90, _mm_setzero_ps());
    ((Struct_140b64e80_a1*)self)->unk70 = 0x3F800000u;
    ((Struct_140b64e80_a1*)self)->unk84 = 0x3F800000u;
    ((Struct_140b64e80_a1*)self)->unk98 = 0x3F800000u;
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unkA0, _mm_setzero_ps());
    *(unsigned short*)&self->atoms.angFriction.firstFrictionAxis = 0x300;
    *(unsigned int*)&self->atoms.angFriction.maxFrictionTorque = 0;
    *(unsigned char*)&self->atoms.ragdollMotors.isEnabled = 0;
    *(unsigned int*)&self->atoms.ragdollMotors.initializedOffset = 0x640060;
    _mm_store_ps((float*)&((Struct_140b64e80_a1*)self)->unkD0, _mm_setzero_ps());
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unkE0, _mm_setzero_ps());
    _mm_store_ps((float*)((Struct_140b64e80_a1*)self)->unkF0, _mm_setzero_ps());
    ((Struct_140b64e80_a1*)self)->unkD0 = 0x3F800000u;
    ((Struct_140b64e80_a1*)self)->unkE4 = 0x3F800000u;
    ((Struct_140b64e80_a1*)self)->unkF8 = 0x3F800000u;
    *(unsigned long long*)&self->atoms.ragdollMotors.motors = 0;
    self->atoms.ragdollMotors.motors[1] = 0;
    self->atoms.ragdollMotors.motors[2] = 0;
    *(unsigned short*)&self->atoms.twistLimit.twistAxis = 0x100;
    *(unsigned int*)&self->atoms.twistLimit.minAngle = 0xBF060AA6u;
    *(unsigned int*)&self->atoms.twistLimit.maxAngle = 0x3F060AA6u;
    *(unsigned int*)&self->atoms.twistLimit.angularLimitsTauFactor = 0x3F4CCCCDu;
    *(unsigned short*)&self->atoms.coneLimit.twistAxisInA = 0;
    self->atoms.coneLimit.angleMeasurementMode = 0;
    *(unsigned int*)&self->atoms.coneLimit.minAngle = 0xC2C80000u;
    *(unsigned int*)&self->atoms.coneLimit.maxAngle = 0x3F800000u;
    *(unsigned int*)&self->atoms.coneLimit.angularLimitsTauFactor = 0x3F4CCCCDu;
    hkpRagdollConstraintData_setConeLimitStabilization(self, true);
    *(unsigned short*)&self->atoms.planesLimit.twistAxisInA = 0x100;
    self->atoms.planesLimit.angleMeasurementMode = 1;
    *(unsigned int*)&self->atoms.planesLimit.minAngle = 0xBCCCCCCDu;
    *(unsigned int*)&self->atoms.planesLimit.maxAngle = 0x3CCCCCCDu;
    *(unsigned int*)&self->atoms.planesLimit.angularLimitsTauFactor = 0x3F4CCCCDu;
    return self;
}
