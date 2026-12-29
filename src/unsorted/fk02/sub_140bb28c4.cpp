// name: BSRagdollContactListenerModifier::~BSRagdollContactListenerModifier`adjustor{80}'  // src: HAVOK_SDK (slot 0x3 of hkpContactListener: ~hkpContactListener(); class BSRagdollContactListenerModifier by the exe's RTTI, vtbl_141a03108+0x18)
// sub_140bb28c4: this-adjustor thunk (-0x50) to sub_140bb28d0
#include "types/BSRagdollContactListenerModifier.h"
#include <stdint.h>
struct Opaque_140bb28c4_a1;
struct Opaque_140bb28c4_a3;
struct Opaque_140bb28c4_a4;

extern "C" BSRagdollContactListenerModifier* BSRagdollContactListenerModifier_delete(void* self, unsigned int flags, void* a3, void* a4);  // 140bb28d0

extern "C" BSRagdollContactListenerModifier* sub_140bb28c4(Opaque_140bb28c4_a1* self, unsigned int flags, Opaque_140bb28c4_a3* a3, Opaque_140bb28c4_a4* a4) {
    return BSRagdollContactListenerModifier_delete((char*)self - 0x50, flags, a3, a4);
}
