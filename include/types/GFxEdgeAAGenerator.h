// GFxEdgeAAGenerator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFillStyle;

struct GFxEdgeAAGenerator {
    unsigned char EdgeAA[0xF8];                        // 00
    GFxFillStyle* pFills;                     // F8
    unsigned char FillsNum[0x8];                      // 100
    bool UsingTextures;                       // 108
    unsigned char _pad_109[0x3];
    uint32_t DefFactorRGB;                    // 10C
};

static_assert(sizeof(GFxEdgeAAGenerator) == 0x110, "GFxEdgeAAGenerator layout");
static_assert(offsetof(GFxEdgeAAGenerator, EdgeAA) == 0x00, "GFxEdgeAAGenerator layout");
static_assert(offsetof(GFxEdgeAAGenerator, pFills) == 0xF8, "GFxEdgeAAGenerator layout");
static_assert(offsetof(GFxEdgeAAGenerator, FillsNum) == 0x100, "GFxEdgeAAGenerator layout");
static_assert(offsetof(GFxEdgeAAGenerator, UsingTextures) == 0x108, "GFxEdgeAAGenerator layout");
static_assert(offsetof(GFxEdgeAAGenerator, DefFactorRGB) == 0x10C, "GFxEdgeAAGenerator layout");
