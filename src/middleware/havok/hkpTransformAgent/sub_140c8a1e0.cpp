// name: hkpTransformAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpTransformAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// sub_140c8a1e0: hkpTransformAgent::linearCast
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpTransformAgent.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c8a1e0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8a1e0_shape {
    unsigned char _pad_0[0x28];
    unsigned long long shape;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    unsigned char childTransform[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8a1e0_shape) == 0x58, "Struct_140c8a1e0_shape layout");
}

extern "C" void hkTransform_setMul(__m128* out, const __m128* A, const __m128* B);  // 140aa43a0

namespace {
struct TempCdBody {
    uint64_t m_shape;
    uint32_t m_shapeKey;
    uint32_t m_pad;
    const void* m_motion;
    const void* m_parent;
};
}  // namespace

extern "C" void sub_140c8a1e0(hkpTransformAgent* transformAgent /* src: GUESS (high) */, hkpCdBody* bodyA /* src: GUESS (high) */, hkpCdBody* bodyB /* src: LE_MAP */, hkpCollisionInput* collisionInput /* src: GUESS (high) */, hkpCdPointCollector* pointCollector /* src: LE_MAP */) {
    Struct_140c8a1e0_shape* shape = (Struct_140c8a1e0_shape*)bodyA->shape;
    __m128 transform[4];
    hkTransform_setMul(transform, (const __m128*)bodyA->motion, (const __m128*)&shape->childTransform);

    hkpCollisionAgent* subAgent = transformAgent->childAgent;
    TempCdBody tempBody;
    tempBody.m_motion = transform;
    tempBody.m_parent = bodyA;
    tempBody.m_shape = shape->shape;
    tempBody.m_shapeKey = 0;

    subAgent->getClosestPoints((hkpCdBody*)&tempBody, bodyB, collisionInput, pointCollector);
}
