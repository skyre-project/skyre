// name: hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil`adjustor{24}'  // src: HAVOK_SDK (slot 0x0 of hkpWorldDeletionListener: ~hkpWorldDeletionListener(); class hkpSuspendInactiveAgentsUtil by the exe's RTTI, vtbl_141a8b0a0+0x0)
// sub_1410a5d98: [thunk]: adjustor{24} to sub_1410a5f30
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "skd_derived.h"

extern "C" void* hkpSuspendInactiveAgentsUtil_dtor_a5f30(hkpSuspendInactiveAgentsUtil* self, char flags);  // 1410a5f30

extern "C" void* sub_1410a5d98(hkpWorldDeletionListener* self, char flags) {
    return hkpSuspendInactiveAgentsUtil_dtor_a5f30(SKD_DERIVED(hkpSuspendInactiveAgentsUtil, self), flags);
}
