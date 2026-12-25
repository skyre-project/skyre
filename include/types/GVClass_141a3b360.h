// GVClass_141a3b360 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3b360 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3b360;

struct GVClass_141a3b360_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a3b360_vtbl) == 0x8, "GVClass_141a3b360 vtable");

struct GVClass_141a3b360 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3b360_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
};

static_assert(sizeof(GVClass_141a3b360) == 0x18, "GVClass_141a3b360 layout");
static_assert(offsetof(GVClass_141a3b360, __vftable) == 0x00, "GVClass_141a3b360 layout");
static_assert(offsetof(GVClass_141a3b360, unk10) == 0x10, "GVClass_141a3b360 layout");
