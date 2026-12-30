// name: BSSynchronizedClipGenerator::BSSynchronizedClipGenerator_140bb04f0  // src: EXE (constructor, RTTI: sets the vtable of BSSynchronizedClipGenerator after hkbNode and the reference count)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb04f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb04f0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned long long unk30;           // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned short unk40;               // 40
    unsigned char unk42;                // 42
    unsigned char _pad_43[0xD];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x3];
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned short unk6C;               // 6C
    unsigned char unk6E;                // 6E
    unsigned char _pad_6F[0x1];
    unsigned long long unk70;  // 70
    unsigned char _pad_78[0x8];
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x10];          // E0  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x10];          // F0  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x10];         // 100  src: SHAPE (embedded object: address only)
    unsigned int unk110;                // 110
    unsigned char _pad_114[0x4];
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned short unk128;              // 128
    unsigned short unk12A;              // 12A
    unsigned char unk12C;               // 12C
    unsigned char _pad_12D[0x3];
};
static_assert(sizeof(Struct_140bb04f0_a1) == 0x130, "Struct_140bb04f0_a1 layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a02df8[];
extern "C" char DAT_14325a8b0[];
extern "C" char DAT_14325a8c0[];
extern "C" char DAT_14325a8d0[];

extern "C" char* sub_140bb04f0(Struct_140bb04f0_a1* self /* src: GUESS (high) */) {
    self->unk08 = 0x1ffff;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000;
    self->unk28 = 0;
    self->unk00 = hkbNode_vftable;
    self->unk30 = 0;
    hkStringPtr_ctor_a76c0((char*)&self->unk38);
    self->unk40 = 0xFFFF;
    self->unk42 = 0;
    self->unk00 = BSSynchronizedClipGenerator_vftable;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0x3dcccccd;
    self->unk6C = 0x100;
    self->unk6E = 0;
    self->unk70 = 0;
    (*(__m128*)&self->unk80) = *(__m128*)hkQsTransformIdentity;
    (*(__m128*)&self->unk90) = *(__m128*)hkQsTransformIdentity_rotation;
    (*(__m128*)&self->unkA0) = *(__m128*)hkQsTransformIdentity_scale;
    (*(__m128*)&self->unkB0) = *(__m128*)hkQsTransformIdentity;
    (*(__m128*)&self->unkC0) = *(__m128*)hkQsTransformIdentity_rotation;
    (*(__m128*)&self->unkD0) = *(__m128*)hkQsTransformIdentity_scale;
    (*(__m128*)&self->unkE0) = *(__m128*)hkQsTransformIdentity;
    (*(__m128*)&self->unkF0) = *(__m128*)hkQsTransformIdentity_rotation;
    (*(__m128*)&self->unk100) = *(__m128*)hkQsTransformIdentity_scale;
    self->unk110 = 0;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk128 = 0xFFFF;
    self->unk12A = 0;
    self->unk12C = 0;
    return (char*)self;
}
