// name: hkxVertexBuffer::~hkxVertexBuffer  // src: EXE (RTTI: slot 0 of hkxVertexBuffer's vtable, the deleting destructor)
// Destroys the vertex buffer and, if the flags say so, frees its memory.
#include "types/hkxVertexBuffer.h"
#include "havok_object.h"

extern "C" void hkxVertexBuffer_dtor_a40e0(hkxVertexBuffer* self);  // 140ca40e0: the destructor proper

extern "C" hkxVertexBuffer* sub_140ca4150(hkxVertexBuffer* self, unsigned flags) throw(...) {
    hkxVertexBuffer_dtor_a40e0(self);
    return havok::FreeDestroyed(self, flags);
}
