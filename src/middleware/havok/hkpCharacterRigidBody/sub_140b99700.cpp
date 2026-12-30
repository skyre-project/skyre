// name: hkpCharacterRigidBody_SetAcceleration  // src: GUESS (confidence: medium) (stores the vector as the acceleration; setLinearVelocity calls it)
#include "types/ahkpCharacterRigidBody.h"
#include <xmmintrin.h>
// sub_140b99700: copy a 16-byte aligned vector into this+0x60
extern "C" void sub_140b99700(ahkpCharacterRigidBody* self, const __m128* accel /* src: GUESS (high) */) {
    *(__m128*)&self->acceleration = *accel;
}
