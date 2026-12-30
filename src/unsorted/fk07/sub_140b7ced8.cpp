// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder`adjustor{24}'  // src: HAVOK_SDK (slot 0x2 of hkpPhantomOverlapListener: ~hkpPhantomOverlapListener(); class hkpBroadPhaseBorder by the exe's RTTI, vtbl_1419f5fb0+0x10)
// sub_140b7ced8: adjustor thunk (-0x18) forwarding to sub_140b7cef0
#include "types/hkpBroadPhaseBorder.h"
#include "skd_derived.h"
extern "C" __int64 hkpBroadPhaseBorder_dtor_7cef0(hkpBroadPhaseBorder* self, char flags);  // 140b7cef0

extern "C" __int64 sub_140b7ced8(hkpPhantomOverlapListener* self, char flags) {
    return hkpBroadPhaseBorder_dtor_7cef0(SKD_DERIVED(hkpBroadPhaseBorder, self), flags);
}
