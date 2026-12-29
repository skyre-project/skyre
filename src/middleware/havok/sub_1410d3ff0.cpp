// name: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Builds a stack collector {vtbl, flag=0, a4} and forwards (a2, a1, a3, &collector) to sub_1410d26f0.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
namespace {
struct FlipCollector {
    void** vt;
    char flag;
    void* p;
};
}
extern "C" char DAT_141a19b18[];
extern "C" void* hkpHeightFieldAgent_staticGetPenetrations(void*, void*, void*, void*);  // 1410d26f0
extern "C" void* sub_1410d3ff0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    FlipCollector c;
    c.p = collector;
    c.flag = 0;
    c.vt = (void**)hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpHeightFieldAgent_staticGetPenetrations(bodyB, bodyA, input, &c);
}
