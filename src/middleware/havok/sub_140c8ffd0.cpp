// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c8ffd0: builds a {vtbl, float, a4} block on the stack and forwards to sub_140c8f0b0 with swapped first two args.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpMultiSphereAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 140c8f0b0
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

namespace {
struct Blk140c8ffd0 {
    void* vt;
    float f;
    void* p;
};

}  // namespace
extern "C" void* sub_140c8ffd0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    Blk140c8ffd0 b;
    b.p = collector;
    b.vt = hkpSymmetricAgentFlipCollector_vftable;
    b.f = kFloat_3p40282e38;
    return hkpMultiSphereAgent_staticGetClosestPoints(bodyB, bodyA, input, &b);
}
