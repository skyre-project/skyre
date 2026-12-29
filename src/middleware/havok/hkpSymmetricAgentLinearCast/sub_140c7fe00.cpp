// name: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpBvTreeStreamAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c7fe00: build a hkpSymmetricAgentFlipCollector-tagged stack record and forward to sub_140c7f4e0
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct FlipRec {
    void** vt;
    float f;
    unsigned long long v;
};
}

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void hkpBvTreeStreamAgent_getClosestPoints(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c7f4e0

struct Opaque_140c7fe00_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7fe00_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7fe00_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7fe00_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c7fe00(Opaque_140c7fe00_a1* self, Opaque_140c7fe00_a2* bodyA, Opaque_140c7fe00_a3* bodyB, Opaque_140c7fe00_a4* input, unsigned long long collector) {
    FlipRec o;
    o.vt = (void**)hkpSymmetricAgentFlipCollector_vftable;
    o.v = collector;
    o.f = kFloat_3p40282e38;
    hkpBvTreeStreamAgent_getClosestPoints(self, bodyB, bodyA, input, (unsigned long long)&o);
}
