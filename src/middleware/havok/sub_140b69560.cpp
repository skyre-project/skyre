// name: hkpBoxMotion::applyPointImpulse  // src: HAVOK_SDK (vtable slot 0x14 of hkpBoxMotion, declared by hkpMotion: void applyPointImpulse(void* imp, void* p))
// Pushes a body at a point in the world: changes its velocity and, by the lever arm to the center of mass, its turning.
#include "havok_simd.h"
#include "types/hkpMotion.h"

using namespace hksimd;

extern "C" void sub_140b69560(hkpMotion* self, const __m128* impulse, const __m128* point) {
    const clib::hkMatrix3f& rotation = self->motionState.transform.rotation;
    const __m128 inverseMass = Splat<3>(Vec(self->inertiaAndMassInv));  // x, y, z: the inverse inertia in the body's own axes
    Vec(self->linearVelocity) = _mm_add_ps(_mm_mul_ps(inverseMass, *impulse), Vec(self->linearVelocity));

    const __m128 arm = _mm_sub_ps(*point, Vec(self->motionState.sweptTransform.centerOfMass1));
    const __m128 localTurn = _mm_mul_ps(RotateInverse(rotation, Cross(arm, *impulse)), Vec(self->inertiaAndMassInv));
    Vec(self->angularVelocity) = _mm_add_ps(Rotate(rotation, localTurn), Vec(self->angularVelocity));
}
