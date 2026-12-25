// GFxTextureGlyph -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextureGlyph {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char pImage[0x10];                        // 10
    unsigned char UvBounds[0x10];                      // 20
    unsigned char UvOrigin[0x8];                      // 30
};

static_assert(sizeof(GFxTextureGlyph) == 0x38, "GFxTextureGlyph layout");
static_assert(offsetof(GFxTextureGlyph, __vftable) == 0x00, "GFxTextureGlyph layout");
static_assert(offsetof(GFxTextureGlyph, RefCount) == 0x08, "GFxTextureGlyph layout");
static_assert(offsetof(GFxTextureGlyph, pImage) == 0x10, "GFxTextureGlyph layout");
static_assert(offsetof(GFxTextureGlyph, UvBounds) == 0x20, "GFxTextureGlyph layout");
static_assert(offsetof(GFxTextureGlyph, UvOrigin) == 0x30, "GFxTextureGlyph layout");
