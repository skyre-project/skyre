// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c8ae30: builds a {vtbl, float, ptr} local and forwards to sub_140c8a290 with args 1 and 2 swapped
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long hkpTransformAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 140c8a290
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

namespace {
struct FlipArg {
    void* vt;
    float f;
    void* p;
};
}

extern "C" long long sub_140c8ae30(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    FlipArg o;
    o.p = collector;
    o.vt = hkpSymmetricAgentFlipCollector_vftable;
    o.f = kFloat_3p40282e38;
    return hkpTransformAgent_staticGetClosestPoints(bodyB, bodyA, input, &o);
}
