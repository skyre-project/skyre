// GFxFontPackParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxFontPackParams {
    struct TextureConfig {   // names src: SCALEFORM_SDK
        int32_t NominalSize;    // 0  the size of the glyphs in the texture
        int32_t PadPixels;      // 4  around each glyph
        int32_t TextureWidth;   // 8
        int32_t TextureHeight;  // C

        __forceinline TextureConfig() : NominalSize(48), PadPixels(3), TextureWidth(1024), TextureHeight(1024) {}
        __forceinline explicit TextureConfig(gfx::SetLater) {}
    };

    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    TextureConfig PackTextureConfig;          // 18
    bool SeparateTextures;                    // 28
    unsigned char _pad_29[0x3];
    int32_t GlyphCountLimit;                  // 2C
};

static_assert(sizeof(GFxFontPackParams) == 0x30, "GFxFontPackParams layout");
static_assert(offsetof(GFxFontPackParams, __vftable) == 0x00, "GFxFontPackParams layout");
static_assert(offsetof(GFxFontPackParams, RefCount) == 0x08, "GFxFontPackParams layout");
static_assert(offsetof(GFxFontPackParams, SType) == 0x10, "GFxFontPackParams layout");
static_assert(offsetof(GFxFontPackParams, PackTextureConfig) == 0x18, "GFxFontPackParams layout");
static_assert(offsetof(GFxFontPackParams, SeparateTextures) == 0x28, "GFxFontPackParams layout");
static_assert(offsetof(GFxFontPackParams, GlyphCountLimit) == 0x2C, "GFxFontPackParams layout");
