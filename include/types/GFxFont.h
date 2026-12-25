// GFxFont -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxFont {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    float Ascent;                             // 10
    float Descent;                            // 14
    float Leading;                            // 18
    uint32_t Flags;                           // 1C
};

static_assert(sizeof(GFxFont) == 0x20, "GFxFont layout");
static_assert(offsetof(GFxFont, __vftable) == 0x00, "GFxFont layout");
static_assert(offsetof(GFxFont, RefCount) == 0x08, "GFxFont layout");
static_assert(offsetof(GFxFont, Ascent) == 0x10, "GFxFont layout");
static_assert(offsetof(GFxFont, Descent) == 0x14, "GFxFont layout");
static_assert(offsetof(GFxFont, Leading) == 0x18, "GFxFont layout");
static_assert(offsetof(GFxFont, Flags) == 0x1C, "GFxFont layout");
