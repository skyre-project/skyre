// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpTransformAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c8ab90: builds a {vftable, float 0x7F7FFFEE, a5} record on stack and forwards to sub_140c8a1e0 with args reordered.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" __int64 hkpTransformAgent_getClosestPoints(__int64, void*, __int64, __int64, void*);  // 140c8a1e0

namespace {
struct FlipRec {
    void* vt;
    float f;
    void* p;
};
}

extern "C" __int64 sub_140c8ab90(__int64 transformAgent /* src: GUESS (medium) */, __int64 bodyA, __m128** bodyB, __int64 input, __int64 collector) {
    FlipRec v;
    v.vt = hkpSymmetricAgentFlipCollector_vftable;
    v.f = kFloat_3p40282e38;
    v.p = (void*)collector;
    return hkpTransformAgent_getClosestPoints(transformAgent, bodyB, bodyA, input, &v);
}
