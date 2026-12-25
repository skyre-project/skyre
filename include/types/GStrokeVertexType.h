// GStrokeVertexType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GStrokeVertexType {
    float x;                                  // 00
    float y;                                  // 04
    float dist;                               // 08
};

static_assert(sizeof(GStrokeVertexType) == 0xC, "GStrokeVertexType layout");
static_assert(offsetof(GStrokeVertexType, x) == 0x00, "GStrokeVertexType layout");
static_assert(offsetof(GStrokeVertexType, y) == 0x04, "GStrokeVertexType layout");
static_assert(offsetof(GStrokeVertexType, dist) == 0x08, "GStrokeVertexType layout");
