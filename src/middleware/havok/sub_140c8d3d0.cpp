// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c8d3d0: builds a {vtable, float, ptr} record on the stack and forwards to sub_140c8c440 with args swapped.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpConvexListAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 140c8c440
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

namespace {
struct Rec {
    void* vt;
    float f;
    int pad;
    void* x;
};
}

extern "C" void* sub_140c8d3d0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    Rec r;
    r.x = collector;
    r.vt = hkpSymmetricAgentFlipCollector_vftable;
    r.f = kFloat_3p40282e38;
    return hkpConvexListAgent_staticGetClosestPoints(bodyB, bodyA, input, &r);
}
