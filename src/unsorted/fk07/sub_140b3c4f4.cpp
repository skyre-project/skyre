// name: hkpGroupFilter::`vector deleting destructor'  // src: LE_MAP (??_EhkpGroupFilter@@W7AEPAXI@Z, matched by vtable slot 0x0 of hkpGroupFilter (+0x10))
// Adjustor thunk to sub_140b3c530 (offset -0x10)
#include "types/hkpGroupFilter.h"
#include "skd_derived.h"
extern "C" __int64 hkpGroupFilter_dtor(hkpGroupFilter* self, char flags);  // 140b3c530

extern "C" __int64 sub_140b3c4f4(hkpCollidableCollidableFilter* self, char flags) {
    return hkpGroupFilter_dtor(SKD_DERIVED(hkpGroupFilter, self), flags);
}
