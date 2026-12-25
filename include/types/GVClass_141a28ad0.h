// GVClass_141a28ad0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a28ad0 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a28ad0;

struct GVClass_141a28ad0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a28ad0_vtbl) == 0x10, "GVClass_141a28ad0 vtable");

struct GVClass_141a28ad0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a28ad0_vtbl* vtbl;
    };
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint8_t unk18;                            // 18
    uint8_t unk19;                            // 19
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(GVClass_141a28ad0) == 0x20, "GVClass_141a28ad0 layout");
static_assert(offsetof(GVClass_141a28ad0, __vftable) == 0x00, "GVClass_141a28ad0 layout");
static_assert(offsetof(GVClass_141a28ad0, unk08) == 0x08, "GVClass_141a28ad0 layout");
static_assert(offsetof(GVClass_141a28ad0, unk10) == 0x10, "GVClass_141a28ad0 layout");
static_assert(offsetof(GVClass_141a28ad0, unk18) == 0x18, "GVClass_141a28ad0 layout");
static_assert(offsetof(GVClass_141a28ad0, unk19) == 0x19, "GVClass_141a28ad0 layout");
