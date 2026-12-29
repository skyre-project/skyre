// name: hkTrackerSerializableScanSnapshot::~hkTrackerSerializableScanSnapshot  // src: LE_MAP (??1hkTrackerSerializableScanSnapshot@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkTrackerSerializableScanSnapshot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab4b40: hkTrackerSerializableScanSnapshot dtor body; frees seven hkArray buffers via allocator vslot +0x20, returns hkBaseObject vtable.
#include "types/hkTrackerSerializableScanSnapshot.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419bfad0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

namespace {
__forceinline void hkFree(void* p, unsigned sz) {
    ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, sz);
}
}

extern "C" void** sub_140ab4b40(hkTrackerSerializableScanSnapshot* self) {
    *(void***)self = (void**)hkTrackerSerializableScanSnapshot_vftable;

    int capacityAndFlags = self->traceParents.capacityAndFlags;
    self->traceParents.size = 0;
    if (capacityAndFlags >= 0)
        hkFree(self->traceParents.data, 4 * capacityAndFlags);
    self->traceParents.data = 0;
    self->traceParents.capacityAndFlags = 0x80000000;

    int reloadedCapacityAndFlags = self->traceAddrs.capacityAndFlags;
    self->traceAddrs.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        hkFree(self->traceAddrs.data, 8 * reloadedCapacityAndFlags);
    self->traceAddrs.data = 0;
    self->traceAddrs.capacityAndFlags = 0x80000000;

    int storageFlags = self->traceText.capacityAndFlags;
    self->traceText.size = 0;
    if (storageFlags >= 0)
        hkFree(self->traceText.data, (unsigned)storageFlags & 0x3FFFFFFFu);
    self->traceText.data = 0;
    self->traceText.capacityAndFlags = 0x80000000;

    int typeNamesFlags = self->typeNames.capacityAndFlags;
    self->typeNames.size = 0;
    if (typeNamesFlags >= 0)
        hkFree(self->typeNames.data, (unsigned)typeNamesFlags & 0x3FFFFFFFu);
    self->typeNames.data = 0;
    self->typeNames.capacityAndFlags = 0x80000000;

    int refsFlags = self->refs.capacityAndFlags;
    self->refs.size = 0;
    if (refsFlags >= 0)
        hkFree(self->refs.data, 4 * refsFlags);
    self->refs.data = 0;
    self->refs.capacityAndFlags = 0x80000000;

    int blocksCapacity = self->blocks.capacityAndFlags;
    self->blocks.size = 0;
    if (blocksCapacity >= 0)
        hkFree(self->blocks.data, 0x28u * ((unsigned)blocksCapacity & 0x3FFFFFFFu));
    self->blocks.data = 0;
    self->blocks.capacityAndFlags = 0x80000000;

    int allocationsCapacity = self->allocations.capacityAndFlags;
    self->allocations.size = 0;
    if (allocationsCapacity >= 0)
        hkFree(self->allocations.data, 0x18u * ((unsigned)allocationsCapacity & 0x3FFFFFFFu));
    self->allocations.data = 0;
    self->allocations.capacityAndFlags = 0x80000000;

    *(void***)self = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
