// name: hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpCompressedSampledHeightFieldShape's vtable, the deleting destructor)
// Dispatches a deferred release/free of the object at a1 via the allocator vtable or the TLS-held manager, then returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3f3e0(hkpCompressedSampledHeightFieldShape* shape /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpCompressedSampledHeightFieldShape* self = shape;
    int capFlags = self->storage.capacityAndFlags;
    self->storage.size = 0;
    if (capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->storage.data, 2u * ((unsigned int)capFlags & 0x3fffffffu));
    self->storage.data = 0;
    self->storage.capacityAndFlags = 0x80000000u;
    hkBaseObject_dtor_46df0((void**)self);
    havok::FinishDelete(shape, flags, 0x90);
    return shape;
}
