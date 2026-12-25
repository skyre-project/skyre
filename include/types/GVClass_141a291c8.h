// GVClass_141a291c8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a291c8 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a291c8;

struct GVClass_141a291c8_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a291c8_vtbl) == 0x10, "GVClass_141a291c8 vtable");

struct GVClass_141a291c8 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a291c8_vtbl* vtbl;
    };
    void* unk08;                              // 08
    void* unk10;                              // 10
};

static_assert(sizeof(GVClass_141a291c8) == 0x18, "GVClass_141a291c8 layout");
static_assert(offsetof(GVClass_141a291c8, __vftable) == 0x00, "GVClass_141a291c8 layout");
static_assert(offsetof(GVClass_141a291c8, unk08) == 0x08, "GVClass_141a291c8 layout");
static_assert(offsetof(GVClass_141a291c8, unk10) == 0x10, "GVClass_141a291c8 layout");
