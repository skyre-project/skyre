// name: hkbBindable::cacheBindables  // src: LE_MAP (?cacheBindables@hkbBindable@@AAEXXZ, matched by the vtables it references: hkbBindable::CacheBindablesCollector)
// sub_140adbb40 -- Havok behaviour node: bind the cached bindables (if the owner at +0x10 has any), run
// the node's virtual (vtbl+0x18) with a CacheBindablesCollector on the stack, shrink-to-fit the array at
// +0x18 if it has spare capacity, and set the "cached" flag at +0x28.
#include "types/hkbBindable.h"
#include "types/hkbVariableBindingSet.h"
#include "global_names.h"  // global names

extern "C" void hkbVariableBindingSet_initMemberOffsets_ffaf0(hkbVariableBindingSet* owner, void* self);  // 140affaf0
extern "C" void hkArrayUtil_reduce(void* alloc, void* arr, int elemSize, void*, int count);  // 140aa3820
extern "C" char vtbl_1419c1180[];
extern "C" char DAT_1420bce08[];

namespace {
struct Collector {
    void* vtbl;
    void* owner;
};
}  // namespace

extern "C" void sub_140adbb40(hkbBindable* self) {
    hkbVariableBindingSet* owner = (hkbVariableBindingSet*)((long long*)self)[2];
    if (owner != 0 && 0 < owner->bindings.size) hkbVariableBindingSet_initMemberOffsets_ffaf0(owner, self);
    Collector c;
    c.vtbl = vtbl_1419c1180;
    c.owner = self;
    ((void (*)(hkbBindable*, void*))(*(const hkbBindable_vtbl**)self)->collectBindables)(self, &c);
    if ((int)((long long*)self)[4] < (int)(self->cachedBindables.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reduce(hkContainerHeapAllocator_s_alloc, (long long*)self + 3, 0x10, 0, ((long long*)self)[4]);
    self->areBindablesCached = 1;
}
