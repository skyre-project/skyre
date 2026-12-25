// GVClass_141a35fe0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a35fe0 is stored in;
// fields as its 6-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a35fe0;

struct GVClass_141a35fe0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
};
static_assert(sizeof(GVClass_141a35fe0_vtbl) == 0x30, "GVClass_141a35fe0 vtable");

struct GVClass_141a35fe0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a35fe0_vtbl* vtbl;
    };
    void* unk08;                              // 08
    int32_t unk10;                            // 10
    int32_t unk14;                            // 14
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GVClass_141a35fe0) == 0x20, "GVClass_141a35fe0 layout");
static_assert(offsetof(GVClass_141a35fe0, __vftable) == 0x00, "GVClass_141a35fe0 layout");
static_assert(offsetof(GVClass_141a35fe0, unk08) == 0x08, "GVClass_141a35fe0 layout");
static_assert(offsetof(GVClass_141a35fe0, unk10) == 0x10, "GVClass_141a35fe0 layout");
static_assert(offsetof(GVClass_141a35fe0, unk14) == 0x14, "GVClass_141a35fe0 layout");
static_assert(offsetof(GVClass_141a35fe0, unk18) == 0x18, "GVClass_141a35fe0 layout");
