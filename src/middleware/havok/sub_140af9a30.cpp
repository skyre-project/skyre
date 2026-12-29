// name: hkbAnimationBindingSet::~hkbAnimationBindingSet  // src: LE_MAP (??1hkbAnimationBindingSet@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbAnimationBindingSet)
// sub_140af9a30: hkbAnimationBindingSet destructor (vptr set, base dtor, free array via allocator, vptr to hkBaseObject)
#include "types/hkbAnimationBindingSet.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkbAnimationBindingSet_clear(void* self);  // 140af9aa0
extern "C" char DAT_1419c0f98[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140af9a30(hkbAnimationBindingSet* p) {
    hkbAnimationBindingSet* const self_ = p;
    hkbAnimationBindingSet* a1 = p;
    *(char**)a1 = hkbAnimationBindingSet_vftable;
    hkbAnimationBindingSet_clear(a1);
    int v2 = self_->bindings.capacityAndFlags;
    self_->bindings.size = 0;
    if (v2 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self_->bindings.data,
                                                                                                                                          (v2 & 0x3fffffff) * 8);
    self_->bindings.data = 0;
    self_->bindings.capacityAndFlags = 0x80000000;
    *(char**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
