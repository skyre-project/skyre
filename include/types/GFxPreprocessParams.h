// GFxPreprocessParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxPreprocessParams {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    float TessellateScale;                    // 18
    bool TessellateEdgeAA;                    // 1C
    unsigned char _pad_1D[0x3];
};

static_assert(sizeof(GFxPreprocessParams) == 0x20, "GFxPreprocessParams layout");
static_assert(offsetof(GFxPreprocessParams, __vftable) == 0x00, "GFxPreprocessParams layout");
static_assert(offsetof(GFxPreprocessParams, RefCount) == 0x08, "GFxPreprocessParams layout");
static_assert(offsetof(GFxPreprocessParams, SType) == 0x10, "GFxPreprocessParams layout");
static_assert(offsetof(GFxPreprocessParams, TessellateScale) == 0x18, "GFxPreprocessParams layout");
static_assert(offsetof(GFxPreprocessParams, TessellateEdgeAA) == 0x1C, "GFxPreprocessParams layout");
