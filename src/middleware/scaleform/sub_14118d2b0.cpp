// name: GPrimitiveBufferD3D1x::SetVertexData  // src: GUESS (confidence: medium) (copies vertices of the source into the mapped buffer and binds it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118d2b0: allocate-or-get buffer via sub_14118d6b0, copy a3 records from a1->data[a2], notify via vtable on a1->+8, return success flag.
#include "types/GPrimitiveDeviceD3D1x.h"
#include <string.h>

namespace {
// Struct_14118d2b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118d2b0_a1 {
    unsigned char _pad_0[0x64];
    unsigned char vertexBufferOffset[0xC];           // 64  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexBufferStride[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14118d2b0_a1) == 0x78, "Struct_14118d2b0_a1 layout");
}

extern "C" void* D3D1xRenderer_LockVertices(GPrimitiveDeviceD3D1x*, unsigned, unsigned);  // 14118d6b0

extern "C" char sub_14118d2b0(GPrimitiveDeviceD3D1x* self /* src: GUESS (medium) */, int firstVertex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    void* destination = D3D1xRenderer_LockVertices(self, count, self->vertexSize);
    if (destination) {
        memcpy(destination,
               (char*)self->vertices + (unsigned)(firstVertex * (int)self->vertexSize),
               (size_t)(unsigned)(count * self->vertexSize));
        char* obj = (char*)self->deviceContext;
        (*(void (**)(void*, void*, unsigned))(*(char**)obj + 0x78))(obj, self->vertexBuffer, 0);
        obj = (char*)self->deviceContext;
        (*(void (**)(void*, unsigned, int, void*, void*, void*))(*(char**)obj + 0x90))(
            obj, 0, 1, &self->vertexBuffer, ((Struct_14118d2b0_a1*)self)->vertexBufferStride, ((Struct_14118d2b0_a1*)self)->vertexBufferOffset);
        *(char*)&destination = 1;
    }
    return *(char*)&destination;
}
