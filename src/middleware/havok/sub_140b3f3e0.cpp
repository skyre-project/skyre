// name: hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpCompressedSampledHeightFieldShape's vtable, the deleting destructor)
// Dispatches a deferred release/free of the object at a1 via the allocator vtable or the TLS-held manager, then returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3f3e0(hkpCompressedSampledHeightFieldShape* shape /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    hkpCompressedSampledHeightFieldShape* self = shape;
    int capFlags = self->storage.capacityAndFlags;
    self->storage.size = 0;
    if (capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->storage.data, 2u * ((unsigned int)capFlags & 0x3fffffffu));
    self->storage.data = 0;
    self->storage.capacityAndFlags = 0x80000000u;
    hkBaseObject_dtor_46df0((void**)self);
    if ((flags & 1) == 0)
        return shape;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(shape, 0x90);
        return shape;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x90u : (unsigned int)memSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(shape, allocSize);
    return shape;
}
