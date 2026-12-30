// name: hkbSymbolIdMap::~hkbSymbolIdMap_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSymbolIdMap::~hkbSymbolIdMap and sets the vtable back)
// sub_140b2d920: hkArray-style teardown (clear helper, free buffer via allocator vfunc +0x20, reset fields, set hkBaseObject vtable)
#include "global_names.h"  // global names

namespace {
// Struct_140b2d920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2d920_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    int capacityAndFlags;                          // 1C  src: GUESS (medium)
    unsigned long long hashMap;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2d920_a1) == 0x28, "Struct_140b2d920_a1 layout");
}
struct Alloc140aa66b0;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b2d920(Struct_140b2d920_a1* self) {
    hkMapBase_clearAndDeallocate_a66b0(&self->hashMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    int unk1C = self->capacityAndFlags;
    self->count = 0;
    if (unk1C >= 0) {
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))vt[4])(&hkContainerHeapAllocator_s_alloc, self->entries,
                                                  (((unsigned)unk1C) & 0x3fffffffu) << 2);
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000;
    self->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
