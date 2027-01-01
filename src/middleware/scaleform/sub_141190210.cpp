// name: GPrimitiveBufferD3D1x::UnlockAndBindVertices  // src: GUESS (confidence: medium) (unmaps the vertex buffer and binds it with stride and offset)
// calls two virtual methods on the object at this+8 and returns the second result
#include "types/GPrimitiveDeviceD3D1x.h"

namespace {
// Struct_141190210_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141190210_self {
    unsigned char _pad_0[0x64];
    unsigned char vertexBufferOffset[0xC];           // 64  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexBufferStride[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141190210_self) == 0x78, "Struct_141190210_self layout");
}
extern "C" long long sub_141190210(GPrimitiveDeviceD3D1x* self) {
    void* obj = self->deviceContext;
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x78))(obj, self->vertexBuffer, 0);
    obj = self->deviceContext;
    return (*(long long (**)(void*, int, int, void*, void*, void*))(*(char**)obj + 0x90))(
        obj, 0, 1, &self->vertexBuffer, ((Struct_141190210_self*)self)->vertexBufferStride, ((Struct_141190210_self*)self)->vertexBufferOffset);
}
