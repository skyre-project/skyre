// name: hkpConstraintUtils::checkAndFixConstraint  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared static hkBool hkpConstraintUtils::checkAndFixConstraint(hkpConstraintInstance const *,float,float))
// Checks that the bodies of a constraint are where the constraint wants them. If the pivots are further apart than allowed, the
// child body is moved to the parent (`pivotOrCentre`: 0 to its pivot, 1 to its centre) and takes over its velocities.
#include "types/hkpEntity.h"
#include "havok_error.h"
#include "havok_motion.h"
#include "types/hkpConstraintInstance.h"

extern "C" int hkpConstraintUtils_getConstraintPivots(const hkpConstraintInstance* constraint, __m128* pivotA, __m128* pivotB);  // 140bad1e0: getConstraintPivots
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* result, const clib::hkTransformf* transform, const __m128* v);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" void hkpRigidBody_setPosition_4ce90(hkpEntity* self, const __m128* position);  // 140b4ce90: hkpRigidBody::setPosition

extern "C" bool* sub_140bacd20(bool* wasFixed, const hkpConstraintInstance* constraint, float maxDistance, float pivotOrCentre) {
    __m128 pivotA, pivotB;
    if (hkpConstraintUtils_getConstraintPivots(constraint, &pivotA, &pivotB)) {
        *wasFixed = false;
        return wasFixed;
    }
    if (hksimd::Dot3(pivotA, pivotA) > 1e-6f)
        havok::ReportWarning("Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time.", 0xABBA5DFF,
                             "Constraint\\Bilateral\\hkpConstraintUtils.cpp", 0x120);

    hkpEntity* parent = constraint->entities[1];
    hkpEntity* child = constraint->entities[0];
    __m128 parentPivot, childPivot;
    hkVector4_setTransformedPos_a71c0(&parentPivot, &parent->motion.motionState.transform, &pivotB);
    hkVector4_setTransformedPos_a71c0(&childPivot, &child->motion.motionState.transform, &pivotA);
    const __m128 gap = _mm_sub_ps(parentPivot, childPivot);
    if (!(hksimd::Dot3(gap, gap) > maxDistance * maxDistance)) {
        *wasFixed = false;
        return wasFixed;
    }

    const __m128 parentCentre = hksimd::Vec(parent->motion.motionState.transform.translation);
    const __m128 position = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), _mm_set1_ps(pivotOrCentre)), parentPivot),
                                       hksimd::Scale(parentCentre, pivotOrCentre));
    hkpRigidBody_setPosition_4ce90(child, &position);
    child->Activate();
    havok::MotionOf(child).setLinearVelocity(&parent->motion.linearVelocity);
    child->Activate();
    havok::MotionOf(child).setAngularVelocity(&parent->motion.angularVelocity);
    *wasFixed = true;
    return wasFixed;
}
