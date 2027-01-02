// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpSphereBoxAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpSphereBoxAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c87440: builds a {vtbl, float, qword} stack record and forwards to sub_140c86a90 with reordered args.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
#include <windows.h>
extern "C" void* hkpSphereBoxAgent_getClosestPoints(void* a1, void* a2, void* a3, void* a4, void* a5);  // 140c86a90
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c87440_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c87440_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c87440(Opaque_140c87440_a1* self, hkpCdBody* bodyA, Opaque_140c87440_a3* bodyB, hkpCollisionInput* input, void* collector) {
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
    return hkpSphereBoxAgent_getClosestPoints(self, bodyB, bodyA, input, &v);
}
