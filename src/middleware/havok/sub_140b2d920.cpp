// name: hkbSymbolIdMap::~hkbSymbolIdMap_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSymbolIdMap::~hkbSymbolIdMap and sets the vtable back)
// sub_140b2d920: hkArray-style teardown (clear helper, free buffer via allocator vfunc +0x20, reset fields, set hkBaseObject vtable)
#include "global_names.h"  // global names
#include "types/hkbSymbolIdMap.h"

struct Alloc140aa66b0;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b2d920(hkbSymbolIdMap* self) {
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->externalToInternalMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    int unk1C = self->internalToExternalMap.capacityAndFlags;
    self->internalToExternalMap.size = 0;
    if (unk1C >= 0) {
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))vt[4])(&hkContainerHeapAllocator_s_alloc, self->internalToExternalMap.data,
                                                  (((unsigned)unk1C) & 0x3fffffffu) << 2);
    }
    self->internalToExternalMap.data = 0;
    self->internalToExternalMap.capacityAndFlags = 0x80000000;
    (*(void **)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
