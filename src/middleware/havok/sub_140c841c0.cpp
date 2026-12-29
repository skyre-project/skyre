// name: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c841c0: builds a hkpSymmetricAgentFlipCollector-style stack record {vtbl, float, a4} and forwards to sub_140c833e0.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* hkpSphereTriangleAgent_staticGetClosestPoints(void*, void*, long long, void*);  // 140c833e0
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

namespace {
struct FlipRec {
    void* vt;
    float f;
    long long v;
};
}

extern "C" void* sub_140c841c0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, s64 collector) {
    FlipRec t;
    t.v = collector;
    t.vt = hkpSymmetricAgentFlipCollector_vftable;
    t.f = kFloat_3p40282e38;
    return hkpSphereTriangleAgent_staticGetClosestPoints(bodyB, bodyA, (long long)input, &t);
}
