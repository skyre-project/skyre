// GFxFontHandle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontManager;
struct GFxFontResource;
struct GFxMovieDef;

struct GFxFontHandle {
    int32_t RefCount;                         // 00
    unsigned char _pad_4[0x4];
    GFxFontManager* pFontManager;             // 08
    uint32_t OverridenFontFlags;              // 10
    unsigned char _pad_14[0x4];
    unsigned char FontName[0x8];                      // 18
    float FontScaleFactor;                    // 20
    float GlyphOffsetX;                       // 24
    float GlyphOffsetY;                       // 28
    unsigned char _pad_2C[0x4];
    GFxFontResource* pFont;                   // 30
    GFxMovieDef* pSourceMovieDef;             // 38
};

static_assert(sizeof(GFxFontHandle) == 0x40, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, RefCount) == 0x00, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, pFontManager) == 0x08, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, OverridenFontFlags) == 0x10, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, FontName) == 0x18, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, FontScaleFactor) == 0x20, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, GlyphOffsetX) == 0x24, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, GlyphOffsetY) == 0x28, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, pFont) == 0x30, "GFxFontHandle layout");
static_assert(offsetof(GFxFontHandle, pSourceMovieDef) == 0x38, "GFxFontHandle layout");
