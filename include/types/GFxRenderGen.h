// GFxRenderGen -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxRenderGen {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char Shape1[0x70];                        // 10
    unsigned char Shape2[0x70];                        // 80
    unsigned char Stroker[0x40];                       // F0
    unsigned char Tessellator[0x368];                   // 130
    unsigned char StrokerAA[0xA8];                     // 498
    unsigned char EdgeAA_Gen[0x110];                    // 540
    unsigned char VertexArray[0x20];                   // 650
    uint32_t NumTessellatedShapes;            // 670
    unsigned char _pad_674[0x4];
    unsigned char MemLimit[0x8];                      // 678
};

static_assert(sizeof(GFxRenderGen) == 0x680, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, __vftable) == 0x00, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, RefCount) == 0x08, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, Shape1) == 0x10, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, Shape2) == 0x80, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, Stroker) == 0xF0, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, Tessellator) == 0x130, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, StrokerAA) == 0x498, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, EdgeAA_Gen) == 0x540, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, VertexArray) == 0x650, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, NumTessellatedShapes) == 0x670, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, MemLimit) == 0x678, "GFxRenderGen layout");
