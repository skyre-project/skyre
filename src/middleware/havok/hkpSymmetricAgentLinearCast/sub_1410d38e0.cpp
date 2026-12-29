// name: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpHeightFieldAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_1410d38e0: builds a {hkpSymmetricAgentFlipCollector vtbl, float, a5} record and forwards to sub_1410d2a40 with args (a1,a3,a2,a4,&rec).
#include "global_names.h"  // global names
namespace {
struct FlipRec {
    void** vt;
    float f;
    unsigned long long a5;
};
}
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void hkpHeightFieldAgent_getClosestPoints(void* a, void* b, void* c, void* d, unsigned long long e);  // 1410d2a40

struct Opaque_1410d38e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d38e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d38e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d38e0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410d38e0(Opaque_1410d38e0_a1* self, Opaque_1410d38e0_a2* bodyA, Opaque_1410d38e0_a3* bodyB, Opaque_1410d38e0_a4* input, unsigned long long collector) {
    FlipRec r;
    r.vt = (void**)hkpSymmetricAgentFlipCollector_vftable;
    r.f = kFloat_3p40282e38;
    r.a5 = collector;
    hkpHeightFieldAgent_getClosestPoints(self, bodyB, bodyA, input, (unsigned long long)&r);
}
