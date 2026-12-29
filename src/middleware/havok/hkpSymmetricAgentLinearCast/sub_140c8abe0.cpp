// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpTransformAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpTransformAgent>::getPenetrations (src: FNV_XBOX_PDB))
#include "types/hkpCdBody.h"
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];
extern "C" __int64 hkpTransformAgent_getPenetrations(__int64, void*, __int64, __int64, void*);  // 140c8a350

namespace {
struct Rec {
    void* vt;
    unsigned char flag;
    unsigned char pad[7];
    __int64 a5;
};
}

extern "C" __int64 sub_140c8abe0(__int64 a1, __int64 bodyA, hkpCdBody* bodyB, __int64 input, __int64 collector) {
    Rec r;
    r.flag = 0;
    r.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    r.a5 = collector;
    return hkpTransformAgent_getPenetrations(a1, bodyB, bodyA, input, &r);
}
