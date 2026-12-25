// name: AlignBodiesWithPivots  // src: GUESS (confidence: medium) (moves a body's origin to the pivot of its constraint, for hkaRagdollUtils::reorderAndAlignForRagdoll)
// Wants every constraint to hold its first body at the body's origin: where that is not so, the body is changed. The result is 1
// if that failed for one of them or a constraint can't be used.
#include "havok_constraint_pivots.h"
#include "havok_simd.h"
#include "types/_hk.h"

struct hkpEntity;
extern "C" bool CheckConstraintType(const hkpConstraintInstance* constraint, bool warn);  // 1410c75a0: can it be used in a ragdoll?
extern "C" clib::hkVector4f* crt_accessConstraintPivotA(const hkpConstraintInstance* constraint);  // 1410c73d0: its pivot in the first body
extern "C" int hkpRigidBody_MoveOrigin(hkpEntity* body, const clib::hkQsTransformf* newFromOld);  // 1410c7860: not 0: it could not be moved

extern "C" int sub_1410c7640(const clib::hkArrayOf<hkpConstraintInstance*>* constraints) {
    using namespace hksimd;
    constexpr float kToleranceSquared = 1e-6f;

    int failed = 0;
    const int count = constraints->size;
    for (int i = 0; i < count; ++i) {
        const hkpConstraintInstance* constraint = constraints->items[i];
        if (!CheckConstraintType(constraint, true)) {
            failed = 1;
            continue;
        }
        clib::hkQsTransformf toPivot;
        Vec(toPivot.translation) = Vec(*crt_accessConstraintPivotA(constraint));
        Vec(toPivot.rotation) = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
        Vec(toPivot.scale) = _mm_set1_ps(1.0f);
        if (Dot3(Vec(toPivot.translation), Vec(toPivot.translation)) > kToleranceSquared && hkpRigidBody_MoveOrigin(constraint->entities[0], &toPivot)) failed = 1;
    }
    return failed;
}
