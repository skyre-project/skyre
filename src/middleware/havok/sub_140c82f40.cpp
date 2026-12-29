// name: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c82f40: builds a {vtable, float, a4} temp on the stack and forwards to sub_140c81ff0.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* sub_140c81ff0(void* a, void* b, void* c, void* d);

namespace {
struct Tmp140c82f40 {
    void* vt;
    float f;
    void* p;
};

}  // namespace
extern "C" void* sub_140c82f40(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    Tmp140c82f40 t;
    t.p = collector;
    t.vt = hkpSymmetricAgentFlipCollector_vftable;
    t.f = kFloat_3p40282e38;
    return sub_140c81ff0(bodyB, bodyA, input, &t);
}
