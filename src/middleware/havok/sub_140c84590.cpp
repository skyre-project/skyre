// name: hkpCapsuleCapsuleAgent::staticGetClosestPoints  // src: HAVOK_SDK (the library declares it; the capsule agent's function without `this`, in its table)
// Reports where two capsules are closest to each other, if that is within the tolerance.
#include "havok_capsule_agents.h"
#include "types/hkpCdPoint.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionInput.h"

extern "C" void sub_140c84590(hkpCdBody* bodyA, hkpCdBody* bodyB, const hkpCollisionInput* input, hkpCdPointCollector* collector) {
    havok::TimerScope timer("TtCapsCaps");
    const auto* capsuleA = (const havok::CapsuleShape*)bodyA->shape;
    const auto* capsuleB = (const havok::CapsuleShape*)bodyB->shape;
    __m128 verticesA[2];
    __m128 verticesB[2];
    havok::ToWorld(*bodyA, capsuleA->vertices, verticesA);
    havok::ToWorld(*bodyB, capsuleB->vertices, verticesB);

    hkContactPoint contact;
    if (hkCollideCapsuleUtilClostestPointCapsVsCaps(verticesA, capsuleA->radius, verticesB, capsuleB->radius, input->tolerance, &contact) != havok::kCapsulesTouch) return;
    hkpCdPoint point;
    point.contact = contact;
    point.unweldedNormal = contact.separatingNormal;
    point.cdBodyA = bodyA;
    point.cdBodyB = bodyB;
    collector->addCdPoint(&point);
}
