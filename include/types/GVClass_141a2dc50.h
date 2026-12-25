// GVClass_141a2dc50 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2dc50 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2dc50;

struct GVClass_141a2dc50_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a2dc50_vtbl) == 0x8, "GVClass_141a2dc50 vtable");

struct GVClass_141a2dc50 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2dc50_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a2dc50) == 0x8, "GVClass_141a2dc50 layout");
static_assert(offsetof(GVClass_141a2dc50, __vftable) == 0x00, "GVClass_141a2dc50 layout");
