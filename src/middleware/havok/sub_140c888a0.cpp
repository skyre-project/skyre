// name: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c888a0: builds a {vtbl, float, a4} stack record and forwards to sub_140c87e50(a2, a1, a3, &rec).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* hkpMultiSphereTriangleAgent_staticGetClosestPoints(void* a, void* b, long long c, void* d);  // 140c87e50

namespace {
struct FlipRec {
    void* vt;
    float f;
    unsigned int pad;
    long long a4;
};
}

extern "C" void* sub_140c888a0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, s64 collector) {
    FlipRec rec;
    rec.vt = hkpSymmetricAgentFlipCollector_vftable;
    rec.f = kFloat_3p40282e38;
    rec.a4 = collector;
    return hkpMultiSphereTriangleAgent_staticGetClosestPoints(bodyB, bodyA, (long long)input, &rec);
}
