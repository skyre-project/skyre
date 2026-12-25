// GFxMesh -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxMesh {
    uint32_t StyleCount;                      // 00
    unsigned char Styles[0xC];                        // 04
    uint32_t FillType;                        // 10
    unsigned char _pad_14[0x4];
    unsigned char TriangleIndices[0x18];               // 18
    unsigned char TriangleIndicesCache[0x10];          // 30
};

static_assert(sizeof(GFxMesh) == 0x40, "GFxMesh layout");
static_assert(offsetof(GFxMesh, StyleCount) == 0x00, "GFxMesh layout");
static_assert(offsetof(GFxMesh, Styles) == 0x04, "GFxMesh layout");
static_assert(offsetof(GFxMesh, FillType) == 0x10, "GFxMesh layout");
static_assert(offsetof(GFxMesh, TriangleIndices) == 0x18, "GFxMesh layout");
static_assert(offsetof(GFxMesh, TriangleIndicesCache) == 0x30, "GFxMesh layout");
