// name: hkpCharacterProxy::surfaceDistance  // src: GUESS (confidence: high) (the library declares it; compares normal, velocity and distance of two hits)
// How different two surfaces are for the character: the angle between them, how fast they move against each other, and how far
// they are away.
#include "havok_motion.h"
#include "types/hkpCharacterProxy.h"
#include "types/hkpRootCdPoint.h"

static __forceinline __m128 SurfaceVelocity(const hkpRootCdPoint& hit) {
    const hkpEntity* entity = havok::EntityOf(*hit.rootCollidableB);
    return entity ? havok::PointVelocity(entity->motion, hit.contact.position) : _mm_setzero_ps();
}

static __forceinline float Squared(float x) { return x * x; }

extern "C" float sub_140ba18f0(const hkpCharacterProxy* self, const hkpRootCdPoint* a, const hkpRootCdPoint* b) {
    const clib::hkVector4f& normalA = a->contact.separatingNormal;  // the w lane is the distance
    const clib::hkVector4f& normalB = b->contact.separatingNormal;
    const float cosine = hksimd::Dot3(hksimd::Vec(normalA), hksimd::Vec(normalB));
    const float angle = Squared(self->contactAngleSensitivity) * (1.0f - cosine);
    const __m128 velocityA = SurfaceVelocity(*a);
    const __m128 velocityDifference = _mm_sub_ps(velocityA, SurfaceVelocity(*b));
    return (hksimd::Dot3(velocityDifference, velocityDifference) * 0.1f + angle * 10.0f) + Squared(normalA.w - normalB.w);
}
