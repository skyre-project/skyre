// name: hkpGsk::getClosestPoint  // src: LE_MAP (?getClosestPoint@hkpGsk@@SA?AW4hkResult@@ABUGetClosesetPointInput@1@AAVhkpGskCache@@AAVhkVector4@@2@Z, matched by call graph: the one unmatched callee of a matched caller)
// The closest points of two convex shapes: the normal in world space with the distance in w, and the point on B. Starts from the
// vertices that were the closest last time and updates them. Fails if the shapes are farther apart than the tolerance.
#include "havok_gsk.h"

namespace {
constexpr int kSuccess = 0, kFailure = 1;  // hkResult
constexpr int kMaxDimAMask = 0xF;
constexpr int kMaxDimBShift = 4;
}  // namespace

extern "C" int sub_140c977d0(const havok::ClosestPointInput* input, hkpGskCache* cache, __m128* normalOut, __m128* pointOnB) {
    using namespace hksimd;
    const hkpConvexShape* shapeA = input->shapeA;
    const hkpConvexShape* shapeB = input->shapeB;

    havok::Gsk gsk;
    gsk.doNotHandlePenetration = 0;
    gsk.featureChange = 0;
    gsk.maxDimA = cache->maxDimensions & kMaxDimAMask;
    gsk.maxDimB = cache->maxDimensions >> kMaxDimBShift;
    gsk.dimA = cache->dimA;
    gsk.dimB = cache->dimB;
    havok::Calls(shapeA).convertVertexIdsToVerticesImpl(cache->vertices, gsk.dimA, (clib::hkVector4f*)gsk.verticesA);
    havok::Calls(shapeB).convertVertexIdsToVerticesImpl(cache->vertices + gsk.dimA, gsk.dimB, (clib::hkVector4f*)gsk.verticesBinB);

    clib::hkVector4f separatingNormal;
    hkpGsk_getClosestFeature(&gsk, shapeA, shapeB, input->bToA, &separatingNormal);
    if (gsk.featureChange) hkpGsk_exitAndExportCacheImpl(&gsk, cache);

    // The algorithm works with the shapes without their radius.
    const __m128 normal = Vec(separatingNormal);
    const float coreDistance = separatingNormal.w;
    const float distance = coreDistance - shapeA->radius - shapeB->radius;
    *normalOut = Rotate(input->transformA->rotation, normal);
    ((float*)normalOut)[3] = distance;
    if (distance >= input->collisionTolerance) return kFailure;

    __m128 point;
    if (gsk.dimA == 1)
        point = _mm_add_ps(Scale(normal, shapeB->radius - coreDistance), gsk.verticesA[0]);
    else if (gsk.dimB == 1)
        point = _mm_add_ps(Scale(normal, shapeB->radius), gsk.verticesBinA[0]);
    else
        point = _mm_add_ps(Scale(normal, shapeB->radius - coreDistance), gsk.closestPointA);
    *pointOnB = TransformPoint(*input->transformA, point);
    return kSuccess;
}
