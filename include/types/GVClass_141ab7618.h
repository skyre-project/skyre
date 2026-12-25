// GVClass_141ab7618 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141ab7618 is stored in;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141ab7768;
struct GVClass_141ab7618;

struct GVClass_141ab7618_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
};
static_assert(sizeof(GVClass_141ab7618_vtbl) == 0x88, "GVClass_141ab7618 vtable");

struct GVClass_141ab7618 {
    union {
    void* __vftable;                          // 00
    const GVClass_141ab7618_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    int32_t unk38;                            // 38
    int32_t unk3C;                            // 3C
    uint64_t unk40;                           // 40
    int32_t unk48;                            // 48
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50
    int32_t unk58;                            // 58
    int32_t unk5C;                            // 5C
    uint32_t unk60;                           // 60
    unsigned char _pad_64[0x4];
    GVClass_141ab7768* unk68;                 // 68
    void* unk70;                              // 70
    void* unk78;                              // 78
};

static_assert(sizeof(GVClass_141ab7618) == 0x80, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, __vftable) == 0x00, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk10) == 0x10, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk18) == 0x18, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk38) == 0x38, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk3C) == 0x3C, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk40) == 0x40, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk48) == 0x48, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk50) == 0x50, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk58) == 0x58, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk5C) == 0x5C, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk60) == 0x60, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk68) == 0x68, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk70) == 0x70, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk78) == 0x78, "GVClass_141ab7618 layout");
