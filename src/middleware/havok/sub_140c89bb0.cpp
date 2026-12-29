// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c89bb0: builds a local {vptr, flag=0, a4} record and tail-forwards to sub_140c88ae0 with a1/a2 swapped.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void* hkpMultiRayConvexAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c88ae0
extern "C" char DAT_141a19b18[];

namespace {
struct FlipArg {
    void* vt;
    unsigned char flag;
    void* p;
};
}

extern "C" void* sub_140c89bb0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    FlipArg s;
    s.p = collector;
    s.flag = 0;
    s.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpMultiRayConvexAgent_staticGetPenetrations(bodyB, bodyA, input, &s);
}
