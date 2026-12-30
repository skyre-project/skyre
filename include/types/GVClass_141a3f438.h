// GVClass_141a3f438 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3f438 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3f438;

struct GVClass_141a3f438_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a3f438_vtbl) == 0x10, "GVClass_141a3f438 vtable");

struct GVClass_141a3f438 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3f438_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* allocator;                          // 20  // src: GUESS (confidence: medium) (passed along to free the text buffer)
    void* textBuffer;                         // 28  // src: GUESS (confidence: medium) (text buffer freed with the paragraph)
    unsigned char _pad_30[0x10];
    void* unk40;                              // 40
};

static_assert(sizeof(GVClass_141a3f438) == 0x48, "GVClass_141a3f438 layout");
static_assert(offsetof(GVClass_141a3f438, __vftable) == 0x00, "GVClass_141a3f438 layout");
static_assert(offsetof(GVClass_141a3f438, unk10) == 0x10, "GVClass_141a3f438 layout");
static_assert(offsetof(GVClass_141a3f438, unk18) == 0x18, "GVClass_141a3f438 layout");
static_assert(offsetof(GVClass_141a3f438, allocator) == 0x20, "GVClass_141a3f438 layout");
static_assert(offsetof(GVClass_141a3f438, textBuffer) == 0x28, "GVClass_141a3f438 layout");
static_assert(offsetof(GVClass_141a3f438, unk40) == 0x40, "GVClass_141a3f438 layout");
