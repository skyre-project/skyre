// name: hkpWorldOperationQueue::~hkpWorldOperationQueue  // src: HAVOK_SDK (called from a matched function 0.840; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpWorldOperationQueue::~hkpWorldOperationQueue(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases three owned arrays on a container (free via global allocator vtable slot 4), then resets their fields.
#include "types/hkpWorldOperationQueue.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b7f410(hkpWorldOperationQueue* self) {
    typedef void (*FreeFn)(void*, void*, unsigned int);
    int capacityAndFlags = self->pendingBodyOperations.capacityAndFlags;
    self->pendingBodyOperations.size = 0;
    if (capacityAndFlags >= 0)
        ((FreeFn*)*(char**)hkContainerHeapAllocator_s_alloc)[4](hkContainerHeapAllocator_s_alloc, self->pendingBodyOperations.data, 0x18u * (unsigned)(capacityAndFlags & 0x3fffffff));
    self->pendingBodyOperations.data = 0;
    self->pendingBodyOperations.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->islandMerges.capacityAndFlags;
    self->islandMerges.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((FreeFn*)*(char**)hkContainerHeapAllocator_s_alloc)[4](hkContainerHeapAllocator_s_alloc, self->islandMerges.data, 0x28u * (unsigned)(reloadedCapacityAndFlags & 0x3fffffff));
    self->islandMerges.data = 0;
    self->islandMerges.capacityAndFlags = 0x80000000;
    int pendCap = self->pending.capacityAndFlags;
    self->pending.size = 0;
    if (pendCap >= 0)
        ((FreeFn*)*(char**)hkContainerHeapAllocator_s_alloc)[4](hkContainerHeapAllocator_s_alloc, self->pending.data, 0x28u * (unsigned)(pendCap & 0x3fffffff));
    self->pending.capacityAndFlags = 0x80000000;
    self->pending.data = 0;
}
