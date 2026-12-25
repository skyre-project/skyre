// GVClass_141a2ac20 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2ac20 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2ac20;

struct GVClass_141a2ac20_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a2ac20_vtbl) == 0x8, "GVClass_141a2ac20 vtable");

struct GVClass_141a2ac20 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2ac20_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(GVClass_141a2ac20) == 0x38, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, __vftable) == 0x00, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, unk10) == 0x10, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, unk18) == 0x18, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, unk20) == 0x20, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, unk28) == 0x28, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, unk30) == 0x30, "GVClass_141a2ac20 layout");
