// GVClass_141a2d3c0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2d3c0 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2d3c0;

struct GVClass_141a2d3c0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a2d3c0_vtbl) == 0x18, "GVClass_141a2d3c0 vtable");

struct GVClass_141a2d3c0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2d3c0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    void* acquireInterface;                   // 18  // src: GUESS (confidence: medium) (embedded second base used to acquire the waitable)
    char unk20;                               // 20
    char unk21;                               // 21
    unsigned char _pad_22[0x6];
};

static_assert(sizeof(GVClass_141a2d3c0) == 0x28, "GVClass_141a2d3c0 layout");
static_assert(offsetof(GVClass_141a2d3c0, __vftable) == 0x00, "GVClass_141a2d3c0 layout");
static_assert(offsetof(GVClass_141a2d3c0, acquireInterface) == 0x18, "GVClass_141a2d3c0 layout");
static_assert(offsetof(GVClass_141a2d3c0, unk20) == 0x20, "GVClass_141a2d3c0 layout");
static_assert(offsetof(GVClass_141a2d3c0, unk21) == 0x21, "GVClass_141a2d3c0 layout");
