// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// Builds a local {vtable, a5, float} record and tail-forwards to sub_140c84f40 with it as the 5th arg.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpCapsuleTriangleAgent_getClosestPoints(void* a1, void* a2, void* a3, void* a4, void* a5);  // 140c84f40
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c85fb0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c85fb0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c85fb0(Opaque_140c85fb0_a1* self, hkpCdBody* bodyA, Opaque_140c85fb0_a3* bodyB, hkpCollisionInput* input, void* collector) {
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
    return hkpCapsuleTriangleAgent_getClosestPoints(self, bodyB, bodyA, input, &v);
}
