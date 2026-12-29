// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpBvAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpBvAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c7baa0: builds a {vtable, float 0x7F7FFFEE, a5} record on the stack and forwards to sub_140c7ab10 with args reordered.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpBvAgent_getClosestPoints(void* a1, void* a2, void* a3, void* a4, void* a5);  // 140c7ab10
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c7baa0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7baa0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7baa0(Opaque_140c7baa0_a1* self, hkpCdBody* bodyA, Opaque_140c7baa0_a3* bodyB, hkpCollisionInput* input, void* collector) {
    struct Rec {
        void* vt;
        float f;
        unsigned pad;
        void* p;
    };
    Rec v;
    v.vt = hkpSymmetricAgentFlipCollector_vftable;
    v.f = kFloat_3p40282e38;
    v.p = collector;
    return hkpBvAgent_getClosestPoints(self, bodyB, bodyA, input, &v);
}
