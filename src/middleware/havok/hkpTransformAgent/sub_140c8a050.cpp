// name: hkpTransformAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpTransformAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a050: builds a 0x60-byte record via sub_140aa43a0, then forwards to a vfunc on *(a1+0x18).
#include "types/hkpCollisionAgent.h"
#include "types/hkpTransformShape.h"
#include "types/hkpTransformAgent.h"
#include <intrin.h>

extern "C" void hkTransform_setMul(void* out, void* a, void* b);  // 140aa43a0

namespace {
struct Rec {
    unsigned long long v13;
    int v14;
    __m128* v15;
    __m128** v16;
    __m128 v17[4];
};
}

// Both stack args (a5, a6) are forwarded to the vfunc.
extern "C" __int64 sub_140c8a050(hkpTransformAgent* self, __m128** bodyA, __int64 bodyB, __int64 input, __int64 collector, __int64 startCollector) {
    __m128* transformShape = *bodyA;
    Rec r;
    hkTransform_setMul(r.v17, bodyA[2], &((hkpTransformShape*)transformShape)->transform);
    hkpCollisionAgent* childAgent = self->childAgent;
    r.v15 = r.v17;
    r.v16 = bodyA;
    r.v13 = (unsigned long long)((hkpTransformShape*)transformShape)->childShape.childShape;
    r.v14 = 0;
    return ((__int64 (*)(char*, unsigned long long*, __int64, __int64, __int64, __int64))(*(hkpCollisionAgent_vtbl**)childAgent)->linearCast)(
        (char*)childAgent, &r.v13, bodyB, input, collector, startCollector);
}
