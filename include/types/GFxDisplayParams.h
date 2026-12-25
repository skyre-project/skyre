// GFxDisplayParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFillStyle;
struct GFxLineStyle;

struct GFxDisplayParams {
    void* Context;                            // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    GFxFillStyle* pFillStyles;                // 08  // src: SCALEFORM_SDK (type)
    GFxLineStyle* pLineStyles;                // 10  // src: SCALEFORM_SDK (type)
    float Mat_M_;                             // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    unsigned char _pad_30[0x18];
    float unk48;                              // 48
    float unk4C;                              // 4C
    int32_t Blend;                            // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    uint32_t FillStylesNum;                   // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
};

static_assert(sizeof(GFxDisplayParams) == 0x58, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, Context) == 0x00, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, pFillStyles) == 0x08, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, pLineStyles) == 0x10, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, Mat_M_) == 0x18, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk1C) == 0x1C, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk20) == 0x20, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk24) == 0x24, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk28) == 0x28, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk2C) == 0x2C, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk48) == 0x48, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, unk4C) == 0x4C, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, Blend) == 0x50, "GFxDisplayParams layout");
static_assert(offsetof(GFxDisplayParams, FillStylesNum) == 0x54, "GFxDisplayParams layout");
