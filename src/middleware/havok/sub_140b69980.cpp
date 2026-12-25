// name: hkpCharacterMotion::setInertiaInvLocal  // src: HAVOK_SDK (vtable slot 0x8 of hkpCharacterMotion, declared by hkpMotion: void setInertiaInvLocal(void* inertiaInv))
// sub_140b69980: store min(a2[0], a2[5], a2[10]) into a1[0x34..0x36].
#include "types/hkpCharacterMotion.h"
extern "C" void sub_140b69980(hkpCharacterMotion* self, const float* inertiaInv) {
    float m = inertiaInv[5];
    if (inertiaInv[0] < m) m = inertiaInv[0];
    if (inertiaInv[10] < m) m = inertiaInv[10];
    self->inertiaAndMassInv.x = m;
    self->inertiaAndMassInv.y = m;
    self->inertiaAndMassInv.z = m;
}
