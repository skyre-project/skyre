// name: StatsStarSelector::StatsStarSelector  // src: EXE (RTTI: vtable 0x141980338 = `anonymous namespace'::StatsStarSelector, stored at +0) + GUESS (ctor role)
// Written from the retail asm (gaps6, 2026-11-22); caller sub_14097f250 (perk star selection with the 2D input dir).
// +0x8 menu, +0x18 star (ref +0x20), +0x20 direction = rot(+0x5c, 9 floats copied from a6) * (0, dir.y, dir.x),
// normalized; +0x38..+0x58 = projection off axis a5 (I*|a|^2 - a a^T, written per element as retail does);
// +0x2c = that projection of a4; +0x80 axis, +0x8c a8, +0x90 best = 0, +0x98 found = 0, +0x99 a9.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/StatsMenu.h"
#include "types/_A0xd9af04ff__StatsStarSelector.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"
namespace {
// Struct_140981670_rows: the fields this code uses; src: SHAPE (class not known)
struct Struct_140981670_rows {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
    unsigned char _pad_30[0x18];
    float unk48;  // 48
    unsigned char _pad_4C[0x4];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
};
}

namespace {
// Struct_140981670_self_d: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140981670_self_d {
    unsigned char _pad_0[0x24];
    float unk24;  // 24
    unsigned char _pad_28[0x4];
    float unk2C;  // 2C
    unsigned char _pad_30[0x18];
    float unk48;  // 48
    unsigned char _pad_4C[0x4];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
};
}

namespace {
// Struct_140981670_unk5C_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140981670_unk5C_b {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x4];
    float unk1C;                        // 1C
    float unk20;                        // 20
};
}

namespace {
// Struct_140981670_unk5C: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140981670_unk5C {
    unsigned char _pad_0[0x24];
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
};
}

namespace {
// Struct_140981670_self_c: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140981670_self_c {
    unsigned char _pad_0[0x24];
    float unk24;  // 24
    unsigned char _pad_28[0x4];
    float unk2C;  // 2C
    unsigned char _pad_30[0x8];
    float unk38;  // 38
    unsigned char _pad_3C[0xC];
    float unk48;  // 48
    unsigned char _pad_4C[0x4];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
};
}

namespace {
// Struct_140981670_a0: the fields this code uses; src: SHAPE (20 accesses, class not known)
struct Struct_140981670_a0 {
    unsigned char _pad_0[0x24];
    float unk24;  // 24
    unsigned char _pad_28[0x4];
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
};
}

namespace {
// Struct_140981670_s_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140981670_s_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}
namespace {
// Struct_140981670_self_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140981670_self_b {
    unsigned char _pad_0[0x98];
    char unk98;                         // 98
    char unk99;                         // 99
};
}
struct NiPoint3;

namespace {
// Struct_140981670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140981670_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140981670_unk00) == 0x28, "Struct_140981670_unk00 layout");
}

namespace {
// Struct_140981670_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140981670_self_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140981670_self_2) == 0x30, "Struct_140981670_self_2 layout");
}

namespace {
// Struct_140981670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981670_self {
    void* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x8];
    unsigned int unk34;  // 34
    unsigned char _pad_38[0x24];
    unsigned char unk5C[0x30];          // 5C  src: SHAPE (embedded object: address only)
    unsigned int unk8C;                 // 8C
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_140981670_self) == 0x98, "Struct_140981670_self layout");
}

namespace {
struct Struct_140981670_s;
}

// Opaque_140981670_mat: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140981670_mat;

namespace {
// Struct_140981670_star: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981670_star {
    Struct_140981670_s* unk00;  // 00
};
static_assert(sizeof(Struct_140981670_star) == 0x8, "Struct_140981670_star layout");
}

extern "C" void NiPoint3_Unitize(NiPoint3* p);  // 1402b6540
extern "C" char vtbl_141980338[];

namespace {
inline float& F(char* b, int o) { return *(float*)(b + o); }
typedef void (*VDtor)(char*, unsigned);
}

