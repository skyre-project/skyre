// name: hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator  // src: HAVOK_SDK (similar code, object vote 0.946, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator(void))
// hkTrackerLayoutCalculator dtor: reset vtables, tear down member pairs at +0x50/+0x38/+0x30/+0x20/+0x10
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "global_names.h"  // global names
struct RefObj;
struct Alloc140aa66b0;

extern "C" char DAT_1419c0580[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void hkTrackerLayoutCalculator_clear(hkTrackerLayoutCalculator* self);  // 140ac2b20
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkStorageStringMap_clear(unsigned long long* p);  // 140ac4750
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void** sub_140ac3890(hkTrackerLayoutCalculator* self) {
    *(void**)self = hkTrackerLayoutCalculator_vftable;
    hkTrackerLayoutCalculator_clear(self);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->sizeMap, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    hkStorageStringMap_clear((unsigned long long*)self + 7);
    hkCachedHashMap_dtor_b55b0((char*)((unsigned long long*)self + 7));
    {
        hkTrackerTypeTreeCache* typeCache = self->typeCache;
        if (typeCache)
            hkReferencedObject_RemoveReference((RefObj*)typeCache);
    }
    self->typeCache = 0;
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->reportedType, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->layoutMap, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
