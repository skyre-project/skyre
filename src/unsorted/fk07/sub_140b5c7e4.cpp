// name: hkpBroadPhaseBorderListener::~hkpBroadPhaseBorderListener`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpBroadPhaseListener: ~hkpBroadPhaseListener(); class hkpBroadPhaseBorderListener by the exe's RTTI, vtbl_1419f4fd8+0x0)
// sub_140b5c7e4: [thunk]: adjustor{16} to scalar deleting destructor sub_140b5c810
#include "types/hkpBroadPhaseBorderListener.h"
#include "skd_derived.h"

extern "C" void* hkpBroadPhaseBorderListener_dtor(hkpBroadPhaseBorderListener* self, char flags);  // 140b5c810

extern "C" void* sub_140b5c7e4(hkpBroadPhaseListener* self, char flags) {
    return hkpBroadPhaseBorderListener_dtor(SKD_DERIVED(hkpBroadPhaseBorderListener, self), flags);
}
