// name: hkbDefaultRaycastInterface::~hkbDefaultRaycastInterface`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkaRaycastInterface: ~hkaRaycastInterface(); class hkbDefaultRaycastInterface by the exe's RTTI, vtbl_1419e56a8+0x0)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_140b2a9b0
#include "types/hkbDefaultRaycastInterface.h"
#include "skd_derived.h"
extern "C" void* hkbDefaultRaycastInterface_dtor(hkbDefaultRaycastInterface* self, char deleteFlags);  // 140b2a9b0

extern "C" void* sub_140b2a998(hkaRaycastInterface* self, char flags) {
    return hkbDefaultRaycastInterface_dtor(SKD_DERIVED(hkbDefaultRaycastInterface, self), flags);
}
