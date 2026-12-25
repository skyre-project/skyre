// gfx_vertex_array.h -- GFxVertexArray, vertices of one of five formats. Class name: src: SCALEFORM_SDK
#pragma once
#include <stddef.h>
#include "gfx_text.h"  // the global heap

namespace gfx {

struct VertexArray {
    void* vertices;       // 00
    unsigned unk08;       // 08
    unsigned unk0C;       // 0C
    const void* format;   // 10  the description of the vertex format
    GMemoryHeap* heap;    // 18

    __forceinline void InitEmpty(GMemoryHeap* wantedHeap) {
        if (!wantedHeap)
            wantedHeap = (GMemoryHeap*)(*(GMemoryHeap_vtbl**)DAT_143275ae0)->GetAllocHeap(DAT_143275ae0, this);
        heap = wantedHeap;
        vertices = nullptr;
        unk08 = 0;
        unk0C = 0;
    }
};
static_assert(offsetof(VertexArray, format) == 0x10 && sizeof(VertexArray) == 0x20, "GFxVertexArray layout");

}  // namespace gfx
