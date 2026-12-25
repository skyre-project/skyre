// GFxTextFilter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextFilter {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint8_t BlurX;                            // 10
    uint8_t BlurY;                            // 11
    uint8_t BlurStrength;                     // 12
    uint8_t ShadowFlags;                      // 13
    uint8_t ShadowBlurX;                      // 14
    uint8_t ShadowBlurY;                      // 15
    uint8_t ShadowStrength;                   // 16
    uint8_t ShadowAlpha;                      // 17
    uint8_t GlowSize;                         // 18
    unsigned char _pad_19[0x1];
    int16_t ShadowAngle;                      // 1A
    int16_t ShadowDistance;                   // 1C
    int16_t ShadowOffsetX;                    // 1E
    int16_t ShadowOffsetY;                    // 20
    unsigned char _pad_22[0x2];
    unsigned char ShadowColor[0x4];                   // 24
    unsigned char GlowColor[0x4];                     // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(GFxTextFilter) == 0x30, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, __vftable) == 0x00, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, RefCount) == 0x08, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, BlurX) == 0x10, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, BlurY) == 0x11, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, BlurStrength) == 0x12, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowFlags) == 0x13, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowBlurX) == 0x14, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowBlurY) == 0x15, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowStrength) == 0x16, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowAlpha) == 0x17, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, GlowSize) == 0x18, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowAngle) == 0x1A, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowDistance) == 0x1C, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowOffsetX) == 0x1E, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowOffsetY) == 0x20, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, ShadowColor) == 0x24, "GFxTextFilter layout");
static_assert(offsetof(GFxTextFilter, GlowColor) == 0x28, "GFxTextFilter layout");
