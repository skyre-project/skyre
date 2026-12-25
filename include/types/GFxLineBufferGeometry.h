// GFxLineBufferGeometry -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxLineBufferGeometry {
    uint32_t FirstVisibleLinePos;             // 00
    unsigned char VisibleRect[0x10];                   // 04
    uint32_t HScrollOffset;                   // 14
    unsigned char SourceTextMatrix[0x18];              // 18
    unsigned char ViewportMatrix[0x18];                // 30
    float HeightRatio;                        // 48
    unsigned char Translation[0x8];                   // 4C
    float BlurX;                              // 54
    float BlurY;                              // 58
    uint32_t SteadyCount;                     // 5C
    uint8_t Flags;                            // 60
    unsigned char _pad_61[0x3];
};

static_assert(sizeof(GFxLineBufferGeometry) == 0x64, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, FirstVisibleLinePos) == 0x00, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, VisibleRect) == 0x04, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, HScrollOffset) == 0x14, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, SourceTextMatrix) == 0x18, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, ViewportMatrix) == 0x30, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, HeightRatio) == 0x48, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, Translation) == 0x4C, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, BlurX) == 0x54, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, BlurY) == 0x58, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, SteadyCount) == 0x5C, "GFxLineBufferGeometry layout");
static_assert(offsetof(GFxLineBufferGeometry, Flags) == 0x60, "GFxLineBufferGeometry layout");
