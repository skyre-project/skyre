#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpListAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c8b7c0: builds a {vtbl, float FLT_MAX-ish, a5} record on stack and tail-calls sub_140c8b2a0 with (a1, a3, a2, a4, &rec)
extern "C" char DAT_141a19ad8[];
extern "C" long long hkpListAgent_getClosestPoints(long long, long long, long long, long long, void*);  // 140c8b2a0

extern "C" long long sub_140c8b7c0(long long a1, long long bodyA, long long bodyB, long long input, long long collector) {
    struct Rec {
        void* vt;
        float f;
        long long a5;
    } r;
    unsigned b = 0x7F7FFFEE;
    r.vt = hkpSymmetricAgentFlipCollector_vftable;
    r.a5 = collector;
    r.f = *(float*)&b;
    return hkpListAgent_getClosestPoints(a1, bodyB, bodyA, input, &r);
}
