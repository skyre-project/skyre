#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpSphereBoxAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by vtable slot 0x3 of ?$hkpSymmetricAgentLinearCast@VhkpSphereBoxAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c87490: builds a hkpSymmetricAgentFlipBodyCollector on the stack (flag=0, data=a5) and forwards to sub_140c870c0.
extern "C" void hkpSphereBoxAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c870c0
extern "C" char DAT_141a19b18[];
namespace {
struct Collector {
    void* vt;
    char flag;
    unsigned long long data;
};
}
struct Opaque_140c87490_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c87490_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c87490_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c87490_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c87490(Opaque_140c87490_a1* self, Opaque_140c87490_a2* bodyA, Opaque_140c87490_a3* bodyB, Opaque_140c87490_a4* input, unsigned long long collector) {
    Collector c;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    c.data = collector;
    hkpSphereBoxAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)&c);
}
