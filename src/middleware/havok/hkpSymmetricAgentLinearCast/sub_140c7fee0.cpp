// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpShapeCollectionAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getPenetrations (src: FNV_XBOX_PDB))
// Thunk: builds a stack collector record {vftable, flag=0, a5} and forwards to sub_140c8dd90.
#include "types/hkpCdBody.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];
extern "C" long long hkpShapeCollectionAgent_getPenetrations(void*, unsigned long long*, long long, long long, void*);  // 140c8dd90

namespace {
struct CollectorRec {
    void* vt;
    char flag;
    long long a5;
};
}

// fwdwidth fix: retail forwards rcx/r9 untouched (no 32-bit op) into sub_140c8dd90 (mov rsi,rcx), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140c7fee0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c7fee0(Opaque_140c7fee0_a1* self, long long bodyA, hkpCdBody* bodyB, long long input, long long collector) {  // a2: retail forwards rdx whole
    CollectorRec rec;
    rec.flag = 0;
    rec.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    rec.a5 = collector;
    return hkpShapeCollectionAgent_getPenetrations(self, (unsigned long long*)bodyB, bodyA, input, &rec);
}
