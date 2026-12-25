// GVClass_141a27c18 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a27c18 is stored in;
// fields as its 6-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a27c18;

struct GVClass_141a27c18_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
};
static_assert(sizeof(GVClass_141a27c18_vtbl) == 0x30, "GVClass_141a27c18 vtable");

struct GVClass_141a27c18 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a27c18_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a27c18) == 0x8, "GVClass_141a27c18 layout");
static_assert(offsetof(GVClass_141a27c18, __vftable) == 0x00, "GVClass_141a27c18 layout");
