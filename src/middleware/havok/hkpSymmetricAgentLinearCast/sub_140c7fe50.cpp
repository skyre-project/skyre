// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpShapeCollectionAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c7fe50: builds a local {vftable, a5, float} record and forwards to sub_140c8daa0 with args (a1,a3,a2,a4,&rec).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" __int64 hkpShapeCollectionAgent_getClosestPoints(void*, long long*, long long, long long, void*);  // 140c8daa0

namespace {
struct FlipCtx {
    void* vt;
    __int64 p;
    float f;
};
}

// fwdwidth fix: retail forwards rcx/r9 untouched (no 32-bit op) into sub_140c8daa0 (mov rsi,rcx), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140c7fe50_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140c7fe50(Opaque_140c7fe50_a1* self, long long bodyA, long long bodyB, long long input, __int64 collector) {  // a2: retail forwards rdx whole (mov r8, rdx)
    FlipCtx c;
    c.vt = hkpSymmetricAgentFlipCollector_vftable;
    c.p = collector;
    c.f = kFloat_3p40282e38;
    return hkpShapeCollectionAgent_getClosestPoints(self, (long long*)bodyB, bodyA, input, &c);
}
