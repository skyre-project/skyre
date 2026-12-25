// name: hkpCapsuleCapsuleAgent::staticGetPenetrations  // src: HAVOK_SDK (the library declares it; the capsule agent's function without `this`, in its table)
// Reports two capsules that overlap.
#include "havok_capsule_agents.h"

struct hkpCollisionInput;

extern "C" void sub_140c847b0(hkpCdBody* bodyA, hkpCdBody* bodyB, const hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    havok::TimerScope timer("TtCapsCaps");
    const auto* capsuleA = (const havok::CapsuleShape*)bodyA->shape;
    const auto* capsuleB = (const havok::CapsuleShape*)bodyB->shape;
    __m128 a[2];
    __m128 b[2];
    havok::ToWorld(*bodyA, capsuleA->vertices, a);
    havok::ToWorld(*bodyB, capsuleB->vertices, b);

    const __m128 directionA = _mm_sub_ps(a[1], a[0]);
    const __m128 directionB = _mm_sub_ps(b[1], b[0]);
    havok::ClosestSegmentPoints closest;
    hkLineSegmentUtil_closestLineSegLineSeg(&a[0], &directionA, &b[0], &directionB, &closest);
    const float radius = capsuleB->radius + capsuleA->radius;
    // A distance that is not a number counts as overlapping.
    if (!(closest.distanceSquared >= radius * radius)) collector->addCdBodyPair(bodyA, bodyB);
}
