// GFxDisplayContextFilters -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GRenderer__Cxform;
struct GTexture;

struct GFxDisplayContextFilters {
    bool IsInPrePass;                         // 00
    unsigned char _pad_1[0x3];
    int32_t FilterStack;                      // 04
    GRenderer__Cxform* pRealParentCxform;     // 08
    unsigned char mcRect[0x10];                        // 10
    uint32_t mcWidth;                         // 20
    uint32_t mcHeight;                        // 24
    float scrXScale;                          // 28
    float scrYScale;                          // 2C
    GTexture* pFilterRTT;                     // 30
};

static_assert(sizeof(GFxDisplayContextFilters) == 0x38, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, IsInPrePass) == 0x00, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, FilterStack) == 0x04, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, pRealParentCxform) == 0x08, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, mcRect) == 0x10, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, mcWidth) == 0x20, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, mcHeight) == 0x24, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, scrXScale) == 0x28, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, scrYScale) == 0x2C, "GFxDisplayContextFilters layout");
static_assert(offsetof(GFxDisplayContextFilters, pFilterRTT) == 0x30, "GFxDisplayContextFilters layout");
