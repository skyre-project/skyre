#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpBvTreeStreamAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations (src: FNV_XBOX_PDB))
extern "C" void hkpBvTreeStreamAgent_getPenetrations(char* a, char* b, char* c, char* d, unsigned long long e);  // 140c7f4c0
extern "C" char DAT_141a19b18[];

namespace {
struct FlipObj {
    void* vt;
    unsigned char flag;
    unsigned long long a5;
};
typedef void* (*Fn5)(char*, char*, char*, char*, unsigned long long);
}

// sub_140c7fea0: builds a hkpSymmetricAgentFlipBodyCollector record on the stack and forwards to sub_140c7f4c0.
extern "C" void* sub_140c7fea0(char* self, char* bodyA, char* bodyB, char* input, unsigned long long collector) {
    FlipObj v;
    v.flag = 0;
    v.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    v.a5 = collector;
    return ((Fn5)hkpBvTreeStreamAgent_getPenetrations)(self, bodyB, bodyA, input, (unsigned long long)&v);
}
