// name: GFxVertexArray::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.838; declared void GFxVertexArray::Reserve(unsigned int,bool))
// Makes room for this many vertices, but never for fewer than there are. Less room than before is only taken if `mayShrink` is set.
#include <string.h>
#include "gfx_object.h"

namespace {
struct VertexFormat {  // GFxVertexFormat
    unsigned numElements;               // 00
    unsigned vertexSize;                // 04
};
struct VertexArray {  // GFxVertexArray
    unsigned size;                      // 00
    unsigned capacity;                  // 04
    void* vertices;                     // 08
    const VertexFormat* format;         // 10
    GMemoryHeap* heap;                  // 18
};
static_assert(offsetof(VertexArray, format) == 0x10 && offsetof(VertexArray, heap) == 0x18, "GFxVertexArray layout");
}  // namespace

extern "C" void sub_140e872a0(VertexArray* self, unsigned capacity, bool mayShrink) {
    const VertexFormat* format = self->format;
    if (capacity == self->capacity || format->numElements == 0)
        return;
    if (capacity < self->size)
        capacity = self->size;
    const bool isLarger = capacity > self->capacity;
    if (!isLarger && !(mayShrink && capacity != self->capacity))
        return;

    void* vertices = capacity != 0 ? gfx::AllocateIn(self->heap, format->vertexSize * capacity) : nullptr;
    if (self->vertices) {
        if (vertices)
            memcpy(vertices, self->vertices, self->size * format->vertexSize);
        gfx::Free(self->vertices);
    }
    self->vertices = vertices;
    self->capacity = capacity;
}
