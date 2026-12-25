// GTessellator__MonotoneType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTessellator__BaseLineType;
struct GTessellator__MonoVertexType;

struct GTessellator__MonotoneType {
    GTessellator__MonoVertexType* start;      // 00
    uint32_t lastVertex;                      // 08
    uint32_t prevVertex1;                     // 0C
    uint32_t prevVertex2;                     // 10
    uint32_t style;                           // 14
    GTessellator__BaseLineType* lowerBase;    // 18
};

static_assert(sizeof(GTessellator__MonotoneType) == 0x20, "GTessellator__MonotoneType layout");
static_assert(offsetof(GTessellator__MonotoneType, start) == 0x00, "GTessellator__MonotoneType layout");
static_assert(offsetof(GTessellator__MonotoneType, lastVertex) == 0x08, "GTessellator__MonotoneType layout");
static_assert(offsetof(GTessellator__MonotoneType, prevVertex1) == 0x0C, "GTessellator__MonotoneType layout");
static_assert(offsetof(GTessellator__MonotoneType, prevVertex2) == 0x10, "GTessellator__MonotoneType layout");
static_assert(offsetof(GTessellator__MonotoneType, style) == 0x14, "GTessellator__MonotoneType layout");
static_assert(offsetof(GTessellator__MonotoneType, lowerBase) == 0x18, "GTessellator__MonotoneType layout");
