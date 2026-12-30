// name: hkBaseObject::~hkBaseObject_140c480e0  // src: EXE (destructor, RTTI: sets the vtable of hkBaseObject)
// sub_140c480e0: hkArray-pair teardown (free both buffers via allocator vtbl+0x20), then set hkBaseObject vtable.
#include "types/hkxSparselyAnimatedInt.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140c480e0(hkxSparselyAnimatedInt* self) {
    int timesCap = self->times.capacityAndFlags;
    self->times.size = 0;
    if (timesCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->times.data, (unsigned int)((timesCap & 0x3fffffff) << 2));
    self->times.data = 0;
    self->times.capacityAndFlags = 0x80000000u;
    int intsCap = self->ints.capacityAndFlags;
    self->ints.size = 0;
    if (intsCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->ints.data, (unsigned int)((intsCap & 0x3fffffff) << 2));
    self->ints.data = 0;
    self->ints.capacityAndFlags = 0x80000000u;
    void** vt = (void**)hkBaseObject_vftable;
    *(void***)self = vt;
    return vt;
}
