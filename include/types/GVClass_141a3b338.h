// GVClass_141a3b338 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3b338 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3b338;

struct GVClass_141a3b338_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a3b338_vtbl) == 0x10, "GVClass_141a3b338 vtable");

struct GVClass_141a3b338 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3b338_vtbl* vtbl;
    };
    unsigned char _pad_8[0x28];
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(GVClass_141a3b338) == 0x40, "GVClass_141a3b338 layout");
static_assert(offsetof(GVClass_141a3b338, __vftable) == 0x00, "GVClass_141a3b338 layout");
static_assert(offsetof(GVClass_141a3b338, unk30) == 0x30, "GVClass_141a3b338 layout");
static_assert(offsetof(GVClass_141a3b338, unk38) == 0x38, "GVClass_141a3b338 layout");
