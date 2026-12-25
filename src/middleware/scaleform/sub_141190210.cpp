// name: GPrimitiveBufferD3D1x::UnlockAndBindVertices  // src: GUESS (confidence: medium) (unmaps the vertex buffer and binds it with stride and offset)
// calls two virtual methods on the object at this+8 and returns the second result
#include "types/Struct_14118b320.h"

namespace {
// Struct_141190210_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141190210_self {
    unsigned char _pad_0[0x64];
    unsigned char unk64[0xC];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141190210_self) == 0x78, "Struct_141190210_self layout");
}
extern "C" long long sub_141190210(Struct_14118b320* self) {
    void* obj = self->unk08;
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x78))(obj, self->unk40, 0);
    obj = self->unk08;
    return (*(long long (**)(void*, int, int, void*, void*, void*))(*(char**)obj + 0x90))(
        obj, 0, 1, &self->unk40, ((Struct_141190210_self*)self)->unk70, ((Struct_141190210_self*)self)->unk64);
}
