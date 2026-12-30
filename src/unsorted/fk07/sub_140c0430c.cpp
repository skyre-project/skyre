// name: hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpBroadPhaseListener: ~hkpBroadPhaseListener(); class hkpNullBroadPhaseListener by the exe's RTTI, vtbl_141a0fe50+0x0)
// sub_140c0430c: this-adjustor thunk (-0x10) to sub_140c04320
#include "types/hkpNullBroadPhaseListener.h"
#include "skd_derived.h"
extern "C" void* hkpNullBroadPhaseListener_dtor(hkpNullBroadPhaseListener* self, char deleteFlags);  // 140c04320

extern "C" void* sub_140c0430c(hkpBroadPhaseListener* self, char flags) {
    return hkpNullBroadPhaseListener_dtor(SKD_DERIVED(hkpNullBroadPhaseListener, self), flags);
}
