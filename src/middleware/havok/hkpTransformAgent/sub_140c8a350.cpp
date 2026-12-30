// name: hkpTransformAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpTransformAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8a350: fills a stack scratch via sub_140aa43a0, then dispatches vtable slot 0x18 of *(a1+0x18).
#include "types/hkpTransformAgent.h"
#include <intrin.h>

namespace {
// Struct_140c8a350_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a350_v5 {
    unsigned char _pad_0[0x28];
    unsigned long long childShape;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    unsigned char childTransform[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a350_v5) == 0x58, "Struct_140c8a350_v5 layout");
}

extern "C" void hkTransform_setMul(void* out, void* rotation, void* transform);  // 140aa43a0

namespace {
struct Frame140c8a350 {
    unsigned long long v12;
    int v13;
    void* v14;
    void* v15;
};
}

extern "C" __int64 sub_140c8a350(hkpTransformAgent* self, __m128** bodyA, __int64 bodyB, __int64 input, __int64 collector) {
    Struct_140c8a350_v5* transformShape = (Struct_140c8a350_v5*)*bodyA;
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, bodyA[2], &transformShape->childTransform);
    hkpCollisionAgent* obj = self->childAgent;
    Frame140c8a350 f;
    f.v14 = childToWorld;
    f.v15 = bodyA;
    f.v12 = transformShape->childShape;
    f.v13 = 0;
    return ((__int64 (*)(void*, void*, __int64, __int64, __int64))(*(hkpCollisionAgent_vtbl**)obj)->getPenetrations)(
        obj, &f, bodyB, input, collector);
}
