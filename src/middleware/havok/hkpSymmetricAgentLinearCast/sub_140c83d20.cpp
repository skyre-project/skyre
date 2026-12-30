// name: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpSphereTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpSphereTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c83d20: builds a {vftable, float, a5} stack block and forwards to sub_140c83210 with swapped a2/a3.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* hkpSphereTriangleAgent_getClosestPoints(long long, void*, void*, void*, void*);  // 140c83210
namespace {
struct FlipBlk {
    void* vt;
    float f;
    void* a5;
};
}
struct Opaque_140c83d20_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c83d20(long long a1, hkpCdBody* bodyB /* src: GUESS (medium) */, Opaque_140c83d20_a3* bodyA /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    FlipBlk b;
    b.vt = hkpSymmetricAgentFlipCollector_vftable;
    b.a5 = collector;
    b.f = kFloat_3p40282e38;
    return hkpSphereTriangleAgent_getClosestPoints(a1, bodyA, bodyB, input, &b);
}
