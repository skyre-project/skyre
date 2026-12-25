// name: hkpCapsuleTriangleAgent::staticGetPenetrations  // src: HAVOK_SDK (the library declares it; the agent's function without `this`, in its table)
// Reports a capsule and a triangle that overlap.
#include "havok_capsule_agents.h"
#include "types/hkpCollisionInput.h"

extern "C" void sub_140c85700(hkpCdBody* capsuleBody, hkpCdBody* triangleBody, const hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    havok::TimerScope timer("TtCapsTriangle");
    const auto* capsule = (const havok::CapsuleShape*)capsuleBody->shape;
    const auto* triangle = (const havok::TriangleShape*)triangleBody->shape;
    havok::PointTriangleDistanceCache cache;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache(triangle->vertices, &cache);
    __m128 capsuleVertices[2];
    __m128 triangleVertices[3];
    havok::ToWorld(*capsuleBody, capsule->vertices, capsuleVertices);
    havok::ToWorld(*triangleBody, triangle->vertices, triangleVertices);

    hkContactPoint contacts[3];  // the distance is in the normal's w; the function always writes all three
    hkCollideCapsuleUtilCapsVsTri(capsuleVertices, capsule->radius, triangleVertices, triangle->radius, &cache, input->tolerance, 0, contacts, nullptr);
    if (!(contacts[0].separatingNormal.w >= 0.0f) || !(contacts[1].separatingNormal.w >= 0.0f)) collector->addCdBodyPair(capsuleBody, triangleBody);
}
