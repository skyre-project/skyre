// GFxGradientRecord -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxGradientRecord {
    uint8_t Ratio;                            // 00
    unsigned char _pad_1[0x3];
    unsigned char Color[0x4];                         // 04
};

static_assert(sizeof(GFxGradientRecord) == 0x8, "GFxGradientRecord layout");
static_assert(offsetof(GFxGradientRecord, Ratio) == 0x00, "GFxGradientRecord layout");
static_assert(offsetof(GFxGradientRecord, Color) == 0x04, "GFxGradientRecord layout");
