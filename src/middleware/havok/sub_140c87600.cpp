// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// Builds a local {vtable, float, a4} record and forwards to sub_140c86da0 with args (a2, a1, a3, &rec).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_140c86da0(void* a, void* b, void* c, void* d);
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

namespace {
struct FlipRec {
    void* vt;
    float f;
    void* p;
};
}

extern "C" void* sub_140c87600(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    FlipRec rec;
    rec.p = collector;
    rec.vt = hkpSymmetricAgentFlipCollector_vftable;
    rec.f = kFloat_3p40282e38;
    return sub_140c86da0(bodyB, bodyA, input, &rec);
}
