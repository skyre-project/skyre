// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void* hkpConvexListAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c8c630
extern "C" char DAT_141a19b18[];
namespace {
struct Blk {
    void* vt;
    unsigned char flag;
    void* ctx;
};
}
extern "C" void* sub_140c8d410(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Blk b;
    b.ctx = collector;
    b.flag = 0;
    b.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpConvexListAgent_staticGetPenetrations(bodyB, bodyA, input, &b);
}
