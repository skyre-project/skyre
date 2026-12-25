// name: hkpConstraintProjector::ProjectedBody::ProjectedBody  // src: GUESS (confidence: low) (copies place and velocities of a rigid body; next to hkpConstraintProjector::project)
// Takes the state of a rigid body at the end of the step, with the velocities times a factor.
#include <stddef.h>
#include "crt_static_once.h"
#include "havok_simd.h"
#include "types/hkpRigidBody.h"
extern "C" int DAT_143338810;  // the guard of the three vectors, whose constructors do nothing
extern "C" const __m128 DAT_1433387e0;
extern "C" const __m128 DAT_1433387f0;
extern "C" const __m128 DAT_143338800;

namespace {
struct ProjectedBody {
    __m128 linearVelocity;              // 00
    __m128 angularVelocity;             // 10
    __m128 centerOfMass;                // 20
    __m128 rotation;                    // 30
    __m128 unk40;                       // 40
    __m128 unk50;                       // 50
    __m128 unk60;                       // 60
    int unk70;                          // 70
    int pad74;                          // 74
    const hkpRigidBody* body;           // 78
    bool isMovable;                     // 80
};
static_assert(offsetof(ProjectedBody, body) == 0x78 && offsetof(ProjectedBody, isMovable) == 0x80, "ProjectedBody layout");
}  // namespace

extern "C" void sub_1410a2960(ProjectedBody* self, const hkpRigidBody* body, float velocityFactor) {
    using hksimd::Vec;
    self->body = body;
    const hkpMaxSizeMotion& motion = body->motion;
    volatile float inverseMass = motion.inertiaAndMassInv.w;
    self->isMovable = inverseMass > 0.0f;
    self->unk70 = 0;

    InitStaticOnce(&DAT_143338810, [] {});
    self->unk40 = DAT_1433387e0;
    self->unk50 = DAT_1433387f0;
    self->unk60 = DAT_143338800;

    const hkSweptTransform& sweep = motion.motionState.sweptTransform;
    self->centerOfMass = Vec(sweep.centerOfMass1);
    self->rotation = Vec(sweep.rotation1);
    self->linearVelocity = _mm_mul_ps(_mm_set1_ps(velocityFactor), Vec(motion.linearVelocity));
    self->angularVelocity = _mm_mul_ps(_mm_set1_ps(velocityFactor), Vec(motion.angularVelocity));
}
