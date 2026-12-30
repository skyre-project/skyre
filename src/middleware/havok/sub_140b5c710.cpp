// name: hkBaseObject::~hkBaseObject_140b5c710  // src: EXE (destructor, RTTI: sets the vtable of hkBaseObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b5c710: hkArray teardown (3 buffers via allocator vslot+0x20), resets fields, sets vftables; returns hkBaseObject vftable
#include "types/hkpEndOfStepCallbackUtil.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419189f8[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b5c710(hkpEndOfStepCallbackUtil* self) {
    int capacityAndFlags = self->removedCollisions.capacityAndFlags;
    self->removedCollisions.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->removedCollisions.data, 0x18 * (capacityAndFlags & 0x3FFFFFFF));
    self->removedCollisions.data = 0;
    self->removedCollisions.capacityAndFlags = 0x80000000;

    int storageFlags = self->newCollisions.capacityAndFlags;
    self->newCollisions.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->newCollisions.data, 0x20 * storageFlags);
    self->newCollisions.data = 0;
    self->newCollisions.capacityAndFlags = 0x80000000;

    int collCap = self->collisions.capacityAndFlags;
    self->collisions.size = 0;
    if (collCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->collisions.data, 0x18 * (collCap & 0x3FFFFFFF));
    self->collisions.data = 0;
    self->collisions.capacityAndFlags = 0x80000000;

    *(void**)&static_cast<hkpWorldPostSimulationListener&>(*self) = hkpWorldPostSimulationListener_vftable;
    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
