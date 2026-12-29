// name: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpSphereTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by vtable slot 0x3 of ?$hkpSymmetricAgentLinearCast@VhkpSphereTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c83d70: builds a {vtbl, flag, a5} record on the stack and forwards to sub_140c83690 with swapped args 2/3.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void* hkpSphereTriangleAgent_getPenetrations(void*, void*, void*, void*, void*);  // 140c83690
extern "C" char DAT_141a19b18[];

struct Opaque_140c83d70_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c83d70(Opaque_140c83d70_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, long long collector) {
    struct Obj {
        void* vt;
        unsigned char flag;
        long long a5;
    };
    Obj o;
    o.flag = 0;
    o.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    o.a5 = collector;
    return hkpSphereTriangleAgent_getPenetrations(self, bodyB, bodyA, input, &o);
}
