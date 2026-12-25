// name: GFxVertexArray::GFxVertexArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.942, 1 matched callees agree; declared GFxVertexArray::GFxVertexArray(GMemoryHeap *,GFxVertexArray const &))
// A copy of another vertex array, in the heap that is given or else in the one the object itself is in.
#include "gfx_vertex_array.h"

extern "C" void GFxVertexArray_AppendVertices(gfx::VertexArray* self, const gfx::VertexArray* other);  // 140e86e20: AppendVertices

extern "C" gfx::VertexArray* sub_140e86a40(gfx::VertexArray* self, GMemoryHeap* heap, const gfx::VertexArray* other) {
    self->InitEmpty(heap);
    self->format = other->format;
    GFxVertexArray_AppendVertices(self, other);
    return self;
}
