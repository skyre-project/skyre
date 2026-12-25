// name: hkpSphereTriangleAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpSphereTriangleAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// Tells the collector if a sphere touches a triangle.
#include "havok_sphere_agents.h"

struct hkpCollisionInput;

extern "C" void sub_140c83690(const havok::SphereTriangleAgent* self, hkpCdBody* sphereBody, hkpCdBody* triangleBody, const hkpCollisionInput* input,
                              hkpCdBodyPairCollector* collector) {
    havok::TimerScope timer("TtSphereTri");
    if (havok::SphereTouchesTriangle(*sphereBody, *triangleBody, self->triangleCache)) collector->addCdBodyPair(sphereBody, triangleBody);
}
