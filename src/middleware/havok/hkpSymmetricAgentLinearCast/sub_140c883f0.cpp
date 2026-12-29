// name: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, matched by vtable slot 0x3 of ?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@; was: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c883f0: builds a {vtbl, flag=0, a5} record on stack and forwards to sub_140c87820(a1, a3, a2, a4, &rec).
#include "types/hkpCdBody.h"
#include "global_names.h"
namespace {
struct FwdRec {
    void* vt;
    unsigned char flag;
    char pad[7];
    __int64 val;
};
}

extern "C" char DAT_141a19b18[];
extern "C" void* hkpMultiSphereTriangleAgent_getPenetrations(void*, void*, void*, __int64, void*);  // 140c87820

// fwdwidth fix: retail forwards rcx untouched (no 32-bit op) into sub_140c87820 (mov r14,rcx), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140c883f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c883f0(Opaque_140c883f0_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, __int64 input, __int64 collector) {
    FwdRec o;
    o.flag = 0;
    o.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    o.val = collector;
    return hkpMultiSphereTriangleAgent_getPenetrations(self, bodyB, bodyA, input, &o);
}
