// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c89b70: builds a {vftable, float, ptr} block on stack and forwards to sub_140c88fc0 with a1/a2 swapped.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* bhkMultiRayShape_CastRaysAgainstConvex(void* bodyA, void* bodyB, void* input, void* collector);  // 140c88fc0

extern "C" void* sub_140c89b70(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    struct Blk {
        void* vt;
        float f;
        void* p;
    } b;
    b.vt = hkpSymmetricAgentFlipCollector_vftable;
    b.f = kFloat_3p40282e38;
    b.p = collector;
    return bhkMultiRayShape_CastRaysAgainstConvex(bodyB, bodyA, input, &b);
}
