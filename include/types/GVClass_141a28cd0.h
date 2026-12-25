// GVClass_141a28cd0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a28cd0 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a28cd0;

struct GVClass_141a28cd0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a28cd0_vtbl) == 0x18, "GVClass_141a28cd0 vtable");

struct GVClass_141a28cd0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a28cd0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x20];
    void* unk28;                              // 28
};

static_assert(sizeof(GVClass_141a28cd0) == 0x30, "GVClass_141a28cd0 layout");
static_assert(offsetof(GVClass_141a28cd0, __vftable) == 0x00, "GVClass_141a28cd0 layout");
static_assert(offsetof(GVClass_141a28cd0, unk28) == 0x28, "GVClass_141a28cd0 layout");
