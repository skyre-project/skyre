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
    void* fontLib;                            // 18  // src: GUESS (confidence: medium) (callers pass the font library as this state)
    void* fontMap;                            // 20  // src: GUESS (confidence: medium) (callers pass the font map as this state)
    void* translator;                         // 28  // src: GUESS (confidence: medium) (callers pass the translator as this state)
    void* fontTable;                          // 30  // src: GUESS (confidence: medium) (callers pass the font table as this state)
};

static_assert(sizeof(GVClass_141a2ac20) == 0x38, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, __vftable) == 0x00, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, unk10) == 0x10, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, fontLib) == 0x18, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, fontMap) == 0x20, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, translator) == 0x28, "GVClass_141a2ac20 layout");
static_assert(offsetof(GVClass_141a2ac20, fontTable) == 0x30, "GVClass_141a2ac20 layout");
