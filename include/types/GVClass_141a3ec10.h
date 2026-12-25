// GVClass_141a3ec10 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3ec10 is stored in;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3ec10;

struct GVClass_141a3ec10_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(GVClass_141a3ec10_vtbl) == 0x20, "GVClass_141a3ec10 vtable");

struct GVClass_141a3ec10 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3ec10_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a3ec10) == 0x8, "GVClass_141a3ec10 layout");
static_assert(offsetof(GVClass_141a3ec10, __vftable) == 0x00, "GVClass_141a3ec10 layout");
