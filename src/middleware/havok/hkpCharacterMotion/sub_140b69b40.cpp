// name: hkpCharacterMotion::applyForce  // src: LE_MAP (?applyForce@hkpCharacterMotion@@ in matching code, , matched by vtable slot 0x17 of hkpCharacterMotion)
// sub_140b69b40: applies a force for one step: the linear velocity grows by force * deltaTime * inverse mass (a
// character motion has no angular response).
// Virtual (slot 23 of hkpCharacterMotion, vtable 1419ebab0); reached when a force is applied to a rigid body with a
// character motion (Havok's character rigid body; Bethesda's character controller mostly uses the proxy instead).
#include <xmmintrin.h>
#include "types/hkpCharacterMotion.h"

extern "C" void sub_140b69b40(hkpCharacterMotion* self, float deltaTime, const clib::hkVector4f* force) {
    __m128 massInv = _mm_load_ps(&self->inertiaAndMassInv.x);
    __m128 impulse = _mm_mul_ps(_mm_set1_ps(deltaTime), _mm_load_ps(&force->x));
    impulse = _mm_mul_ps(impulse, _mm_shuffle_ps(massInv, massInv, _MM_SHUFFLE(3, 3, 3, 3)));
    _mm_store_ps(&self->linearVelocity.x, _mm_add_ps(impulse, _mm_load_ps(&self->linearVelocity.x)));
}
