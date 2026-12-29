// name: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c82f80: builds a stack record {vtbl, flag=0, a4} and forwards to sub_140c82390 with args permuted (a2,a1,a3,&rec).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpSymmetricAgentFlipBodyCollector.h"
#include <windows.h>
#include "global_names.h"

namespace {
struct Rec {
    void* vt;
    unsigned char flag;
    void* a4;
};
}

extern "C" char DAT_141a19b18[];
extern "C" void* hkpSphereCapsuleAgent_staticGetPenetrations(void* a, void* b, long long c, void* d);  // 140c82390

extern "C" void* sub_140c82f80(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpSymmetricAgentFlipBodyCollector* collector) {
    Rec o;
    o.a4 = collector;
    o.flag = 0;
    o.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpSphereCapsuleAgent_staticGetPenetrations(bodyB, bodyA, (long long)input, &o);
}
