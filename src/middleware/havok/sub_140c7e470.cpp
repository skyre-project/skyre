// name: hkpBvTreeAgent::staticCalcAabb  // src: HAVOK_SDK (called from a matched function 0.955; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpBvTreeAgent::staticCalcAabb(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkAabb &))
#include "types/hkAabb.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include "types/hkpShape.h"

namespace {
// Struct_140c7e470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7e470_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c7e470_a1) == 0x18, "Struct_140c7e470_a1 layout");
}

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460

// Builds a temp via sub_140aa4460 and dispatches vtable slot +0x38 on *bodyA with a float from input.
extern "C" long long sub_140c7e470(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkAabb* aabbOut /* src: GUESS (medium) */) {
    alignas(16) char v[72];
    hkTransform_setMulInverseMul_a4460((__m128*)v, (__m128*)bodyB->motion, (__m128*)bodyA->motion);
    hkpShape* obj = bodyA->shape;
    return ((long long (*)(hkpShape*, void*, float, hkAabb*))(*(const hkpShape_vtbl**)obj)->getAabbImpl)(
        obj, v, input->tolerance, aabbOut);
}
