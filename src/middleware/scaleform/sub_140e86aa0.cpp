// name: GFxVertexArray::GFxVertexArray  // src: SCALEFORM_SDK (called from a matched function 0.952, 1 matched callees agree; declared GFxVertexArray::GFxVertexArray(GMemoryHeap *,GRenderer::VertexFormat,unsigned int))
// An array of `count` vertices of the given format, in the heap that is given or else in the one the object itself is in.
#include "gfx_vertex_array.h"

extern "C" const void* GFxVertexArray_GetFormatDescription(gfx::VertexArray* self, unsigned format);  // 140e86fc0: GetFormatDescription
extern "C" void GFxVertexArray_Resize(gfx::VertexArray* self, unsigned count);  // 140e87340: Resize

extern "C" gfx::VertexArray* sub_140e86aa0(gfx::VertexArray* self, GMemoryHeap* heap, unsigned format, unsigned count) {
    self->InitEmpty(heap);
    self->format = GFxVertexArray_GetFormatDescription(self, format);
    GFxVertexArray_Resize(self, count);
    return self;
}
