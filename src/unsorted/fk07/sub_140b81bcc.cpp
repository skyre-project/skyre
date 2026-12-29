// name: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpWorldPostSimulationListener: ~hkpWorldPostSimulationListener(); class hkpEndOfStepCallbackUtil by the exe's RTTI, vtbl_1419f6400+0x0)
// sub_140b81bcc: adjustor thunk (-0x10) to scalar deleting destructor sub_140b81be0
#include "types/hkpEndOfStepCallbackUtil.h"
#include "skd_derived.h"
extern "C" void* hkpEndOfStepCallbackUtil_dtor(hkpEndOfStepCallbackUtil* self, char flags);  // 140b81be0

extern "C" void* sub_140b81bcc(hkpWorldPostSimulationListener* self, char flags) {
    return hkpEndOfStepCallbackUtil_dtor(SKD_DERIVED(hkpEndOfStepCallbackUtil, self), flags);
}
