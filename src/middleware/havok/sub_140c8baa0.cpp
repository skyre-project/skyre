// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c8baa0: builds a hkpSymmetricAgentFlipBodyCollector-tagged block on the stack and forwards to sub_140c8df00 with args swapped.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdBodyPairCollector.h"
#include "global_names.h"
extern "C" __int64 hkpShapeCollectionAgent_staticGetPenetrations(__int64, __int64, __int64, void*);  // 140c8df00
extern "C" char DAT_141a19b18[];

extern "C" __int64 sub_140c8baa0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    struct Blk {
        void* vt;
        unsigned char f;
        void* p;
    } b;
    b.p = collector;
    b.f = 0;
    b.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpShapeCollectionAgent_staticGetPenetrations((__int64)bodyB, (__int64)bodyA, (__int64)input, &b);
}
