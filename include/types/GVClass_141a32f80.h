// GVClass_141a32f80 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a32f80 is stored in;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a32f80;

struct GVClass_141a32f80_vtbl {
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
static_assert(sizeof(GVClass_141a32f80_vtbl) == 0x88, "GVClass_141a32f80 vtable");

struct GVClass_141a32f80 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a32f80_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x48];
    uint64_t unk70;                           // 70
};

static_assert(sizeof(GVClass_141a32f80) == 0x78, "GVClass_141a32f80 layout");
static_assert(offsetof(GVClass_141a32f80, __vftable) == 0x00, "GVClass_141a32f80 layout");
static_assert(offsetof(GVClass_141a32f80, unk20) == 0x20, "GVClass_141a32f80 layout");
static_assert(offsetof(GVClass_141a32f80, unk70) == 0x70, "GVClass_141a32f80 layout");
