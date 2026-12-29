// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c90010: builds a local {vftable hkpSymmetricAgentFlipBodyCollector, flag=0} and forwards to sub_140c8f480 with a1/a2 swapped.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void* hkpMultiSphereAgent_staticGetPenetrations(void*, void*, void*, void*);  // 140c8f480
extern "C" char DAT_141a19b18[];

extern "C" void* sub_140c90010(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, void* collector) {
    struct Local {
        void* vt;
        char flag;
    };
    Local l;
    volatile void* savedCollector = collector;
    l.flag = 0;
    l.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpMultiSphereAgent_staticGetPenetrations(bodyB, bodyA, input, &l);
}
