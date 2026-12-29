// name: hkpPhantomBroadPhaseListener::~hkpPhantomBroadPhaseListener`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpBroadPhaseListener: ~hkpBroadPhaseListener(); class hkpPhantomBroadPhaseListener by the exe's RTTI, vtbl_1419f4f98+0x0)
// Adjustor thunk (-0x10) forwarding to vector deleting destructor sub_140b5cbe0.
#include "types/hkpPhantomBroadPhaseListener.h"
#include "skd_derived.h"

extern "C" void* hkpPhantomBroadPhaseListener_dtor(hkpPhantomBroadPhaseListener* self, char flags);  // 140b5cbe0

extern "C" void* sub_140b5c7fc(hkpBroadPhaseListener* self, char flags) {
    return hkpPhantomBroadPhaseListener_dtor(SKD_DERIVED(hkpPhantomBroadPhaseListener, self), flags);
}
