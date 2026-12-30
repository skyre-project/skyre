// name: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c883a0: builds {vtbl, float, a5} on stack and tail-forwards to sub_140c87b90 with reordered args.
#include "types/hkpCdBody.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkpMultiSphereTriangleAgent_getClosestPoints(long long, void*, void*, long long, void*);  // 140c87b90
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c883a0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c883a0(long long a1, hkpCdBody* bodyB /* src: GUESS (medium) */, Opaque_140c883a0_a3* bodyA /* src: GUESS (medium) */, long long input /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    struct {
        void* vt;
        float f;
        long long x;
    } b;
    b.vt = hkpSymmetricAgentFlipCollector_vftable;
    b.x = collector;
    b.f = kFloat_3p40282e38;
    return hkpMultiSphereTriangleAgent_getClosestPoints(a1, bodyA, bodyB, input, &b);
}
