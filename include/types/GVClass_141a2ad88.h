// GVClass_141a2ad88 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2ad88 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2ad88;

struct GVClass_141a2ad88_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a2ad88_vtbl) == 0x18, "GVClass_141a2ad88 vtable");

struct GVClass_141a2ad88 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2ad88_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(GVClass_141a2ad88) == 0x38, "GVClass_141a2ad88 layout");
static_assert(offsetof(GVClass_141a2ad88, __vftable) == 0x00, "GVClass_141a2ad88 layout");
static_assert(offsetof(GVClass_141a2ad88, unk18) == 0x18, "GVClass_141a2ad88 layout");
static_assert(offsetof(GVClass_141a2ad88, unk20) == 0x20, "GVClass_141a2ad88 layout");
static_assert(offsetof(GVClass_141a2ad88, unk28) == 0x28, "GVClass_141a2ad88 layout");
static_assert(offsetof(GVClass_141a2ad88, unk30) == 0x30, "GVClass_141a2ad88 layout");
