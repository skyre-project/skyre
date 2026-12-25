// GVClass_141a3f960 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3f960 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3f960;

struct GVClass_141a3f960_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a3f960_vtbl) == 0x18, "GVClass_141a3f960 vtable");

struct GVClass_141a3f960 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3f960_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GVClass_141a3f960) == 0x28, "GVClass_141a3f960 layout");
static_assert(offsetof(GVClass_141a3f960, __vftable) == 0x00, "GVClass_141a3f960 layout");
static_assert(offsetof(GVClass_141a3f960, unk10) == 0x10, "GVClass_141a3f960 layout");
static_assert(offsetof(GVClass_141a3f960, unk18) == 0x18, "GVClass_141a3f960 layout");
static_assert(offsetof(GVClass_141a3f960, unk20) == 0x20, "GVClass_141a3f960 layout");
