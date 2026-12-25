// name: hkpSpringAction::setPositionsInBodySpace  // src: GUESS (confidence: high) (the library declares it; stores the two points and their distance)
// Fixes the ends of the spring at a point of each body. The spring is at rest at the length it has now.
#include "havok_motion.h"
#include "types/hkpSpringAction.h"

extern "C" void hkVector4_setTransformedPos_a71c0(__m128* result, const clib::hkTransformf* transform, const clib::hkVector4f* v);  // 140aa71c0: hkVector4::setTransformedPos

extern "C" void sub_140ba3510(hkpSpringAction* self, const clib::hkVector4f* positionAinA, const clib::hkVector4f* positionBinB) {
    const hkpEntity* bodyB = self->entityB;
    const hkpEntity* bodyA = self->entityA;
    self->positionAinA = *positionAinA;
    self->positionBinB = *positionBinB;

    __m128 endA, endB;
    hkVector4_setTransformedPos_a71c0(&endA, &bodyA->motion.motionState.transform, positionAinA);
    hkVector4_setTransformedPos_a71c0(&endB, &bodyB->motion.motionState.transform, positionBinB);
    const __m128 spring = _mm_sub_ps(endA, endB);
    self->restLength = hksimd::Sqrt(hksimd::Dot3(spring, spring));
}
