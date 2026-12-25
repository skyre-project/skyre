// name: hkpPointToPathConstraintData::setInWorldSpace  // src: GUESS (confidence: high) (takes the transforms of two bodies, a pivot, a path and the transform of the path, as the library declares it)
// Ties a point of body A to a path that belongs to body B. The constraint's space has the path's direction as its first axis, at the point
// of the path that is nearest to the pivot.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkpParametricCurve.h"
#include "types/hkpPointToPathConstraintData.h"

using Transform = clib::hkTransformf;

extern "C" void hkTransform_setMul(Transform* result, const Transform* a, const Transform* b);  // 140aa43a0: hkTransform::setMul
extern "C" void hkTransform_setMulInverseMul_a4460(Transform* result, const Transform* a, const Transform* b);  // 140aa4460: setMulInverseMul
extern "C" void hkVector4_setTransformedInversePos(__m128* result, const Transform* transform, const clib::hkVector4f* point);  // 140aa7200: setTransformedInversePos

struct Columns {  // hkTransform
    __m128 tangent;                     // 00
    __m128 binormal;                    // 10
    __m128 normal;                      // 20
    __m128 position;                    // 30
};
static_assert(sizeof(Columns) == 0x40 && sizeof(Transform) == 0x40, "hkTransform layout");

extern "C" void sub_140b73750(hkpPointToPathConstraintData* self, const Transform* bodyA, const Transform* bodyB, const clib::hkVector4f* pivot,
                              hkpParametricCurve* path, const Transform* pathToBodyB) {
    if (path)
        path->AddReference();
    if (self->path)
        hkReferencedObject_RemoveReference(self->path);
    self->path = path;
    self->transform_OS_KS[1] = *pathToBodyB;

    Transform pathToWorld;
    hkTransform_setMul(&pathToWorld, bodyB, pathToBodyB);
    Columns onPath;
    __m128 point;
    hkVector4_setTransformedInversePos(&point, &pathToWorld, pivot);
    const float place = self->path->getNearestPoint(0.0f, &point, &point);
    __m128 tangent, binormal;
    self->path->getTangent(place, &tangent);
    self->path->getBinormal(place, &binormal);
    onPath.tangent = tangent;
    onPath.binormal = binormal;
    onPath.normal = hksimd::Cross(tangent, binormal);
    onPath.position = point;

    Transform pointToBodyB, pointToWorld, pointToBodyA;
    hkTransform_setMul(&pointToBodyB, pathToBodyB, (const Transform*)&onPath);
    hkTransform_setMul(&pointToWorld, bodyB, &pointToBodyB);
    hkTransform_setMulInverseMul_a4460(&pointToBodyA, bodyA, &pointToWorld);
    self->transform_OS_KS[0] = pointToBodyA;
}
