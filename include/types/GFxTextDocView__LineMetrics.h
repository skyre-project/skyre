// GFxTextDocView__LineMetrics -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextDocView__LineMetrics {
    uint32_t Width;                           // 00
    uint32_t Height;                          // 04
    uint32_t Ascent;                          // 08
    uint32_t Descent;                         // 0C
    int32_t FirstCharXOff;                    // 10
    int32_t Leading;                          // 14
};

static_assert(sizeof(GFxTextDocView__LineMetrics) == 0x18, "GFxTextDocView__LineMetrics layout");
static_assert(offsetof(GFxTextDocView__LineMetrics, Width) == 0x00, "GFxTextDocView__LineMetrics layout");
static_assert(offsetof(GFxTextDocView__LineMetrics, Height) == 0x04, "GFxTextDocView__LineMetrics layout");
static_assert(offsetof(GFxTextDocView__LineMetrics, Ascent) == 0x08, "GFxTextDocView__LineMetrics layout");
static_assert(offsetof(GFxTextDocView__LineMetrics, Descent) == 0x0C, "GFxTextDocView__LineMetrics layout");
static_assert(offsetof(GFxTextDocView__LineMetrics, FirstCharXOff) == 0x10, "GFxTextDocView__LineMetrics layout");
static_assert(offsetof(GFxTextDocView__LineMetrics, Leading) == 0x14, "GFxTextDocView__LineMetrics layout");
