// GFxFontCompactorParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxFontCompactorParams {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    uint32_t NominalSize;                     // 18
    bool MergeContours;                       // 1C
    unsigned char _pad_1D[0x3];
};

static_assert(sizeof(GFxFontCompactorParams) == 0x20, "GFxFontCompactorParams layout");
static_assert(offsetof(GFxFontCompactorParams, __vftable) == 0x00, "GFxFontCompactorParams layout");
static_assert(offsetof(GFxFontCompactorParams, RefCount) == 0x08, "GFxFontCompactorParams layout");
static_assert(offsetof(GFxFontCompactorParams, SType) == 0x10, "GFxFontCompactorParams layout");
static_assert(offsetof(GFxFontCompactorParams, NominalSize) == 0x18, "GFxFontCompactorParams layout");
static_assert(offsetof(GFxFontCompactorParams, MergeContours) == 0x1C, "GFxFontCompactorParams layout");
