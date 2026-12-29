// name: hkpSafeEaseConstraintsAction::~hkpSafeEaseConstraintsAction`adjustor{104}'  // src: HAVOK_SDK (slot 0x0 of hkpConstraintListener: ~hkpConstraintListener(); class hkpSafeEaseConstraintsAction by the exe's RTTI, vtbl_141a8aaf0+0x0)
// Adjustor thunk subtracting 0x68 from this and tail-calling sub_1410a0540.
#include <stdint.h>
#include "types/hkpSafeEaseConstraintsAction.h"
#include "skd_derived.h"

extern "C" void* hkpSafeEaseConstraintsAction_dtor(hkpSafeEaseConstraintsAction* self, uint64_t flags);  // 1410a0540

extern "C" void* sub_1410a0528(hkpConstraintListener* self, uint64_t flags) {
    return hkpSafeEaseConstraintsAction_dtor(SKD_DERIVED(hkpSafeEaseConstraintsAction, self), flags);
}
