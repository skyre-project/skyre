// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpBvAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpBvAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c7baf0: builds a stack hkpSymmetricAgentFlipBodyCollector (vtbl, flag, a5) and forwards to sub_140c7aeb0.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];
extern "C" void* hkpBvAgent_getPenetrations(void*, void*, void*, void*, void*);  // 140c7aeb0

namespace {
struct FlipCollector {
    void** vt;
    char flag;
    long long data;
};
}

struct Opaque_140c7baf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7baf0(Opaque_140c7baf0_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, long long collector) {
    FlipCollector c;
    c.flag = 0;
    c.vt = (void**)hkpSymmetricAgentFlipBodyCollector_vftable;
    c.data = collector;
    return hkpBvAgent_getPenetrations(self, bodyB, bodyA, input, &c);
}
