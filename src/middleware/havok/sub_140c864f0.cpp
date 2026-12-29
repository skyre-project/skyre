// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c864f0: builds a local {vtable, float, ptr} record and forwards to sub_140c85210 with args 1/2 swapped.
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpCapsuleTriangleAgent_staticGetClosestPoints(void* a, void* b, float* c, void* d);  // 140c85210
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

extern "C" void* sub_140c864f0(hkpCdBody* bodyA, hkpCdBody* bodyB, float* input, hkpCdPointCollector* collector) {
    struct L {
        void* vt;
        float f;
        void* p;
    } l;
    l.vt = hkpSymmetricAgentFlipCollector_vftable;
    l.f = kFloat_3p40282e38;
    l.p = collector;
    return hkpCapsuleTriangleAgent_staticGetClosestPoints(bodyB, bodyA, input, &l);
}
