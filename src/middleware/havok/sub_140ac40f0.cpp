// name: hkTrackerTypeLayout::~hkTrackerTypeLayout  // src: HAVOK_SDK (between matched neighbours of the same object 0.897; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTrackerTypeLayout::~hkTrackerTypeLayout(void))
#include "types/hkTrackerTypeLayout.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ac40f0(hkTrackerTypeLayout* self) {
    int capacityAndFlags = self->nameBuffer.capacityAndFlags;
    self->nameBuffer.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->nameBuffer.data, capacityAndFlags & 0x3FFFFFFF);
    }
    self->nameBuffer.data = 0;
    self->nameBuffer.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->members.capacityAndFlags;
    self->members.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->members.data, 0x20 * (reloadedCapacityAndFlags & 0x3FFFFFFF));
    }
    self->members.data = 0;
    self->members.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
