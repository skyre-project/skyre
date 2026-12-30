// name: hkxVertexBuffer::~hkxVertexBuffer_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxVertexBuffer::~hkxVertexBuffer; frees its arrays and sets the vtable back)
// sub_140ca40e0: hkArray-style dtor body; frees buffer via allocator vtbl[4], resets fields, runs sub-dtor at +0x10, sets base vtable, returns it.
#include "types/hkxVertexBuffer.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void hkxVertexBuffer_VertexData_dtor(void* self);  // 140c47a10

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ca40e0(hkxVertexBuffer* self) {
    int declCap = self->desc.decls.capacityAndFlags;
    self->desc.decls.size = 0;
    if (declCap >= 0) {
        unsigned sz = ((unsigned)declCap & 0x3fffffffu) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->desc.decls.data, sz);
    }
    self->desc.decls.data = 0;
    self->desc.decls.capacityAndFlags = 0x80000000;
    hkxVertexBuffer_VertexData_dtor(&self->data);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
