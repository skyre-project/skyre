// name: hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpBroadPhaseListener: ~hkpBroadPhaseListener(); class hkpEntityEntityBroadPhaseListener by the exe's RTTI, vtbl_1419f5e18+0x0)
// Adjustor thunk to sub_140b7b540 (this - 0x10)
#include "types/hkpEntityEntityBroadPhaseListener.h"
#include "skd_derived.h"
extern "C" __int64 hkpEntityEntityBroadPhaseListener_dtor(hkpEntityEntityBroadPhaseListener* self, char flags);  // 140b7b540

extern "C" __int64 sub_140b7b528(hkpBroadPhaseListener* self, char flags) {
    return hkpEntityEntityBroadPhaseListener_dtor(SKD_DERIVED(hkpEntityEntityBroadPhaseListener, self), flags);
}
