// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c804a0: builds a stack collector object {vtbl, flag=0, a4} and forwards to sub_140c7bff0(a2, a1, a3, &obj).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdBodyPairCollector.h"
#include "global_names.h"
extern "C" void* hkpBvTreeAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, void* collector);  // 140c7bff0
extern "C" char DAT_141a19b18[];

extern "C" void* sub_140c804a0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    struct Obj {
        void* vt;
        char flag;
        long long x;
    };
    Obj o;
    o.x = (long long)collector;
    o.flag = 0;
    o.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpBvTreeAgent_staticGetPenetrations(bodyB, bodyA, input, &o);
}
