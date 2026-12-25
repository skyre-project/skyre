// GTessellator__MonoVertexType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GTessellator__MonoVertexType {
    uint32_t vertex;                          // 00
    unsigned char _pad_4[0x4];
    GTessellator__MonoVertexType* next;       // 08
};

static_assert(sizeof(GTessellator__MonoVertexType) == 0x10, "GTessellator__MonoVertexType layout");
static_assert(offsetof(GTessellator__MonoVertexType, vertex) == 0x00, "GTessellator__MonoVertexType layout");
static_assert(offsetof(GTessellator__MonoVertexType, next) == 0x08, "GTessellator__MonoVertexType layout");
