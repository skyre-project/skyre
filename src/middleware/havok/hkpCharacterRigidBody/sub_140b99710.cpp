// name: hkpCharacterRigidBody::setLinearVelocity  // src: GUESS (confidence: high) (the library declares it; sets the velocity and remembers the acceleration)
// Gives the character a velocity, unless it has that one already, and tells the solver which acceleration that means.
#include "havok_motion.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpRigidBody.h"

extern "C" void hkpCharacterRigidBody_SetAcceleration(hkpCharacterRigidBody* self, const __m128* acceleration);  // 140b99700: setLinearAccelerationToMassModifier

extern "C" void sub_140b99710(hkpCharacterRigidBody* self, clib::hkVector4f& velocity, float timestep) {
    constexpr int kXyz = 7;
    const __m128 change = _mm_sub_ps(hksimd::Vec(velocity), hksimd::Vec(self->character->motion.linearVelocity));
    const __m128 isSmall = _mm_cmple_ps(hksimd::Abs(change), _mm_set1_ps(0.001f));
    if ((_mm_movemask_ps(isSmall) & kXyz) == kXyz) return;

    const __m128 acceleration = hksimd::Scale(change, 1.0f / timestep);
    hkpCharacterRigidBody_SetAcceleration(self, &acceleration);
    hkpRigidBody* body = self->character;
    body->Activate();
    havok::MotionOf(body).setLinearVelocity(&velocity);
}
