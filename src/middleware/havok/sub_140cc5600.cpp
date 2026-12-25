// name: BuildFirstTetrahedron  // src: GUESS (confidence: medium) (it adds support points until there are four that span a volume, the start of the expanding polytope algorithm in its caller)
// Completes the points found so far to a tetrahedron, with which the search for the penetration depth of two shapes begins. If a
// step fails because the points are too close together, the step before it is done again, once. If the origin turns out to lie on
// the surface, that is the answer already. Returns false with a tetrahedron, true with an answer or without success (status).
#include <float.h>
#include "havok_simd.h"
#include "global_names.h"  // global names

namespace {
constexpr int kMaxPoints = 4;

struct SupportingVertex {
    __m128 difference;                  // 00  a point of shape A minus shape B
    __m128 vertexA;                     // 10
    __m128 vertexB;                     // 20
    unsigned long long unk30;           // 30  sub_140cc6370 copies it
    unsigned long long pad38;           // 38
};
static_assert(sizeof(SupportingVertex) == 0x40, "SupportingVertex layout");

struct PenetrationSearch {
    clib::hkTransformf aFromB;          // 00
    float tolerance;                    // 40
    unsigned char unk44[0xC];           // 44
    float epsilonSquared;               // 50
    unsigned int pad54;                 // 54
    const void* shapeA;                 // 58
    const void* shapeB;                 // 60
    int unk68;                          // 68
    unsigned int pad6C;                 // 6C
    __m128* verticesA;                  // 70
    __m128* verticesB;                  // 78
    __m128* points;                     // 80  the differences
    int numPoints;                      // 88
};
static_assert(offsetof(PenetrationSearch, epsilonSquared) == 0x50 && offsetof(PenetrationSearch, verticesA) == 0x70 && offsetof(PenetrationSearch, numPoints) == 0x88,
              "PenetrationSearch layout");

struct Penetration {
    __m128 normal;                      // 00
    __m128 pointOnA;                    // 10
    float distance;                     // 20
};

enum Status { kDone = 0,
              kFailed = 3 };
}  // namespace

extern "C" void GetSupportingVertex_c6280(const PenetrationSearch* search, const __m128* direction, SupportingVertex* result);  // 140cc6280: GetSupportingVertex
// The same along both senses of the direction: the vertex that is farther from the plane through `point`.
extern "C" void hkGskPenetration_GetFarthestVertex(const PenetrationSearch* search, const __m128* direction, const __m128* point, SupportingVertex* result, float* distance);  // 140cc6370
// The weights of the corners in the point of a triangle that is closest to a point.
extern "C" void hkpTriangleUtil_CalcBarycentricCoordinates(const __m128* point, const __m128* a, const __m128* b, const __m128* c, float* weights);  // 140c93590
extern "C" const __m128 DAT_1419ba670;  // 0, 0, 0, 0
extern "C" __m128 DAT_14325a860;  // a direction for shapes whose centres are the same

namespace {
using namespace hksimd;

__forceinline float LengthSquared(__m128 v) { return Dot3(v, v); }
__forceinline __m128 Normalized(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(LengthSquared(v)))); }

__forceinline void SetPoint(PenetrationSearch* search, int index, const SupportingVertex& vertex) {
    search->points[index] = vertex.difference;
    search->verticesA[index] = vertex.vertexA;
    search->verticesB[index] = vertex.vertexB;
}

// A vector at a right angle to the given one.
__forceinline __m128 Perpendicular(__m128 v) {
    const __m128 a = Cross(v, _mm_set1_ps(1.0f));
    const __m128 b = Cross(v, _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f));
    return LengthSquared(a) < LengthSquared(b) ? b : a;
}
__forceinline __m128 TriangleNormal(const __m128* points) { return Cross(_mm_sub_ps(points[0], points[1]), _mm_sub_ps(points[1], points[2])); }

// Returns whether the point is the origin already.
__forceinline bool AddFirst(PenetrationSearch* search, Penetration* result) {
    const __m128 centre = Vec(search->aFromB.translation);
    __m128 direction = LengthSquared(centre) > search->epsilonSquared ? Negate(centre) : g_StaticInit_Mat4Global_vector;
    SupportingVertex vertex;
    GetSupportingVertex_c6280(search, &direction, &vertex);
    SetPoint(search, 0, vertex);
    search->numPoints = 1;

    const float lengthSquared = LengthSquared(search->points[0]);
    if (lengthSquared > search->epsilonSquared) return false;
    result->distance = Sqrt(lengthSquared);
    result->pointOnA = vertex.vertexA;
    result->normal = direction;
    return true;
}

