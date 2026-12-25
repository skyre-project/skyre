// name: hkpCharacterMotion::applyTorque  // src: HAVOK_SDK (vtable slot 0x18 of hkpCharacterMotion, declared by hkpMotion: void applyTorque(float deltaTime, void* torque))
// sub_140b69ba0: splat float scalar, multiply into *v, dispatch vtable+0xa8 with the product.
#include "types/hkpCharacterMotion.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_140b69ba0(hkpCharacterMotion* self, float s, __m128* v) {
    __m128 x = _mm_set_ss(s);
    __m128 p = _mm_mul_ps(_mm_shuffle_ps(x, x, 0), *v);
    self->applyAngularImpulse(&p);
}
