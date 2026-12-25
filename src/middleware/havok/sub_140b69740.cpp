// name: hkpBoxMotion::applyTorque  // src: HAVOK_SDK (vtable slot 0x18 of hkpBoxMotion, declared by hkpMotion: void applyTorque(float deltaTime, void* torque))
// sub_140b69740: splat float s, multiply by *v into a stack temp, dispatch vfunc[0xA8](self, &temp).
#include "types/hkpBoxMotion.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_140b69740(hkpBoxMotion* self, float s, __m128* v) {
    __m128 t = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0), *v);
    self->applyAngularImpulse(&t);
}
