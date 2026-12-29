// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by vtable slot 0x3 of ?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getPenetrations (src: FNV_XBOX_PDB))
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <stddef.h>
#include "global_names.h"

extern "C" void* hkpCapsuleTriangleAgent_getPenetrations(void*, void*, void*, void*, void*);  // 140c85500
extern "C" char DAT_141a19b18[];

namespace {
struct Ctx {
    void* vt;
    char flag;
    void* a5;
};
}

struct Opaque_140c86000_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c86000(Opaque_140c86000_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Ctx c;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    c.a5 = collector;
    return hkpCapsuleTriangleAgent_getPenetrations(self, bodyB, bodyA, input, &c);
}
