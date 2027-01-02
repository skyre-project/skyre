// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c90010: builds a local {vftable hkpSymmetricAgentFlipBodyCollector, flag=0} and forwards to sub_140c8f480 with a1/a2 swapped.
#include <windows.h>
#include "global_names.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"

extern "C" char DAT_141a19b18[];
extern "C" void* hkpMultiSphereAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c8f480

namespace {
struct FlipCtx {
    void* vt;
    char flag;
    long long val;
};
}

extern "C" void* sub_140c90010(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    FlipCtx c;
    c.val = collector;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpMultiSphereAgent_staticGetPenetrations(bodyB, bodyA, input, &c);
}
