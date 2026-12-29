// name: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c84200: build a stack-local {vtbl, flag=0, a4} record and forward to sub_140c83800 with args swapped (a2,a1,a3,&obj).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void* hkpSphereTriangleAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c83800
extern "C" char DAT_141a19b18[];

extern "C" void* sub_140c84200(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    struct Obj {
        void* vt;
        char flag;
        void* data;
    };
    Obj o;
    o.data = collector;
    o.flag = 0;
    o.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpSphereTriangleAgent_staticGetPenetrations(bodyB, bodyA, input, &o);
}
