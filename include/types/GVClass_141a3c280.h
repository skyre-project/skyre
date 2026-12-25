// GVClass_141a3c280 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3c280 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3c280;

struct GVClass_141a3c280_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a3c280_vtbl) == 0x8, "GVClass_141a3c280 vtable");

struct GVClass_141a3c280 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3c280_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    void* unk38;                              // 38
};

static_assert(sizeof(GVClass_141a3c280) == 0x40, "GVClass_141a3c280 layout");
static_assert(offsetof(GVClass_141a3c280, __vftable) == 0x00, "GVClass_141a3c280 layout");
static_assert(offsetof(GVClass_141a3c280, unk20) == 0x20, "GVClass_141a3c280 layout");
static_assert(offsetof(GVClass_141a3c280, unk38) == 0x38, "GVClass_141a3c280 layout");
