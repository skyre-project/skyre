// GFxScale9Grid -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxScale9Grid {
    float x;                                  // 00
    float y;                                  // 04
    float w;                                  // 08
    float h;                                  // 0C
};

static_assert(sizeof(GFxScale9Grid) == 0x10, "GFxScale9Grid layout");
static_assert(offsetof(GFxScale9Grid, x) == 0x00, "GFxScale9Grid layout");
static_assert(offsetof(GFxScale9Grid, y) == 0x04, "GFxScale9Grid layout");
static_assert(offsetof(GFxScale9Grid, w) == 0x08, "GFxScale9Grid layout");
static_assert(offsetof(GFxScale9Grid, h) == 0x0C, "GFxScale9Grid layout");
