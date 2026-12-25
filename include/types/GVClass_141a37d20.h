// GVClass_141a37d20 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a37d20 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a37d20;

struct GVClass_141a37d20_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a37d20_vtbl) == 0x10, "GVClass_141a37d20 vtable");

struct GVClass_141a37d20 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a37d20_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a37d20) == 0x8, "GVClass_141a37d20 layout");
static_assert(offsetof(GVClass_141a37d20, __vftable) == 0x00, "GVClass_141a37d20 layout");
