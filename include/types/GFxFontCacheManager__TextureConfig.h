// GFxFontCacheManager__TextureConfig -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 2 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxFontCacheManager__TextureConfig {
    int32_t TextureWidth;                     // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int32_t TextureHeight;                    // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    int32_t MaxNumTextures;                   // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int32_t MaxSlotHeight;                    // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    int32_t SlotPadding;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int32_t TexUpdWidth;                      // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    int32_t TexUpdHeight;                     // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxFontCacheManager__TextureConfig) == 0x20, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, TextureWidth) == 0x00, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, TextureHeight) == 0x04, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, MaxNumTextures) == 0x08, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, MaxSlotHeight) == 0x0C, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, SlotPadding) == 0x10, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, TexUpdWidth) == 0x14, "GFxFontCacheManager__TextureConfig layout");
static_assert(offsetof(GFxFontCacheManager__TextureConfig, TexUpdHeight) == 0x18, "GFxFontCacheManager__TextureConfig layout");
