// name: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
namespace {
struct Ctx {
    void** vt;
    char flag;
    void* p;
};
}
extern "C" long long hkpMultiSphereTriangleAgent_staticGetPenetrations(void* a, void* b, long long c, void* d);  // 140c879e0
extern "C" char DAT_141a19b18[];

extern "C" long long sub_140c888e0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Ctx c;
    c.vt = (void**)hkpSymmetricAgentFlipBodyCollector_vftable;
    c.flag = 0;
    c.p = collector;
    return hkpMultiSphereTriangleAgent_staticGetPenetrations(bodyB, bodyA, (long long)input, &c);
}
