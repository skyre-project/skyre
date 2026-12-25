// name: hkTrackerScanSnapshot::clear  // src: HAVOK_SDK (similar code, object vote 0.829; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkTrackerScanSnapshot::clear(void))
// sub_140ab8950: tears down two pointer/count buffers via allocator vtable slot +0x20, then calls sub_140aa6680.
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkFreeList_freeAll(void*);  // 140abbad0
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_clear(void*);  // 140aa6680
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140ab8950(hkTrackerScanSnapshot* self) {
    hkFreeList_freeAll(&self->blockFreeList);
    int capacityAndFlags = self->references.capacityAndFlags;
    self->references.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->references.data, (unsigned int)((capacityAndFlags & 0x3FFFFFFF) << 3));
    }
    self->references.data = 0;
    self->references.capacityAndFlags = 0x80000000u;
    int reloadedCapacityAndFlags = self->blocks.capacityAndFlags;
    self->blocks.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->blocks.data, (unsigned int)((reloadedCapacityAndFlags & 0x3FFFFFFF) << 3));
    }
    self->blocks.data = 0;
    self->blocks.capacityAndFlags = 0x80000000u;
    long long result = hkMapBase_unsigned_long_long_unsigned_long_long_clear(&self->blockMap);
    self->typeText.size = 0;
    return result;
}