// The vertex farthest from the first one, towards the origin or away from it.
__forceinline void AddSecond(PenetrationSearch* search) {
    const __m128* first = search->points;
    SupportingVertex forward, backward;
    GetSupportingVertex_c6280(search, first, &forward);
    const float forwardLength = LengthSquared(_mm_sub_ps(forward.difference, search->points[0]));
    const __m128 opposite = Negate(*first);
    GetSupportingVertex_c6280(search, &opposite, &backward);
    const float backwardLength = LengthSquared(_mm_sub_ps(backward.difference, search->points[0]));
    SetPoint(search, 1, forwardLength >= backwardLength ? forward : backward);
    search->numPoints = 2;
}

// The vertex farthest from the line, in two directions that are at right angles to it.
__forceinline void AddThird(PenetrationSearch* search, __m128 edge) {
    const __m128 side = Perpendicular(edge);
    const __m128 direction1 = Normalized(side);
    const __m128 direction2 = Normalized(Cross(edge, side));
    SupportingVertex vertex1, vertex2;
    float distance1, distance2;
    hkGskPenetration_GetFarthestVertex(search, &direction1, search->points, &vertex1, &distance1);
    hkGskPenetration_GetFarthestVertex(search, &direction2, search->points, &vertex2, &distance2);
    SetPoint(search, 2, distance1 > distance2 ? vertex1 : vertex2);
    search->numPoints = 3;
}

// Returns whether nothing lies farther out than the triangle: then the shapes only touch.
__forceinline bool AddFourth(PenetrationSearch* search, __m128 triangleNormal, Penetration* result) {
    const __m128 normal = Normalized(triangleNormal);
    SupportingVertex vertex;
    float distance;
    hkGskPenetration_GetFarthestVertex(search, &normal, search->points, &vertex, &distance);
    if (distance >= search->tolerance) {
        SetPoint(search, 3, vertex);
        search->numPoints = 4;
        return false;
    }
    result->normal = normal;
    result->distance = 0.0f;
    alignas(16) float weights[4];
    hkpTriangleUtil_CalcBarycentricCoordinates(&kVec4_Zero_copy2, &search->points[0], &search->points[1], &search->points[2], weights);
    const __m128* verticesA = search->verticesA;
    result->pointOnA = _mm_add_ps(_mm_add_ps(Scale(verticesA[1], weights[1]), Scale(verticesA[0], weights[0])), Scale(verticesA[2], weights[2]));
    return true;
}

// The difference of the shapes has no area: any direction at a right angle to the line will do.
__forceinline void SetResultFromLine(const PenetrationSearch* search, Penetration* result) {
    result->distance = 0.0f;
    result->normal = Normalized(Perpendicular(_mm_sub_ps(search->points[0], search->points[1])));
    // Retail takes the size of the first point twice, not that of the second, so this is always the middle.
    const __m128 absolute = Abs(search->points[0]);
    const float size = Z(absolute) + (Y(absolute) + X(absolute));
    const __m128 weight = _mm_set1_ps(size / ((size + size) + FLT_EPSILON));
    result->pointOnA = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), weight), search->verticesA[0]), _mm_mul_ps(search->verticesA[1], weight));
}
}  // namespace

extern "C" int sub_140cc5600(PenetrationSearch* search, Penetration* result, int* status) {
    int step = -1;  // how many points there were when a step last succeeded
    for (;;) {
        switch (search->numPoints) {
        case 0:
            if (AddFirst(search, result)) {
                *status = kDone;
                return true;
            }
            step = 0;
            break;

        case 1:
            if (LengthSquared(search->points[0]) > search->epsilonSquared) {
                step = 1;
                AddSecond(search);
                break;
            }
            if (step >= 0) {
                *status = kFailed;
                return true;
            }
            search->numPoints = 0;
            break;

        case 2: {
            const __m128 edge = _mm_sub_ps(search->points[0], search->points[1]);
            if (LengthSquared(edge) > search->epsilonSquared) {
                step = 2;
                AddThird(search, edge);
                break;
            }
            if (step >= 1) {
                *status = kFailed;
                return true;
            }
            search->numPoints = 1;
            break;
        }

        case 3: {
            const __m128 normal = TriangleNormal(search->points);
            const float lengthSquared = LengthSquared(normal);
            if (lengthSquared < 0.0f || lengthSquared > 0.0f) {
                step = 3;
                if (AddFourth(search, normal, result)) {
                    *status = kDone;
                    return true;
                }
                break;
            }
            if (step >= 2) {
                SetResultFromLine(search, result);
                *status = kDone;
                return true;
            }
            search->numPoints = 2;
            break;
        }

        case kMaxPoints: {
            const __m128 normal = TriangleNormal(search->points);
            const float lengthSquared = LengthSquared(normal);
            const float volume = Dot3(_mm_sub_ps(search->points[3], search->points[0]), normal);
            if (volume * volume > lengthSquared * search->epsilonSquared) {
                *status = kDone;
                return false;
            }
            if (step >= 3) {
                *status = kFailed;
                return true;
            }
            search->numPoints = 3;
            break;
        }

        default:
            *status = kFailed;
            return true;
        }
    }
}
