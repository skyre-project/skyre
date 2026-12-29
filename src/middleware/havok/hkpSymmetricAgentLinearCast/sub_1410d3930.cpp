#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpHeightFieldAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getPenetrations (src: FNV_XBOX_PDB))
extern "C" void hkpHeightFieldAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 1410d26d0
extern "C" char DAT_141a19b18[];

namespace {
struct CollectorSlot {
    void* vt;
    unsigned char flag;
    unsigned long long data;
};

}  // namespace
struct Opaque_1410d3930_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d3930_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d3930_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d3930_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410d3930(Opaque_1410d3930_a1* self, Opaque_1410d3930_a2* bodyA, Opaque_1410d3930_a3* bodyB, Opaque_1410d3930_a4* input, unsigned long long collector) {
    CollectorSlot c;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    c.data = collector;
    hkpHeightFieldAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)&c);
}
