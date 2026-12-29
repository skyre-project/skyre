#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpConvexListAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c8d130: builds hkpSymmetricAgentFlipCollector stack object {vftable, 0x7F7FFFEE, a5} and forwards to sub_140c8c420
extern "C" void hkpConvexListAgent_getClosestPoints(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c8c420
extern "C" char DAT_141a19ad8[];

namespace {
struct FlipObj {
    void** vt;
    float f;
    unsigned long long p;
};
}

struct Opaque_140c8d130_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8d130_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8d130_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8d130_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c8d130(Opaque_140c8d130_a1* self, Opaque_140c8d130_a2* bodyA, Opaque_140c8d130_a3* bodyB, Opaque_140c8d130_a4* input, unsigned long long collector) {
    FlipObj o;
    o.vt = (void**)hkpSymmetricAgentFlipCollector_vftable;
    o.p = collector;
    unsigned bits = 0x7F7FFFEEu;
    o.f = *(float*)&bits;
    hkpConvexListAgent_getClosestPoints(self, bodyB, bodyA, input, (unsigned long long)&o);
}
