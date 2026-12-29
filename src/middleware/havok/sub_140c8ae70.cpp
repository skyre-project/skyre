// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c8ae70: builds a local vtable-tagged block {vft, 0, a4} and forwards to sub_140c8a400(a2, a1, a3, &blk).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];
extern "C" long long hkpTransformAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c8a400

namespace {
struct Blk {
    void* vt;
    unsigned char b;
    void* ctx;
};
}

extern "C" long long sub_140c8ae70(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Blk blk;
    blk.ctx = collector;
    blk.b = 0;
    blk.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpTransformAgent_staticGetPenetrations(bodyB, bodyA, input, &blk);
}
