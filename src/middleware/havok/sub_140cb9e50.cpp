// name: hkPlatformObjectWriter::Cache::~Cache  // src: EXE (RTTI hkPlatformObjectWriter::Cache; destructor stores vtbl_141a1b8d8)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkPlatformObjectWriter::Cache destructor body: release elements, free array, tear down members, rebase vptr.
#include "types/hkMemoryAllocator.h"
#include "types/hkPlatformObjectWriter__Cache.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Alloc140aa66b0;
extern "C" char DAT_141a1b8d8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkDeepCopier_freeDeepCopy(void* p);  // 140b2e070

extern "C" void** sub_140cb9e50(hkPlatformObjectWriter__Cache* self) {
    int index = 0;
    *(char**)self = hkPlatformObjectWriter_Cache_vftable;
    if (self->allocations.size > 0) {
        long long offset = 0;
        do {
            hkDeepCopier_freeDeepCopy(*(void**)((char*)self->allocations.data + offset));
            ++index;
            offset += 8;
        } while (index < self->allocations.size);
    }
    int capacityAndFlags = self->allocations.capacityAndFlags;
    self->allocations.size = 0;
    if (capacityAndFlags >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, self->allocations.data, (unsigned)(capacityAndFlags & 0x3fffffff) * 8u);
    }
    self->allocations.data = 0;
    self->allocations.capacityAndFlags = 0x80000000;
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->platformClassComputed, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&self->platformClassComputed);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->platformClassFromHostClass, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&self->platformClassFromHostClass);
    *(char**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
