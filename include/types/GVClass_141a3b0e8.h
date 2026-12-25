// GVClass_141a3b0e8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3b0e8 is stored in;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3b0e8;

struct GVClass_141a3b0e8_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(GVClass_141a3b0e8_vtbl) == 0x48, "GVClass_141a3b0e8 vtable");

struct GVClass_141a3b0e8 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3b0e8_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0xE0];
    void* unk108;                             // 108
};

static_assert(sizeof(GVClass_141a3b0e8) == 0x110, "GVClass_141a3b0e8 layout");
static_assert(offsetof(GVClass_141a3b0e8, __vftable) == 0x00, "GVClass_141a3b0e8 layout");
static_assert(offsetof(GVClass_141a3b0e8, unk20) == 0x20, "GVClass_141a3b0e8 layout");
static_assert(offsetof(GVClass_141a3b0e8, unk108) == 0x108, "GVClass_141a3b0e8 layout");
