// name: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by vtable slot 0x3 of ?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c82a00: builds a local hkpSymmetricAgentFlipBodyCollector record {vtbl, flag=0, a5} and forwards to sub_140c82370 with args (a1, a3, a2, a4, &rec).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];
extern "C" void hkpSphereCapsuleAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c82370

namespace {
struct FlipCollectorRec {
    void* vt;
    char flag;
    unsigned long long data;
};
}

struct Opaque_140c82a00_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c82a00_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c82a00_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c82a00_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c82a00(Opaque_140c82a00_a1* self, Opaque_140c82a00_a2* bodyA, Opaque_140c82a00_a3* bodyB, Opaque_140c82a00_a4* input, unsigned long long collector) {
    FlipCollectorRec rec;
    rec.flag = 0;
    rec.vt = (void*)hkpSymmetricAgentFlipBodyCollector_vftable;
    rec.data = collector;
    hkpSphereCapsuleAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)&rec);
}
