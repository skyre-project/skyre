// name: hkpSphereTriangleAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared static void hkpSphereTriangleAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Tells the collector if a sphere touches a triangle, without an agent that knows the triangle.
#include "havok_sphere_agents.h"

struct hkpCollisionInput;

extern "C" void sub_140c83800(hkpCdBody* sphereBody, hkpCdBody* triangleBody, const hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    havok::TimerScope timer("TtSphereTri");
    havok::ClosestPointTriangleCache cache;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache(((const havok::TriangleShape*)triangleBody->shape)->vertices, &cache);
    if (havok::SphereTouchesTriangle(*sphereBody, *triangleBody, cache)) collector->addCdBodyPair(sphereBody, triangleBody);
}
