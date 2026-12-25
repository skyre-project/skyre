// name: ResetToDefaults  // src: GUESS (confidence: low) (writes 1.0f, 0xFFFFFF and zero defaults across a 0x1A0-byte struct; owner class unknown)
// sub_14026ab40: initializes default fields of a 0x1A0-byte structure
#include "types/Struct_14026ab00.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14026ab40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026ab40_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x18];          // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x40];          // 44  src: SHAPE (embedded object: address only)
    unsigned char unk84[0x8];           // 84  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x50];          // 8C  src: SHAPE (embedded object: address only)
    unsigned char unkDC[0x8];           // DC  src: SHAPE (embedded object: address only)
    unsigned char unkE4[0x8];           // E4  src: SHAPE (embedded object: address only)
    unsigned char unkEC[0x70];          // EC  src: SHAPE (embedded object: address only)
    unsigned char unk15C[0x10];         // 15C  src: SHAPE (embedded object: address only)
    unsigned char unk16C[0x8];          // 16C  src: SHAPE (embedded object: address only)
    unsigned char unk174[0x8];          // 174  src: SHAPE (embedded object: address only)
    unsigned char unk17C[0x8];          // 17C  src: SHAPE (embedded object: address only)
    unsigned char unk184[0x8];          // 184  src: SHAPE (embedded object: address only)
    unsigned char unk18C[0x4];          // 18C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026ab40_self_2) == 0x190, "Struct_14026ab40_self_2 layout");
}

namespace {
// Struct_14026ab40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026ab40_self {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x18];
    unsigned int unk24;                 // 24
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x18];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0x28];
    unsigned int unkAC;                 // AC
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned long long unkD0;           // D0
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x1C];
    unsigned long long unkF8;           // F8
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned int unk134;                // 134
    unsigned int unk138;                // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned int unk150;                // 150
    unsigned int unk154;                // 154
    unsigned int unk158;                // 158
    unsigned char _pad_15C[0x8];
    unsigned int unk164;                // 164
    unsigned int unk168;                // 168
    unsigned char _pad_16C[0x28];
    unsigned int unk194;                // 194
    unsigned int unk198;                // 198
    unsigned short unk19C;              // 19C
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_14026ab40_self) == 0x1A0, "Struct_14026ab40_self layout");
}

extern "C" void sub_14026ab40(Struct_14026ab00* self /* src: GUESS (medium) */) {
    // _ReadWriteBarrier() below is a compiler-only barrier that keeps the store grouping as compiled
    self->unk00 = 0;
    self->unk148 = 0;
    self->unk04 = 5;
    self->unk08 = 1;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk0C = 3;
    self->unk158 = 0x3F800000;
    self->unk154 = 0x3F800000;
    self->unk150 = 0x3F800000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk15C = 0;
    self->unk164 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk14 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk1C = 0;
    _ReadWriteBarrier();
    self->unk24 = 0;
    self->unk28 = 0x3F800000;
    self->unk30 = 0;
    self->unk194 = 0x3F800000;
    self->unk198 = 0x3F800000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk34 = 0x3F800000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk3C = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk44 = 0;
    _ReadWriteBarrier();
    self->unk4C = 0;
    self->unk50 = 0x3F800000;
    self->unk5C = 6;
    self->unk54 = 0x3F800000;
    self->unk58 = 0x3F800000;
    self->unk60 = 5;
    self->unk6C = 6;
    self->unk64 = 1;
    self->unk68 = 4;
    self->unk70 = 0;
    _ReadWriteBarrier();
    self->unk78 = 0;
    self->unk7C = 0x3F800000;
    self->unk80 = 0x3F800000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk84 = 0x3F800000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk16C = 0;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk8C = 0;
    _ReadWriteBarrier();
    *(uint64_t*)&self->unk94 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)&self->unk9C = 0;
    _ReadWriteBarrier();
    *(uint64_t*)&self->unkA4 = 0;
    self->unkAC = 0x3F800000;
    self->unkB0 = 0x3F800000;
    self->unkB8 = 0x3F800000;
    self->unk168 = 0x3F800000;
    self->unkBC = 0xFFFFFF;
    self->unkC0 = 0xFFFFFF;
    self->unkC4 = 0xFFFFFF;
    self->unkC8 = 0x3F800000;
    self->unkCC = 0x3F800000;
    self->unkD0 = 0x3F800000;
    self->unkD8 = 0x3F000000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unkDC = 0x3F800000;
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unkE4 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unkEC = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk174 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk17C = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk184 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_14026ab40_self_2*)self)->unk18C = 0;
    self->unk100 = 0;
    self->unk104 = 0x41200000;
    self->unk108 = 0x437F0000;
    self->unk110 = 0;
    _ReadWriteBarrier();
    self->unk118 = 0;
    self->unk11C = 1;
    self->unk120 = 1;
    self->unk124 = 0x3F800000;
    self->unk128 = 0x3F800000;
    self->unk12C = 0x3F800000;
    self->unk130 = 0x3F800000;
    self->unk134 = 0x3F800000;
    self->unk138 = 0x3F800000;
    self->unk140 = 0;
    self->unkF8 = 0;
    self->unk19C = 0;
}
