// name: hkpHingeLimitsData::hkpHingeLimitsData  // src: GUESS (confidence: high) (source comment names it; sets vtable, default-inits axes to identity and angular limits to ±pi)
// hkpHingeLimitsData constructor
#include "types/hkpHingeLimitsData.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b76f00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpHingeLimitsData at the same offsets
struct Struct_140b76f00_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0xE];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x10];
    unsigned int unk44;  // 44
    unsigned char _pad_48[0x10];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x10];
    unsigned int unk74;  // 74
    unsigned char _pad_78[0x10];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    unsigned int unk90;                 // 90
    unsigned int atoms_angLimit_minAngle;                 // 94
    unsigned int atoms_angLimit_maxAngle;                 // 98
    unsigned int atoms_angLimit_angularLimitsTauFactor;                 // 9C
    unsigned short unkA0;               // A0
    unsigned char atoms_2dAng_freeRotationAxis;                // A2
    unsigned char _pad_A3[0x5];
};
static_assert(sizeof(Struct_140b76f00_p) == 0xA8, "Struct_140b76f00_p layout");
}

extern "C" char vtbl_1419f3930[];

extern "C" void* sub_140b76f00(Struct_140b76f00_p* limitsData /* src: GUESS (low) */) {
    hkpHingeLimitsData* p = (hkpHingeLimitsData*)limitsData;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;  // src: GUESS (confidence: low) (read off the code: member hkpHingeLimitsData)
    ((*(void**)p)) = vtbl_1419f3930;
    p->userData = 0;
    p->atoms.rotations.type = 4;
    (*(unsigned int*)&p->atoms.angLimit.type) = 0x1000E;
    p->atoms._2dAng.type = 12;

    __m128 zero = _mm_setzero_ps();
    _mm_store_ps((float*)&p->atoms.rotations.rotationA, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationA.col1, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationA.col2, zero);
    _ReadWriteBarrier();
    p->atoms.rotations.rotationA.col0.x = 1.0f;
    p->atoms.rotations.rotationA.col1.y = 1.0f;
    p->atoms.rotations.rotationA.col2.z = 1.0f;

    _mm_store_ps((float*)&p->atoms.rotations.rotationB, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationB.col1, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationB.col2, zero);
    _ReadWriteBarrier();
    p->atoms.rotations.rotationB.col0.x = 1.0f;
    p->atoms.rotations.rotationB.col1.y = 1.0f;
    p->atoms.rotations.rotationB.col2.z = 1.0f;

    p->atoms._2dAng.freeRotationAxis = 0;
    p->atoms.angLimit.minAngle = -3.1415927f;
    p->atoms.angLimit.maxAngle = 3.1415927f;
    p->atoms.angLimit.angularLimitsTauFactor = 1.0f;
    return limitsData;
}