extern "C" _A0xd9af04ff__StatsStarSelector* sub_140981670(Struct_140981670_self* self, StatsMenu* menu /* src: GUESS (medium) */, u64 dir2D /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float* axis /* src: GUESS (medium) */, Opaque_140981670_mat* mat /* src: GUESS (medium) */,
                                                          Struct_140981670_star* star /* src: GUESS (medium) */, unsigned int a8 /* src: GUESS (low) */, char a9 /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: menu -> StatsMenu)
    self->unk08 = (char*)menu;
    self->unk00 = vtbl_141980338;
    self->unk10 = nullptr;
    self->unk18 = star->unk00;
    if (star->unk00)
        _InterlockedIncrement((volatile long*)((Struct_140981670_unk00*)star->unk00)->unk20);
    float lo, hi;  // src: GUESS (medium)
    memcpy(&lo, &dir2D, 4);
    memcpy(&hi, &((float*)&dir2D)[1], 4);
    self->unk20 = 0;
    self->unk28 = 0;
    *(unsigned long long*)((Struct_140981670_self_2*)self)->unk2C = 0;
    self->unk34 = 0;
    memcpy(&self->unk5C, mat, 0x24);
    ((Struct_140981670_unk5C*)self->unk5C)->unk24 = axis[0];
    ((Struct_140981670_unk5C*)self->unk5C)->unk28 = axis[1];
    ((Struct_140981670_unk5C*)self->unk5C)->unk2C = axis[2];
    self->unk8C = a8;
    ((Struct_140981670_self_b*)self)->unk99 = a9;
    self->unk90 = nullptr;
    ((Struct_140981670_self_b*)self)->unk98 = 0;
    ((Struct_140981670_self_c*)self)->unk24 = hi;
    *(float*)&self->unk28 = lo;
    *(unsigned int*)&self->unk20 = 0;
    float y = ((Struct_140981670_self_d*)self)->unk24;  // src: GUESS (medium)
    float x = *(float*)&self->unk28;  // src: GUESS (medium)
    float d0 = hi * ((Struct_140981670_unk5C_b*)self->unk5C)->unk04 + lo * ((Struct_140981670_unk5C_b*)self->unk5C)->unk08;  // src: GUESS (medium)
    float d2 = x * ((Struct_140981670_unk5C_b*)self->unk5C)->unk20 + y * ((Struct_140981670_unk5C_b*)self->unk5C)->unk1C;  // src: GUESS (medium)
    float d1 = x * ((Struct_140981670_unk5C_b*)self->unk5C)->unk14 + y * ((clib::NiMatrix3*)self->unk5C)->entry[1][1];  // src: GUESS (medium)
    *(float*)&self->unk20 = d0;
    *(float*)&self->unk28 = d2;
    ((Struct_140981670_self_c*)self)->unk24 = d1;
    NiPoint3_Unitize((NiPoint3*)&self->unk20);

    ((Struct_140981670_self_c*)self)->unk38 = axis[1] * axis[1] + axis[2] * axis[2];
    ((Struct_140981670_a0*)self)->unk40 = -(axis[0] * axis[2]);
    ((Struct_140981670_a0*)self)->unk3C = -(axis[0] * axis[1]);
    float b2 = axis[2], b0 = axis[0], b1 = axis[1];  // src: GUESS (medium)
    ((Struct_140981670_a0*)self)->unk44 = -(b0 * b1);
    ((Struct_140981670_a0*)self)->unk4C = -(b1 * b2);
    ((Struct_140981670_rows*)self)->unk48 = b0 * b0 + b2 * b2;
    float c0 = axis[0], c1 = axis[1];  // src: GUESS (medium)
    float m50 = -(c0 * axis[2]);  // src: GUESS (medium)
    ((Struct_140981670_rows*)self)->unk50 = m50;
    float m54 = -(c1 * axis[2]);  // src: GUESS (medium)
    ((Struct_140981670_rows*)self)->unk54 = m54;
    float m58 = c0 * c0 + c1 * c1;  // src: GUESS (medium)
    ((Struct_140981670_rows*)self)->unk58 = m58;
    char* s = (char*)star->unk00;  // src: GUESS (medium)
    float p1 = pos[1], p0 = pos[0], p2 = pos[2];  // src: GUESS (medium)
    ((Struct_140981670_rows*)self)->unk2C = (p1 * ((Struct_140981670_a0*)self)->unk3C + p0 * ((Struct_140981670_a0*)self)->unk38) + p2 * ((Struct_140981670_a0*)self)->unk40;
    ((Struct_140981670_a0*)self)->unk30 = (p0 * ((Struct_140981670_a0*)self)->unk44 + p1 * ((Struct_140981670_a0*)self)->unk48) + p2 * ((Struct_140981670_a0*)self)->unk4C;
    *(float*)&self->unk34 = (p0 * m50 + p1 * m54) + p2 * m58;
    if (s && _InterlockedExchangeAdd((volatile long*)&((Struct_140981670_s_b*)s)->unk20[0], -1) == 1)
        ((PolymorphicObject*)s)->DeletingDtor(1);
    return (_A0xd9af04ff__StatsStarSelector*)self;
}
