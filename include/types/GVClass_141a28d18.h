// GVClass_141a28d18 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a28d18 is stored in;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a28d18;

struct GVClass_141a28d18_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
};
static_assert(sizeof(GVClass_141a28d18_vtbl) == 0x40, "GVClass_141a28d18 vtable");

struct GVClass_141a28d18 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a28d18_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a28d18) == 0x8, "GVClass_141a28d18 layout");
static_assert(offsetof(GVClass_141a28d18, __vftable) == 0x00, "GVClass_141a28d18 layout");
