// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpMultiSphereAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints (src: FNV_XBOX_PDB))
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" float DAT_141867468;
extern "C" char DAT_141a19ad8[];
extern "C" void* hkpMultiSphereAgent_getClosestPoints(void*, void*, void*, void*, void*);  // 140c8eee0
namespace {
struct FlipArgBlk {
    void** vt;
    float f;
    unsigned pad;
    void* p;
};
}
struct Opaque_140c8fd30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8fd30_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8fd30(Opaque_140c8fd30_a1* self, hkpCdBody* bodyA, Opaque_140c8fd30_a3* bodyB, hkpCollisionInput* input, void* collector) {
    FlipArgBlk b;
    b.vt = (void**)hkpSymmetricAgentFlipCollector_vftable;
    b.p = collector;
    b.f = kFloat_3p40282e38;
    return hkpMultiSphereAgent_getClosestPoints(self, bodyB, bodyA, input, &b);
}
