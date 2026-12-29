// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getClosestPoints  // src: LE_MAP (?getClosestPoints@?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched by vtable slot 0x4 of ?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@; was: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getClosestPoints (src: FNV_XBOX_PDB))
// sub_140c89680: builds a local {vftable, float 0x7F7FFFEE, a5} and forwards to sub_140c88cf0 with args (a1,a3,a2,a4,&obj).
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
extern "C" void* hkpMultiRayConvexAgent_getClosestPoints(void* self, void* bodyA, void* bodyB, void* input, void* collector);  // 140c88cf0
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

namespace {
struct FlipArg {
    void** vt;
    float f;
    unsigned int pad;
    void* p;
};
}

struct Opaque_140c89680_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c89680_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c89680(Opaque_140c89680_a1* self, hkpCdBody* bodyA, Opaque_140c89680_a3* bodyB, hkpCollisionInput* input, void* collector) {
    FlipArg obj;
    obj.vt = (void**)hkpSymmetricAgentFlipCollector_vftable;
    obj.p = collector;
    obj.f = kFloat_3p40282e38;
    return hkpMultiRayConvexAgent_getClosestPoints(self, bodyB, bodyA, input, &obj);
}
