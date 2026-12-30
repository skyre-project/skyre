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
    char* menu;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned long long dirX;           // 20  src: GUESS (low)
    unsigned int dirZ;                 // 28  src: GUESS (low)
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" _A0xd9af04ff__StatsStarSelector* sub_140981670(Struct_140981670_self* self, StatsMenu* menu /* src: GUESS (medium) */, u64 dir2D /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float* axis /* src: GUESS (medium) */, Opaque_140981670_mat* mat /* src: GUESS (medium) */,
                                                          Struct_140981670_star* star /* src: GUESS (medium) */, unsigned int a8 /* src: GUESS (low) */, char a9 /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: menu -> StatsMenu)
    self->menu = (char*)menu;
    self->unk00 = vtbl_141980338;
    self->unk10 = nullptr;
    self->unk18 = star->unk00;
    if (star->unk00)
        _InterlockedIncrement((volatile long*)((Struct_140981670_unk00*)star->unk00)->unk20);
    float lo, hi;  // src: GUESS (medium)
    memcpy(&lo, &dir2D, 4);
    memcpy(&hi, &((float*)&dir2D)[1], 4);
    self->dirX = 0;
    self->dirZ = 0;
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
    ((_A0xd9af04ff__StatsStarSelector*)self)->directionY = hi;
    *(float*)&self->dirZ = lo;
    *(unsigned int*)&self->dirX = 0;
    float y = ((_A0xd9af04ff__StatsStarSelector*)self)->directionY;  // src: GUESS (medium)
    float x = *(float*)&self->dirZ;  // src: GUESS (medium)
    float dirX = hi * ((Struct_140981670_unk5C_b*)self->unk5C)->unk04 + lo * ((Struct_140981670_unk5C_b*)self->unk5C)->unk08;  // src: GUESS (medium)
    float dirZ = x * ((Struct_140981670_unk5C_b*)self->unk5C)->unk20 + y * ((Struct_140981670_unk5C_b*)self->unk5C)->unk1C;  // src: GUESS (medium)
    float dirY = x * ((Struct_140981670_unk5C_b*)self->unk5C)->unk14 + y * ((clib::NiMatrix3*)self->unk5C)->entry[1][1];  // src: GUESS (medium)
    *(float*)&self->dirX = dirX;
    *(float*)&self->dirZ = dirZ;
    ((_A0xd9af04ff__StatsStarSelector*)self)->directionY = dirY;
    NiPoint3_Unitize((NiPoint3*)&self->dirX);

    ((_A0xd9af04ff__StatsStarSelector*)self)->unk38 = axis[1] * axis[1] + axis[2] * axis[2];
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk40 = -(axis[0] * axis[2]);
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk3C = -(axis[0] * axis[1]);
    float normalZ = axis[2], b0 = axis[0], normalY = axis[1];  // src: GUESS (medium)
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk44 = -(b0 * normalY);
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk4C = -(normalY * normalZ);
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk48 = b0 * b0 + normalZ * normalZ;
    float xPart = axis[0], yPart = axis[1];  // src: GUESS (medium)
    float xzTerm = -(xPart * axis[2]);  // src: GUESS (medium)
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk50 = xzTerm;
    float yzTerm = -(yPart * axis[2]);  // src: GUESS (medium)
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk54 = yzTerm;
    float xySquared = xPart * xPart + yPart * yPart;  // src: GUESS (medium)
    ((_A0xd9af04ff__StatsStarSelector*)self)->unk58 = xySquared;
    char* s = (char*)star->unk00;  // src: GUESS (medium)
    float anchorY = pos[1], originX = pos[0], originZ = pos[2];  // src: GUESS (medium)
    ((_A0xd9af04ff__StatsStarSelector*)self)->origin.x = (anchorY * ((_A0xd9af04ff__StatsStarSelector*)self)->unk3C + originX * ((_A0xd9af04ff__StatsStarSelector*)self)->unk38) + originZ * ((_A0xd9af04ff__StatsStarSelector*)self)->unk40;
    ((_A0xd9af04ff__StatsStarSelector*)self)->origin.y = (originX * ((_A0xd9af04ff__StatsStarSelector*)self)->unk44 + anchorY * ((_A0xd9af04ff__StatsStarSelector*)self)->unk48) + originZ * ((_A0xd9af04ff__StatsStarSelector*)self)->unk4C;
    *(float*)&self->unk34 = (originX * xzTerm + anchorY * yzTerm) + originZ * xySquared;
    if (s && _InterlockedExchangeAdd((volatile long*)&((Struct_140981670_s_b*)s)->unk20[0], -1) == 1)
        ((PolymorphicObject*)s)->DeletingDtor(1);
    return (_A0xd9af04ff__StatsStarSelector*)self;
}
