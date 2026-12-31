// name: hkpRigidBodyCinfo::hkpRigidBodyCinfo  // src: GUESS (confidence: medium) (sets the defaults: identity rotation, unit inertia, damping and quality values)
// sub_140b69bd0: hkpRigidBodyCinfo constructor (identity rotation, unit inertia diagonal, defaults).
#include <xmmintrin.h>
#include "types/hkpRigidBodyCinfo.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba510;  // no rotation

namespace {
__forceinline void Set(clib::hkVector4f& vector, __m128 value) { _mm_store_ps(&vector.x, value); }
}

extern "C" hkpRigidBodyCinfo* sub_140b69bd0(hkpRigidBodyCinfo* self /* src: GUESS (high) */) {
    const __m128 zero = _mm_setzero_ps();
    Set(self->position, zero);
    _mm_store_ps(&self->rotation.x, kVec4_0_0_0_1_copy2);
    Set(self->linearVelocity, zero);
    Set(self->angularVelocity, zero);
    Set(self->inertiaTensor.col0, zero);
    Set(self->inertiaTensor.col1, zero);
    Set(self->inertiaTensor.col2, zero);
    self->inertiaTensor.col0.x = 1.0f;
    self->inertiaTensor.col1.y = 1.0f;
    self->inertiaTensor.col2.z = 1.0f;
    Set(self->centerOfMass, zero);
    self->mass = 1.0f;
    self->linearDamping = 0.0f;
    self->angularDamping = 0.05f;
    self->timeFactor = 1.0f;
    self->gravityFactor = 1.0f;
    self->friction = 0.5f;
    self->rollingFrictionMultiplier = 0.0f;
    self->restitution = 0.4f;
    self->maxLinearVelocity = 200.0f;
    self->maxAngularVelocity = 200.0f;
    self->allowedPenetrationDepth = -1.0f;
    self->motionType = 1;
    self->enableDeactivation = true;
    self->solverDeactivation = 2;
    self->qualityType = -1;
    self->collisionResponse = 1;
    self->contactPointCallbackDelay = 0xFFFF;
    self->collisionFilterInfo = 0;
    self->shape = nullptr;
    self->localFrame = nullptr;
    self->autoRemoveLevel = 0;
    self->responseModifierFlags = 0;
    self->numShapeKeysInContactPointProperties = 0;
    self->forceCollideOntoPpu = false;
    return self;
}
