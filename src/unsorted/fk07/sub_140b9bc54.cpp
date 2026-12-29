// name: hkpConstrainedSystemFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpConstrainedSystemFilter@@W7AEPAXI@Z, matched by vtable slot 0x0 of hkpConstrainedSystemFilter (+0x10))
// sub_140b9bc54: adjustor thunk (-0x10) forwarding to deleting destructor sub_140b9bfc0.
#include "types/hkpConstrainedSystemFilter.h"
#include "skd_derived.h"
extern "C" void* hkpConstrainedSystemFilter_dtor_9bfc0(hkpConstrainedSystemFilter* self, char flags);  // 140b9bfc0

extern "C" void* sub_140b9bc54(hkpCollidableCollidableFilter* self, char flags) {
    return hkpConstrainedSystemFilter_dtor_9bfc0(SKD_DERIVED(hkpConstrainedSystemFilter, self), flags);
}
