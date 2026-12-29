// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Builds a local {vtable, flag=0, data=a4} record and forwards to sub_140c870e0.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdBodyPairCollector.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];

extern "C" void* hkpSphereBoxAgent_staticGetPenetrations(void*, void*, long long, void*);  // 140c870e0

namespace {
struct Blk {
    void* vt;
    unsigned char flag;
    void* data;
};
}

extern "C" void* sub_140c87640(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Blk b;
    b.data = collector;
    b.flag = 0;
    b.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpSphereBoxAgent_staticGetPenetrations(bodyB, bodyA, (long long)input, &b);
}
