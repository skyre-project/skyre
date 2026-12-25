// GFxGlyphRasterCache -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GImage;

struct GFxGlyphRasterCache {
    uint32_t TextureWidth;                    // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint32_t TextureHeight;                   // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    unsigned char _pad_8[0x570];
    GImage* KnockOutCopy;                     // 578  // src: SCALEFORM_SDK +0x578 (old: unk578)
    unsigned char unk580[0x18];               // 580
    unsigned char unk598[0x8];                // 598
    unsigned char _pad_5A0[0x530];
    void* unkAD0;                             // AD0
};

static_assert(sizeof(GFxGlyphRasterCache) == 0xAD8, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, TextureWidth) == 0x00, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, TextureHeight) == 0x04, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, KnockOutCopy) == 0x578, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, unkAD0) == 0xAD0, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, unk580) == 0x580, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, unk598) == 0x598, "GFxGlyphRasterCache layout");
