// name: hkpBoxMotion::applyAngularImpulse  // src: HAVOK_SDK (vtable slot 0x15 of hkpBoxMotion, declared by hkpMotion: void applyAngularImpulse(void* imp))
// Changes a body's spin by an impulse: the impulse is taken to the body's axes, divided by the inertia there, and taken back.
#include "havok_simd.h"
#include "types/hkpMotion.h"

using namespace hksimd;

extern "C" void sub_140b69640(hkpMotion* self, const __m128* impulse) {
    const clib::hkMatrix3f& rotation = self->motionState.transform.rotation;
    __m128 localChange = _mm_mul_ps(RotateInverse(rotation, *impulse), Vec(self->inertiaAndMassInv));
    Vec(self->angularVelocity) = _mm_add_ps(Rotate(rotation, localChange), Vec(self->angularVelocity));
}
