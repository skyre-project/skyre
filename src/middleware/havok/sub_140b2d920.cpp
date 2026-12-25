// name: hkbSymbolIdMap::~hkbSymbolIdMap_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSymbolIdMap::~hkbSymbolIdMap and sets the vtable back)
// sub_140b2d920: hkArray-style teardown (clear helper, free buffer via allocator vfunc +0x20, reset fields, set hkBaseObject vtable)
#include "global_names.h"  // global names

namespace {
// Struct_140b2d920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2d920_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140b2d920_a1) == 0x28, "Struct_140b2d920_a1 layout");
}
struct Alloc140aa66b0;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b2d920(Struct_140b2d920_a1* self) {
    hkMapBase_clearAndDeallocate_a66b0(&self->unk20, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    int unk1C = self->unk1C;
    self->unk18 = 0;
    if (unk1C >= 0) {
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))vt[4])(&hkContainerHeapAllocator_s_alloc, self->unk10,
                                                  (((unsigned)unk1C) & 0x3fffffffu) << 2);
    }
    self->unk10 = 0;
    self->unk1C = 0x80000000;
    self->unk00 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
