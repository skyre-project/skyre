// GVClass_141a3dd18 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3dd18 is stored in;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3dd18;

struct GVClass_141a3dd18_vtbl {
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
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
};
static_assert(sizeof(GVClass_141a3dd18_vtbl) == 0x98, "GVClass_141a3dd18 vtable");

struct GVClass_141a3dd18 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3dd18_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
};

static_assert(sizeof(GVClass_141a3dd18) == 0x18, "GVClass_141a3dd18 layout");
static_assert(offsetof(GVClass_141a3dd18, __vftable) == 0x00, "GVClass_141a3dd18 layout");
static_assert(offsetof(GVClass_141a3dd18, unk10) == 0x10, "GVClass_141a3dd18 layout");
