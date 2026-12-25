// name: hkpSphereCapsuleAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpSphereCapsuleAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Reports the pair if the sphere and the capsule overlap.
#include "havok_sphere_agents.h"
#include "types/hkpCapsuleShape.h"

extern "C" void hkLineSegmentUtil_ClosestPointLineSeg(const __m128* point, const __m128* start, const __m128* end, __m128* pointOnEdge);  // 140c01ac0: hkLineSegmentUtil::closestPointLineSeg

extern "C" void sub_140c82390(const hkpCdBody* sphereBody, const hkpCdBody* capsuleBody, const struct hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    using namespace hksimd;
    havok::TimerScope timer("TtSphereCapsule");
    const auto* sphere = (const hkpConvexShape*)sphereBody->shape;
    const auto* capsule = (const hkpCapsuleShape*)capsuleBody->shape;
    const clib::hkTransformf& worldFromCapsule = havok::TransformOf(*capsuleBody);
    const __m128 ends[2] = {TransformPoint(worldFromCapsule, Vec(capsule->vertexA)), TransformPoint(worldFromCapsule, Vec(capsule->vertexB))};

    __m128 nearest;
    hkLineSegmentUtil_ClosestPointLineSeg(&havok::PositionOf(*sphereBody), &ends[0], &ends[1], &nearest);
    const __m128 away = _mm_sub_ps(nearest, havok::PositionOf(*sphereBody));
    const float radii = capsule->radius + sphere->radius;
    if (!(Dot3(away, away) >= radii * radii)) collector->addCdBodyPair((hkpCdBody*)sphereBody, (hkpCdBody*)capsuleBody);
}
