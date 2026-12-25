// name: hkpGsk::linearCast  // src: LE_MAP (?linearCast@hkpGsk@@QAE?AVhkBool@@PBVhkpConvexShape@@0ABVhkRotation@@ABUhkpShapeRayCastInput@@AAUhkpShapeRayCastOutput@@@Z; the same arguments)
// sub_140c96ab0: Casts a ray against a convex shape A, made thicker by the radius of A and of an optional shape B (B's support
// vertices, turned by `rotation`, are taken away from A's: the ray then hits A minus B). GJK keeps a simplex of A's support
// vertices, the ray's point is the single vertex of the other side; each round moves the point along the ray up to the plane
// that the closest vertex spans, until the distance is within the radius. A hit closer than output->hitFraction is written
// there with its normal.
#include <math.h>
#include "havok_gsk_reduce.h"
#include "types/hkpConvexShape.h"

using havok::Gsk;

extern "C" void hkVector4_setRotatedDir(__m128* result, const clib::hkMatrix3f* columns, const __m128* direction);  // 140aa7180: hkVector4::setRotatedDir

namespace {
using namespace hksimd;
using havok::gsk::HasSign;

constexpr float kTolerance = 1e-3f;  // added to the radius
constexpr float kTooThick = 1e14f;  // a radius (squared) this big hits at once
constexpr float kNoDistance = 1e7f;
constexpr float kStill = 1e-10f;  // the support did not change (squared)
constexpr int kStillRounds = 3;
constexpr float kNearEnd = 0.99999988f;  // a hit this close to the end must not be behind it
constexpr float kEpsilon = 1.1920929e-07f;  // FLT_EPSILON

__forceinline __m128 Unit(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v)))); }

// The support vertex of A minus B in the direction.
__forceinline __m128 SupportVertex(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const clib::hkMatrix3f* rotation,
                                   const __m128* direction) {
    __m128 vertex;
    havok::Calls(shapeA).getSupportingVertexImpl(*(const clib::hkVector4f*)direction, (clib::hkVector4f&)vertex);
    if (shapeB) {
        const __m128 directionInB = RotateInverse(*rotation, Negate(*direction));
        __m128 vertexOfB, vertexOfBinA;
        havok::Calls(shapeB).getSupportingVertexImpl((const clib::hkVector4f&)directionInB, (clib::hkVector4f&)vertexOfB);
        hkVector4_setRotatedDir(&vertexOfBinA, rotation, &vertexOfB);
        vertex = _mm_sub_ps(vertex, vertexOfBinA);
    }
    return vertex;
}

// Adds a vertex to A's simplex unless it is there already (the same x, y and z).
__forceinline void AddVertexOfA(Gsk* self, __m128 vertex) {
    __m128* const vertices = self->verticesA;
    const int count = self->dimA;
    for (int i = 0; i < count; ++i) {
        if (X(vertex) == X(vertices[i]) && Y(vertex) == Y(vertices[i]) && Z(vertex) == Z(vertices[i])) return;
    }
    vertices[count] = vertex;
    ++self->dimA;
}
}  // namespace

extern "C" bool* sub_140c96ab0(Gsk* self, bool* result, const hkpConvexShape* shapeA /* src: LE_MAP */, const hkpConvexShape* shapeB /* src: LE_MAP */,
                               const clib::hkMatrix3f* rotation /* src: LE_MAP */, const hkpShapeRayCastInput* input /* src: LE_MAP */,
                               hkpShapeRayCastOutput* output /* src: LE_MAP */) {
    const __m128 from = Vec(input->from);
    const __m128 path = _mm_sub_ps(Vec(input->to), from);
    const float pathLengthSquared = Dot3(path, path);
    if (!HasSign(0.0f - pathLengthSquared)) {
        *result = false;
        return result;
    }
    const __m128 unitPath = _mm_mul_ps(FastReciprocalSqrt(_mm_set1_ps(pathLengthSquared)), path);

    float radius = shapeA->radius;
    if (shapeB) radius += shapeB->radius;
    const float toleranceSquared = (radius + kTolerance) * (radius + kTolerance);

    __m128 position = from;
    __m128 normal = _mm_setzero_ps();
    float fraction = 0.0f;

    const uint16_t firstId = 0;
    __m128 firstVertex;
    havok::Calls(shapeA).convertVertexIdsToVerticesImpl(&firstId, 1, (clib::hkVector4f*)&firstVertex);
    self->dimA = 0;
    self->dimB = 1;
    self->support = _mm_sub_ps(position, firstVertex);
    __m128 unitSupport = Unit(self->support);

    if (!(toleranceSquared >= kTooThick)) {
        const __m128 radiusSplat = _mm_set1_ps(radius);
        float nearest = kNoDistance;
        int stillRounds = 0;
        for (;;) {
            const __m128 vertex = SupportVertex(shapeA, shapeB, rotation, &self->support);
            AddVertexOfA(self, vertex);

            // The point is outside of the plane through the vertex (moved out by the radius): go along the ray up to it.
            const __m128 support = self->support;
            const float distance = Dot3(_mm_sub_ps(position, _mm_add_ps(_mm_mul_ps(unitSupport, radiusSplat), vertex)), support);
            if (distance > 0.0f) {
                const float along = Dot3(path, support);
                if (along >= 0.0f) {  // the ray goes away from the plane: no hit
                    *result = false;
                    return result;
                }
                fraction -= distance / along;
                if (fraction >= 1.0f) {
                    *result = false;
                    return result;
                }
                position = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fraction), path), from);
                normal = unitSupport;
            }
            self->verticesBinB[0] = position;
            self->verticesBinA[0] = position;

            self->supportState = havok::kNoSupport;
            if (!havok::gsk::Reduce(self)) break;  // the point is inside
            self->support = Scale(self->support, -1.0f);
            self->lastDimB = self->dimB;
            unitSupport = Unit(self->support);
            for (int i = 0; i < self->dimA; ++i) {
                const float gap = fabsf(Dot3(_mm_sub_ps(self->verticesBinA[0], self->verticesA[0]), unitSupport));
                if (gap < nearest) nearest = gap;
            }
            const __m128 change = _mm_sub_ps(self->support, support);
            if (HasSign(Dot3(change, change) - kStill) && ++stillRounds >= kStillRounds) break;
            if (!(nearest * nearest > toleranceSquared)) break;
        }
    }

    if (fraction >= output->hitFraction) {
        *result = false;
        return result;
    }
    if (fraction > kNearEnd && !(Dot3(_mm_sub_ps(position, Vec(input->to)), unitPath) >= kEpsilon)) {
        *result = false;
        return result;
    }
    output->hitFraction = fraction;
    Vec(output->normal) = normal;
    *result = true;
    return result;
}
