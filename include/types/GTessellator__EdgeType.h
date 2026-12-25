// GTessellator__EdgeType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GTessellator__EdgeType {
    uint32_t lower;                           // 00
    uint32_t upper;                           // 04
    float slope;                              // 08
    unsigned char _pad_C[0x4];
    GTessellator__EdgeType* next;             // 10
};

static_assert(sizeof(GTessellator__EdgeType) == 0x18, "GTessellator__EdgeType layout");
static_assert(offsetof(GTessellator__EdgeType, lower) == 0x00, "GTessellator__EdgeType layout");
static_assert(offsetof(GTessellator__EdgeType, upper) == 0x04, "GTessellator__EdgeType layout");
static_assert(offsetof(GTessellator__EdgeType, slope) == 0x08, "GTessellator__EdgeType layout");
static_assert(offsetof(GTessellator__EdgeType, next) == 0x10, "GTessellator__EdgeType layout");
