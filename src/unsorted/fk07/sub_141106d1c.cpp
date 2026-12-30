// name: hkbBehaviorClient::~hkbBehaviorClient`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkRemoteObjectClientSideListener: ~hkRemoteObjectClientSideListener(); class hkbBehaviorClient by the exe's RTTI, vtbl_141a97e80+0x0)
// sub_141106d1c: adjuster thunk (-0x10) to sub_141106d90
#include "types/hkbBehaviorClient.h"
#include "skd_derived.h"
extern "C" void* hkbBehaviorClient_dtor_06d90(hkbBehaviorClient* self, unsigned char freeFlags);  // 141106d90

extern "C" void* sub_141106d1c(hkRemoteObjectClientSideListener* self, unsigned char flags) {
    return hkbBehaviorClient_dtor_06d90(SKD_DERIVED(hkbBehaviorClient, self), flags);
}
