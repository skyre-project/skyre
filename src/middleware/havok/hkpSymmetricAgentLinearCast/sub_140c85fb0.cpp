// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// Builds a local {vtable, a5, float} record and tail-forwards to sub_140c84f40 with it as the 5th arg.
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* hkpCapsuleTriangleAgent_getClosestPoints(void* self, void* bodyA, void* bodyB, float* input, void* collector);  // 140c84f40

namespace {
struct FlipBlk {
    void** vt;
    void* p;
    float f;
};

}  // namespace
struct Opaque_140c85fb0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c85fb0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c85fb0(Opaque_140c85fb0_a1* self, hkpCdBody* bodyA, Opaque_140c85fb0_a3* bodyB, float* input, void* collector) {
    FlipBlk b;
    b.vt = (void**)hkpSymmetricAgentFlipCollector_vftable;
    b.p = collector;
    b.f = kFloat_3p40282e38;
    return hkpCapsuleTriangleAgent_getClosestPoints(self, bodyB, bodyA, input, &b);
}
