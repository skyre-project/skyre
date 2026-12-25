// GVClass_141a2ac28 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2ac28 is stored in;
// fields as its 6-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2ac28;

struct GVClass_141a2ac28_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
};
static_assert(sizeof(GVClass_141a2ac28_vtbl) == 0x30, "GVClass_141a2ac28 vtable");

struct GVClass_141a2ac28 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2ac28_vtbl* vtbl;
    };
    int64_t unk08;                            // 08
    uint64_t unk10;                           // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(GVClass_141a2ac28) == 0x30, "GVClass_141a2ac28 layout");
static_assert(offsetof(GVClass_141a2ac28, __vftable) == 0x00, "GVClass_141a2ac28 layout");
static_assert(offsetof(GVClass_141a2ac28, unk08) == 0x08, "GVClass_141a2ac28 layout");
static_assert(offsetof(GVClass_141a2ac28, unk10) == 0x10, "GVClass_141a2ac28 layout");
static_assert(offsetof(GVClass_141a2ac28, unk18) == 0x18, "GVClass_141a2ac28 layout");
static_assert(offsetof(GVClass_141a2ac28, unk20) == 0x20, "GVClass_141a2ac28 layout");
static_assert(offsetof(GVClass_141a2ac28, unk28) == 0x28, "GVClass_141a2ac28 layout");
