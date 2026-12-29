// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpMultiSphereAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c8fd80: builds a tagged {vtable, flag, a5} record on the stack and forwards to sub_140c8f2a0 with args 2/3 swapped.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" char DAT_141a19b18[];
extern "C" void* hkpMultiSphereAgent_getPenetrations(void* a, void* b, void* c, void* d, void* e);  // 140c8f2a0

namespace {
struct TagRec {
    void* vptr;
    unsigned char flag;
    unsigned char pad[7];
    unsigned long long val;
};
}

struct Opaque_140c8fd80_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8fd80(Opaque_140c8fd80_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, unsigned long long collector) {
    TagRec v;
    v.flag = 0;
    v.vptr = hkpSymmetricAgentFlipBodyCollector_vftable;
    v.val = collector;
    return hkpMultiSphereAgent_getPenetrations(self, bodyB, bodyA, input, &v);
}
