// name: hkpCharacterMotion::setInertiaLocal  // src: HAVOK_SDK (vtable slot 0x7 of hkpCharacterMotion, declared by hkpMotion: void setInertiaLocal(void* inertia))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "types/hkpCharacterMotion.h"
// sub_140b69930: this+0xD0..0xD8 = 1/max(m[5], m[0], m[10]) if > 0 else 0.
extern "C" void sub_140b69930(hkpCharacterMotion* self, const float* inertia) {
    float largestInertia = _mm_cvtss_f32(_mm_max_ss(_mm_max_ss(_mm_set_ss(inertia[5]), _mm_set_ss(inertia[0])), _mm_set_ss(inertia[10])));
    float inverseInertia = 0.0f;
    if (largestInertia > 0.0f) inverseInertia = 1.0f / largestInertia;
    self->inertiaAndMassInv.x = inverseInertia;
    self->inertiaAndMassInv.y = inverseInertia;
    self->inertiaAndMassInv.z = inverseInertia;
}
