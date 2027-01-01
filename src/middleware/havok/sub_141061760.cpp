// name: hkpAllRayHitCollector::~hkpAllRayHitCollector  // src: EXE (RTTI hkpAllRayHitCollector; destructor stores vtbl_141a7ebb8)
// hkpAllRayHitCollector::~hkpAllRayHitCollector: free hit buffer via allocator vfunc +0x20, rebase vptr.
#include "types/hkpAllRayHitCollector.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a7ebb8[];
extern "C" char DAT_1417fde30[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_141061760(hkpAllRayHitCollector* self) noexcept {
    try {
        (*(void**)self) = hkpAllRayHitCollector_vftable;
        self->hits.size = 0;
        int v = self->hits.capacityAndFlags;
        if (v >= 0) {
            unsigned int sz = 0x60u * ((unsigned int)v & 0x3FFFFFFFu);
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->hits.data, sz);
        }
        self->hits.data = 0;
        self->hits.capacityAndFlags = 0x80000000u;
        (*(void**)self) = hkpRayHitCollector_vftable;
        return (void**)hkpRayHitCollector_vftable;
    } catch (...) {
        throw;
    }
}
