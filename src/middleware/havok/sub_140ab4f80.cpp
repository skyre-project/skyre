// name: hkTrackerTypeTreeTextCache::~hkTrackerTypeTreeTextCache_Base  // src: GUESS (confidence: high) (destructor body: called only by hkTrackerTypeTreeTextCache::~hkTrackerTypeTreeTextCache and sets the vtable back)
// sub_140ab4f80: reset object (arr/alloc helpers, conditional vtable release, store vptr 0x141820b98)
#include "types/hkTrackerTypeTreeTextCache.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab4f80_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab4f80_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ab4f80_DAT_1420bce08) == 0x28, "Struct_140ab4f80_DAT_1420bce08 layout");
}
struct Alloc140aa66b0;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ab4f80(hkTrackerTypeTreeTextCache* a1) {
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&a1->map, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    int v2 = a1->typeNames.capacityAndFlags;
    a1->typeNames.size = 0;
    if (v2 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140ab4f80_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, a1->typeNames.data, v2 & 0x3fffffff);
    }
    a1->typeNames.data = 0;
    a1->typeNames.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
