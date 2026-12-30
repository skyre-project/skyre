// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpWorldPostSimulationListener: ~hkpWorldPostSimulationListener(); class hkpBroadPhaseBorder by the exe's RTTI, vtbl_1419f5fd0+0x0)
// Adjustor thunk subtracting 0x20 from this and tail-calling sub_140b7cef0.
#include "types/hkpBroadPhaseBorder.h"
#include "skd_derived.h"
extern "C" __int64 hkpBroadPhaseBorder_dtor_7cef0(hkpBroadPhaseBorder* self, char flags);  // 140b7cef0

extern "C" __int64 sub_140b7cee4(hkpWorldPostSimulationListener* self, char flags) {
    return hkpBroadPhaseBorder_dtor_7cef0(SKD_DERIVED(hkpBroadPhaseBorder, self), flags);
}
