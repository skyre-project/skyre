// name: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::processCollision  // src: LE_MAP (?processCollision@?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of ?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::processCollision (src: FNV_XBOX_PDB))
// Collides two bodies with the agent for the opposite order, then turns the result around.
#include "havok_flipped_agent.h"

struct hkpProcessCollisionInput;
extern "C" void hkpMultiSphereTriangleAgent_processCollision(hkpCollisionAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpProcessCollisionInput* input,
                                                             hkpProcessCollisionOutput* output);  // hkpMultiSphereTriangleAgent::processCollision

extern "C" void sub_140c88430(hkpCollisionAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpProcessCollisionInput* input,
                              hkpProcessCollisionOutput* output) {
    hkpProcessCdPoint* firstNew = output->firstFreeContactPoint;
    const float oldToi = output->toi.time;
    hkpMultiSphereTriangleAgent_processCollision(self, bodyB, bodyA, input, output);
    havok::FlipNewResults(*output, firstNew, oldToi);
}
