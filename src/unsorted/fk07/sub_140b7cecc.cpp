// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpWorldDeletionListener: ~hkpWorldDeletionListener(); class hkpBroadPhaseBorder by the exe's RTTI, vtbl_1419f5f90+0x0)
// Adjustor thunk (-0x10) forwarding to sub_140b7cef0
#include "types/hkpBroadPhaseBorder.h"
#include "skd_derived.h"
extern "C" __int64 hkpBroadPhaseBorder_dtor_7cef0(hkpBroadPhaseBorder* self, char flags);  // 140b7cef0

extern "C" __int64 sub_140b7cecc(hkpWorldDeletionListener* self, char flags) {
    return hkpBroadPhaseBorder_dtor_7cef0(SKD_DERIVED(hkpBroadPhaseBorder, self), flags);
}
