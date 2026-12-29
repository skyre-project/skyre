// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints  // src: HAVOK_SDK (called from a matched function 0.923, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// Builds a stack block {vtbl, float, a4} and forwards to sub_140c8dc00(a2, a1, a3, &block).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpAllCdPointTempCollector.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" long long hkpShapeCollectionAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 140c8dc00

namespace {
struct Blk {
    void* vt;
    float f;
    unsigned pad;
    void* p;
};
}

extern "C" long long sub_140c8ba60(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpAllCdPointTempCollector* collector) {
    Blk b;
    b.p = collector;
    b.vt = hkpSymmetricAgentFlipCollector_vftable;
    b.f = kFloat_3p40282e38;
    return hkpShapeCollectionAgent_staticGetClosestPoints(bodyB, bodyA, input, &b);
}
