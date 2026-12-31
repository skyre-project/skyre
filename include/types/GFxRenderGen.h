// GFxRenderGen -- the tools that turn shapes into triangles, shared by all shapes.
// Names, offsets and types: src: SCALEFORM_SDK (GFxRenderGen.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GCompoundShape.h"
#include "types/GFxEdgeAAGenerator.h"
#include "types/GFxVertexArray.h"
#include "types/GStroker.h"
#include "types/GStrokerAA.h"
#include "types/GTessellator.h"

extern "C" char vtbl_1418ef390[];                              // GRefCountImplCore
extern "C" char vtbl_141a3fbd0[];                              // GFxRenderGen
extern "C" char* sub_140e68780(GTessellator* self);            // GTessellator::GTessellator
extern "C" char* sub_140e963c0(GFxEdgeAAGenerator* self);      // GFxEdgeAAGenerator::GFxEdgeAAGenerator
extern "C" void GFxVertexArray_ctor_86aa0(GFxVertexArray* self, struct GMemoryHeap* heap, unsigned format, unsigned count);  // 140e86aa0

struct GFxRenderGenBase {
    const void* __vftable;  // 00
    int32_t RefCount;       // 08

    __forceinline GFxRenderGenBase() {
        *(const void* volatile*)&__vftable = vtbl_1418ef390;  // each constructor sets its own
        *(volatile int32_t*)&RefCount = 1;
        *(const void* volatile*)&__vftable = vtbl_141a3fbd0;
    }
};

struct GFxRenderGen : GFxRenderGenBase {
    template <class Tool, char* (*kConstruct)(Tool*)> struct Constructed : Tool {
        __forceinline Constructed() { kConstruct(this); }
    };
    struct Vertices : GFxVertexArray {
        __forceinline explicit Vertices(GMemoryHeap* heap) { GFxVertexArray_ctor_86aa0(this, heap, 0, 0); }
    };

    GCompoundShape Shape1;                                      // 010
    GCompoundShape Shape2;                                      // 080
    GStroker Stroker;                                           // 0F0
    Constructed<GTessellator, sub_140e68780> Tessellator;       // 130
    GStrokerAA StrokerAA;                                       // 498
    Constructed<GFxEdgeAAGenerator, sub_140e963c0> EdgeAA_Gen;  // 540
    Vertices VertexArray;                                       // 650
    uint32_t NumTessellatedShapes;                              // 670
    size_t MemLimit;                                            // 678  above that the memory is given back at the end of a frame

    __forceinline explicit GFxRenderGen(GMemoryHeap* heap) : VertexArray(heap), NumTessellatedShapes(0), MemLimit(0x40000) {}
};
static_assert(sizeof(GFxRenderGen) == 0x680, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, Shape1) == 0x10 && offsetof(GFxRenderGen, Stroker) == 0xF0 && offsetof(GFxRenderGen, Tessellator) == 0x130, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, StrokerAA) == 0x498 && offsetof(GFxRenderGen, EdgeAA_Gen) == 0x540, "GFxRenderGen layout");
static_assert(offsetof(GFxRenderGen, VertexArray) == 0x650 && offsetof(GFxRenderGen, MemLimit) == 0x678, "GFxRenderGen layout");
