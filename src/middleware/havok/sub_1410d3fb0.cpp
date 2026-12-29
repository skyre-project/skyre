// name: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_1410d3fb0: builds a {vtable, float, ptr} collector record on stack and forwards to sub_1410d2a60.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* hkpHeightFieldAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 1410d2a60

namespace {
struct FlipCollectorRef {
    void* vt;
    float f;
    void* p;
};
}

extern "C" void* sub_1410d3fb0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    FlipCollectorRef o;
    o.p = collector;
    o.vt = hkpSymmetricAgentFlipCollector_vftable;
    o.f = kFloat_3p40282e38;
    return hkpHeightFieldAgent_staticGetClosestPoints(bodyB, bodyA, input, &o);
}
