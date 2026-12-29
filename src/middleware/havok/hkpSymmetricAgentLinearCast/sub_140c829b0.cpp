// name: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@; was: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c829b0: builds {vtbl 0x141a19ad8, float const, a5} on stack and forwards to sub_140c81c70
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpSphereCapsuleAgent_getClosestPoints(void*, void*, void*, void*, void*);  // 140c81c70
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c829b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c829b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c829b0(Opaque_140c829b0_a1* self, hkpCdBody* bodyA, Opaque_140c829b0_a3* bodyB, hkpCollisionInput* input, void* collector) {
    float f = kFloat_3p40282e38;
    struct Pk {
        void* vt;
        float f;
        void* a5;
    } v;
    v.vt = hkpSymmetricAgentFlipCollector_vftable;
    v.a5 = collector;
    v.f = f;
    return hkpSphereCapsuleAgent_getClosestPoints(self, bodyB, bodyA, input, &v);
}
