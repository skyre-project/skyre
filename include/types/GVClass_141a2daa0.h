// GVClass_141a2daa0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2daa0 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2daa0;

struct GVClass_141a2daa0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a2daa0_vtbl) == 0x10, "GVClass_141a2daa0 vtable");

struct GVClass_141a2daa0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2daa0_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a2daa0) == 0x8, "GVClass_141a2daa0 layout");
static_assert(offsetof(GVClass_141a2daa0, __vftable) == 0x00, "GVClass_141a2daa0 layout");
