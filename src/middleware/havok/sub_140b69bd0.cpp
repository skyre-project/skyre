// name: hkpRigidBodyCinfo::hkpRigidBodyCinfo  // src: GUESS (confidence: medium) (sets the defaults: identity rotation, unit inertia, damping and quality values)
// sub_140b69bd0: hkpRigidBodyCinfo default ctor (0xd4 bytes: identity rotation, unit inertia diagonal, defaults).
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b69bd0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b69bd0_a1_2 {
    unsigned char _pad_0[0xB4];
    unsigned char unkB4[0x4];  // B4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b69bd0_a1_2) == 0xB8, "Struct_140b69bd0_a1_2 layout");
}

namespace {
// Struct_140b69bd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b69bd0_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x1];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0x4];
    float position;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float rotation;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0xC];
    float unk70;                        // 70
    unsigned int unk74;                 // 74
    unsigned char _pad_78[0x8];
    float unk80;  // 80
    unsigned char _pad_84[0x4];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    float unk90;  // 90
    unsigned char _pad_94[0xC];
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x8];
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140b69bd0_a1) == 0xD8, "Struct_140b69bd0_a1 layout");
}

extern "C" char DAT_1419ba510[];  // 16-byte constant (identity quaternion)

extern "C" char* sub_140b69bd0(Struct_140b69bd0_a1* self /* src: GUESS (high) */) {
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(&self->position, z);
    _mm_store_ps(&self->rotation, _mm_loadu_ps((const float*)kVec4_0_0_0_1_copy2));
    _mm_store_ps(&self->unk40, z);
    _mm_store_ps(&self->unk50, z);
    _mm_store_ps((float*)&self->unk60, z);
    _mm_store_ps(&self->unk70, z);
    _mm_store_ps(&self->unk80, z);
    self->unk60 = 0x3f800000u;
    self->unk74 = 0x3f800000u;
    self->unk88 = 0x3f800000u;
    self->unk1A = 0xffff;
    _mm_store_ps(&self->unk90, z);
    self->unkA0 = 0x3f800000u;
    self->unkA8 = 0x3d4ccccdu;
    self->unkAC = 0x3f800000u;
    self->unkB0 = 0x3f800000u;
    *(uint64_t*)((Struct_140b69bd0_a1_2*)self)->unkB4 = 0x3f000000u;
    self->unkBC = 0x3ecccccdu;
    self->unkC0 = 0x43480000u;
    self->unkC4 = 0x43480000u;
    self->unkC8 = 0xbf800000u;
    self->unkCC = 0xff020101u;
    self->unk18 = 1;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unkD0 = 0;
    return (char*)self;
}
