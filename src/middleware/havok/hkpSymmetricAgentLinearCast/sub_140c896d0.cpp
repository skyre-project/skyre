#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by vtable slot 0x3 of ?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@; was: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c896d0: builds a hkpSymmetricAgentFlipBodyCollector-tagged temp (flag=0, a5) and tail-calls sub_140c88ac0(a1,a3,a2,a4,&temp).
extern "C" void hkpMultiRayConvexAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c88ac0
extern "C" char DAT_141a19b18[];

namespace {
struct FlipTmp {
    void* vt;
    char flag;
    unsigned long long v;
};
}

struct Opaque_140c896d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c896d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c896d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c896d0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c896d0(Opaque_140c896d0_a1* self, Opaque_140c896d0_a2* bodyA, Opaque_140c896d0_a3* bodyB, Opaque_140c896d0_a4* input, unsigned long long collector) {
    FlipTmp t;
    t.flag = 0;
    t.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    t.v = collector;
    hkpMultiRayConvexAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)&t);
}
