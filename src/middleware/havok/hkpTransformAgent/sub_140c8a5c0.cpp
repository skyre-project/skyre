// name: hkpTransformAgent::updateShapeCollectionFilter  // src: HAVOK_SDK (vtable slot 0x8 of hkpTransformAgent, declared by hkpCollisionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a5c0: fill local __m128[4] via sub_140aa43a0, then vcall obj->vt[+0x40] with (obj, &out, a3, a4, a5).
#include "types/hkpTransformAgent.h"
#include <intrin.h>

namespace {
// Struct_140c8a5c0_transformShape: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8a5c0_transformShape {
    unsigned char _pad_0[0x8];
    unsigned long long childShape;  // 08  src: GUESS (medium)
};
}

extern "C" void hkTransform_setMul(__m128* out, void* src, __m128* p);  // 140aa43a0

namespace {
struct OutArg {
    unsigned long long v;
    int f;
    __m128* p;
    __m128** q;
};
}

extern "C" long long sub_140c8a5c0(hkpTransformAgent* self, __m128** bodyA, long long bodyB, long long input, long long constraintOwner) {
    __m128* transformShape = *bodyA;
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, bodyA[2], transformShape + 5);
    hkpCollisionAgent* obj = self->childAgent;
    OutArg o;
    o.p = childToWorld;
    o.q = bodyA;
    o.v = ((Struct_140c8a5c0_transformShape*)(transformShape + 2))->childShape;
    o.f = 0;
    return ((long long (*)(void*, void*, long long, long long, long long))(*(hkpCollisionAgent_vtbl**)obj)->updateShapeCollectionFilter)(obj, &o, bodyB, input, constraintOwner);
}
