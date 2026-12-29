// name: hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpIslandActivationListener: ~hkpIslandActivationListener(); class hkpSuspendInactiveAgentsUtil by the exe's RTTI, vtbl_141a8b080+0x0)
// Adjustor thunk (-0x10) forwarding to sub_1410a5f30
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "skd_derived.h"
extern "C" void* hkpSuspendInactiveAgentsUtil_dtor_a5f30(hkpSuspendInactiveAgentsUtil* self, char flags);  // 1410a5f30

extern "C" void* sub_1410a5d8c(hkpIslandActivationListener* self, char flags) {
    return hkpSuspendInactiveAgentsUtil_dtor_a5f30(SKD_DERIVED(hkpSuspendInactiveAgentsUtil, self), flags);
}
