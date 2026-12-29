// name: hkpGskBaseAgent::hkpGskBaseAgent  // src: LE_MAP (??0hkpGskBaseAgent@@QAE@ABVhkpCdBody@@0PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpGskBaseAgent)
// The agent for two convex shapes begins with a guess where they are nearest to each other, and with no separating normal.
#include "havok_simd.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollidable.h"
#include "types/hkpGskBaseAgent.h"
#include "types/hkpShape.h"
#include "global_names.h"
extern "C" char DAT_141a1ee58[];  // vtable of hkpGskBaseAgent
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* result, const void* transformA, const void* transformB);  // 140aa4460: hkTransform::setMulInverseMul
extern "C" void hkpGskCache_init(hkpGskCache* self, const hkpShape* shapeA, const hkpShape* shapeB, const __m128* aToB);  // 140c95760: init
extern "C" void hkpGskCache_initTriangle(hkpGskCache* self, const hkpShape* shapeA, const hkpShape* shapeB, const __m128* aToB);  // 140c95900: initTriangle

static __forceinline const hkpCollidable* RootOf(const hkpCdBody* body) {
    while (body->parent) body = body->parent;
    return (const hkpCollidable*)body;
}

extern "C" hkpGskBaseAgent* sub_140cc2ef0(hkpGskBaseAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, hkpContactMgr* contactManager) {
    constexpr unsigned int kTriangle = 3;  // hkpShapeType
    self->memSizeAndFlags = 0xFFFF;
    self->referenceCount = 1;
    self->contactMgr = contactManager;
    *(const void**)self = hkpGskBaseAgent_vftable;

    const hkpShape* shapeA = bodyA->shape;
    const hkpShape* shapeB = bodyB->shape;
    __m128 relative[4];
    hkTransform_setMulInverseMul_a4460(relative, bodyA->motion, bodyB->motion);
    if (shapeB->type == kTriangle)
        hkpGskCache_initTriangle(&self->cache, shapeA, shapeB, relative);
    else
        hkpGskCache_init(&self->cache, shapeA, shapeB, relative);

    hksimd::Vec(self->separatingNormal) = _mm_setzero_ps();
    self->separatingNormal.w = -1.0f;
    self->timeOfSeparatingNormal = -1.0f;
    const float allowedA = RootOf(bodyA)->allowedPenetrationDepth;
    const float allowedB = RootOf(bodyB)->allowedPenetrationDepth;
    self->allowedPenetration = allowedB < allowedA ? allowedB : allowedA;
    return self;
}
