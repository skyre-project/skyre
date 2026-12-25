// name: hkpSphereMotion::applyTorque  // src: HAVOK_SDK (vtable slot 0x18 of hkpSphereMotion, declared by hkpMotion: void applyTorque(float deltaTime, void* torque))
// sub_140b692f0: splat scalar s, multiply by *v, store to stack temp, dispatch vtbl+0xa8(this, &temp).
#include "types/hkpSphereMotion.h"
#include <intrin.h>
extern "C" void sub_140b692f0(hkpSphereMotion* self, float s, const __m128* v);
extern "C" void sub_140b692f0(hkpSphereMotion* self, float s, const __m128* v) {
    __m128 x = _mm_set_ss(s);
    __m128 t = _mm_mul_ps(_mm_shuffle_ps(x, x, 0), *v);
    self->applyAngularImpulse(&t);
}
