// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void* hkpCapsuleTriangleAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c85700
extern "C" char DAT_141a19b18[];

namespace {
struct Blk {
    void* vt;
    unsigned char flag;
    void* extra;
};
}

// Wraps a1/a4 in a local vtable-tagged block and forwards to sub_140c85700 with args 2,1,3.
extern "C" void* sub_140c86530(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Blk b;
    b.extra = collector;
    b.flag = 0;
    b.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpCapsuleTriangleAgent_staticGetPenetrations(bodyB, bodyA, input, &b);
}
