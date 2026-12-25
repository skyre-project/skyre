// GVClass_141a3f830 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3f830 is stored in;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3f830;

struct GVClass_141a3f830_vtbl {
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
static_assert(sizeof(GVClass_141a3f830_vtbl) == 0x88, "GVClass_141a3f830 vtable");

struct GVClass_141a3f830 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3f830_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(GVClass_141a3f830) == 0x28, "GVClass_141a3f830 layout");
static_assert(offsetof(GVClass_141a3f830, __vftable) == 0x00, "GVClass_141a3f830 layout");
static_assert(offsetof(GVClass_141a3f830, unk20) == 0x20, "GVClass_141a3f830 layout");
