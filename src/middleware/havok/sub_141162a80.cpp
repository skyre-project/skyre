// name: hkGsk::getClosestPoint  // src: LE_MAP (hkGsk::getClosestPoint in the LE map: the one unmatched callee of a matched caller; FO4_PDB pairs it with hkcdGskBase::handlePenetration)
// sub_141162a80: The GJK search for the closest points of two convex shapes, the second one placed by aTb in the first
// one's space. The vertex sets start from the cache (vertex ids) or from one support point each; then each step
// reduces them to the part closest to the other shape (point, edge, triangle, tetrahedron of either shape against a
// point, an edge or a triangle of the other) and gives a new direction, the shapes are asked for their support
// points in it, and a set grows by the one that makes progress. It ends when neither does (the normal, distance and
// closest point go out), when the shapes are further apart than the query allows (3), or when they turn out to touch
// or penetrate: then the search restarts with the simplex solver (1411641c0), or ends (4) if the state says so. The
// vertex ids and set sizes go back into the cache.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_capsule_agents.h"
#include "havok_gsk_state.h"
#include "havok_simd.h"
#include "types/_hk.h"
#include "global_names.h"  // global names

using namespace hksimd;
using namespace havok;
using namespace havok::gsk;

extern "C" char DAT_14181aba0[];  // (1, 0, 0, 0): the first direction without a cache
extern "C" char DAT_141a1b180[];  // the first tolerance, 1e-5 per lane
extern "C" char DAT_141a99780[];  // the tolerance's growth per new vertex, 1.4 per lane
extern "C" char DAT_141a997b0[];  // what each triangle region (1411645e0) keeps: below 0 a vertex to drop (+8), else the edge's start and its two neighbours at +8 and +10
extern "C" char DAT_141a99758[];  // per first-shape vertex count: the lanes of the near test that check its vertices 1 and 2
extern "C" char DAT_141a99768[];  // the same for the second shape (lanes 2 and 3)

namespace {
struct ShapeInterface;
struct ShapeInterfaceVtbl {  // src: FO4_PDB (hkcdGskBase::ShapeInterface), the methods src: HAVOK_SDK (hkpConvexShape)
    void* slot0;
    void (*getSupportingVertex)(const ShapeInterface* self, const __m128* direction, __m128* vertexOut);
    void (*convertVertexIdsToVertices)(const ShapeInterface* self, const uint8_t* ids, int count, __m128* verticesOut);
};
struct ShapeInterface {
    const ShapeInterfaceVtbl* vtbl;
};

struct GetClosestPointInput {  // src: HAVOK_SDK (hkcdGsk::GetClosestPointInput, the 2013 names; the shapes are in it here)
    clib::hkTransformf aTb;             // 00
    const ShapeInterface* shapeA;       // 40
    const ShapeInterface* shapeB;       // 48
    __m128 collisionTolerance;          // 50 lane x: a support gap larger than this ends the search (3). src: GUESS (confidence: medium)
};
static_assert(offsetof(GetClosestPointInput, shapeA) == 0x40 && offsetof(GetClosestPointInput, collisionTolerance) == 0x50, "query layout");

struct GetClosestPointOutput {  // src: HAVOK_SDK (hkcdGsk::GetClosestPointOutput)
    __m128 normalInA;                   // 00 w: the distance
    __m128 pointAinA;                   // 10
};

struct Cache {  // src: HAVOK_SDK (hkcdGsk::Cache: m_vertexIds, m_dimAb)
    uint8_t vertexIds[4];  // the first shape's ids, then the second's from index dimA on
    uint8_t dimAb;  // dimA in the high nibble, dimB in the low one
};

struct Solver {  // the state with the closest points of the last edge pair after it
    State state;                        // 000
    ClosestSegmentPoints closest;       // 130
};
static_assert(offsetof(Solver, closest) == 0x130, "GJK state layout");

struct VertexPairs {  // a vertex set of the state and the one 0x40 bytes after it, as the helpers take it
    __m128 vertex[4];
    __m128 pair[4];
};

// The steps, by (dimA << 3 | dimB) - 9.
enum Step : unsigned {
    kPointPoint = 0,
    kPointEdge = 1,
    kPointTriangle = 2,
    kPointTetrahedron = 3,
    kEdgePoint = 8,
    kEdgeEdge = 9,
    kEdgeTriangle = 10,
    kTrianglePoint = 16,
    kTriangleEdge = 17,
    kTetrahedronPoint = 24,
};
__forceinline unsigned StepOf(int numA, int numB) { return (numA << 3 | numB) - 9; }

enum Status { kStatusOk = 0,
              kStatusTooFar = 3,
              kStatusPenetrating = 4 };  // src: GUESS (confidence: medium)

__forceinline signed char Region(int index) { return ((const signed char*)DAT_141a997b0)[index]; }

// Four dot products of the vectors whose products are given, lane k for m[k] (x, y and z added as z + (y + x)).
__forceinline __m128 Dot4Transposed(__m128 m0, __m128 m1, __m128 m2, __m128 m3) {
    const __m128 low01 = _mm_shuffle_ps(m0, m1, _MM_SHUFFLE(1, 0, 1, 0));
    const __m128 high01 = _mm_shuffle_ps(m0, m1, _MM_SHUFFLE(3, 2, 3, 2));
    const __m128 low23 = _mm_shuffle_ps(m2, m3, _MM_SHUFFLE(1, 0, 1, 0));
    const __m128 high23 = _mm_shuffle_ps(m2, m3, _MM_SHUFFLE(3, 2, 3, 2));
    const __m128 zs = _mm_shuffle_ps(high01, high23, _MM_SHUFFLE(2, 0, 2, 0));
    const __m128 ys = _mm_shuffle_ps(low01, low23, _MM_SHUFFLE(3, 1, 3, 1));
    const __m128 xs = _mm_shuffle_ps(low01, low23, _MM_SHUFFLE(2, 0, 2, 0));
    return _mm_add_ps(zs, _mm_add_ps(ys, xs));
}
// Three dot products of the vectors whose products are given, lane k for m[k] ((y + x) + z).
__forceinline __m128 Dot3Transposed(__m128 m0, __m128 m1, __m128 m2) {
    const __m128 xy = _mm_unpacklo_ps(m0, m1);
    const __m128 xs = _mm_movelh_ps(xy, m2);
    const __m128 zs = _mm_shuffle_ps(_mm_unpackhi_ps(m0, m1), m2, _MM_SHUFFLE(3, 2, 1, 0));
    const __m128 ys = _mm_shuffle_ps(_mm_movehl_ps(xs, xy), m2, _MM_SHUFFLE(3, 1, 1, 0));
    return _mm_add_ps(_mm_add_ps(ys, xs), zs);
}
// v with its sign turned when the reference points the other way (v . reference < 0).
__forceinline __m128 FacingAlong(__m128 v, __m128 reference) {
    const __m128 sign = _mm_and_ps(_mm_set1_ps(Dot3(reference, v)), _mm_set1_ps(-0.0f));
    return _mm_xor_ps(sign, v);
}
// The direction from a segment towards a point off it, at right angles to the segment: with the ends seen from the
// point, ((end1 - point) x (end0 - point)) and the segment's unit direction (the estimate of 1 / length only).
__forceinline __m128 AcrossSegment(__m128 toEnd1, __m128 toEnd0, __m128 edge, bool segmentFirst) {
    const __m128 unitEdge = _mm_mul_ps(edge, Splat<0>(_mm_rsqrt_ss(_mm_set_ss(Dot3(edge, edge)))));
    const __m128 normal = Cross(toEnd1, toEnd0);
    return segmentFirst ? Cross(unitEdge, normal) : Cross(normal, unitEdge);
}
__forceinline uint8_t VertexIdByte(const __m128& vertex) { return ((const uint8_t*)&vertex)[12]; }
}  // namespace

extern "C" int hkGsk_checkTriangleBoundaries(State* state, const __m128* point, VertexPairs* triangle, __m128* normalOut);  // 1411645e0: GskTriangleRegion
extern "C" int sub_141163b50(State* state, VertexPairs* edge, VertexPairs* triangle, int* pointHit, int* triangleSize, bool useTriangleNormal,
                             int side);  // GskEdgeAgainstTriangle
extern "C" void sub_1411641c0(State* state, const ShapeInterface* shapeA, const ShapeInterface* shapeB, const GetClosestPointInput* input,
                              int* numA, int* numB, GetClosestPointOutput* output);  // GskRestartSimplex
extern "C" int sub_141164910(const __m128* point, const __m128* tetrahedron, float sign);  // the face of the tetrahedron the point is beyond, or -1
extern "C" void hkVector4_setRotatedDir(__m128* result, const __m128* rotation, const __m128* v);  // 140aa7180: hkVector4::setRotatedDir

extern "C" int sub_141162a80(Solver* solver /* src: GUESS (low) */, const GetClosestPointInput* input /* src: HAVOK_SDK */,
                             Cache* cache /* src: HAVOK_SDK */, GetClosestPointOutput* output /* src: HAVOK_SDK */) {
    State* const s = &solver->state;
    const ShapeInterface* const shapeA = input->shapeA;
    const ShapeInterface* const shapeB = input->shapeB;
    const __m128* const aTb = (const __m128*)&input->aTb;
    VertexPairs* const setA = (VertexPairs*)s->vertexA;
    VertexPairs* const setB = (VertexPairs*)s->vertexBInA;
    int numA;
    int numB;
    if (cache) {
        numA = cache->dimAb >> 4;
        numB = cache->dimAb & 0xF;
        shapeB->vtbl->convertVertexIdsToVertices(shapeB, &cache->vertexIds[numA], numB, s->vertexB);
        shapeA->vtbl->convertVertexIdsToVertices(shapeA, cache->vertexIds, numA, s->vertexA);
        long long i = numB - 1;
        do {
            s->vertexBInA[i] = TransformPoint(input->aTb, s->vertexB[i]);
        } while (--i >= 0);
    } else {
        numA = 1;
        numB = 1;
        __m128 directionA = *(const __m128*)kVec4_1_0_0_0;
        __m128 directionB = RotateInverse(aTb, Negate(directionA));
        shapeA->vtbl->getSupportingVertex(shapeA, &directionA, s->vertexA);
        shapeB->vtbl->getSupportingVertex(shapeB, &directionB, s->vertexB);
        hkVector4_setRotatedDir(s->vertexBInA, aTb, s->vertexB);
    }

    __m128 tolerance = *(const __m128*)kVec4_1em5;
    int status = kStatusOk;
    for (;;) {  // with a new vertex
        const int total = numA + numB;
        tolerance = Splat<0>(_mm_mul_ps(tolerance, *(const __m128*)DAT_141a99780));
        s->side = 0;
        bool failed = false;
        unsigned step = StepOf(numA, numB);
        for (bool reducing = true; reducing;) {
            reducing = false;
            switch (step) {
            case kPointPoint:
                s->direction = _mm_sub_ps(s->vertexA[0], s->vertexBInA[0]);
                s->previousNumB = numB;
                break;
            case kPointEdge: {
                const __m128 end1 = s->vertexBInA[1];
                const __m128 point = s->vertexA[0];
                const __m128 toEnd1 = _mm_sub_ps(end1, point);
                const __m128 edge = _mm_sub_ps(end1, s->vertexBInA[0]);
                const __m128 toEnd0 = _mm_sub_ps(s->vertexBInA[0], point);
                const bool beyond1 = SignBit(Dot3(toEnd1, edge));
                if (beyond1 == SignBit(Dot3(toEnd0, edge))) {  // the point is past one end: that end alone
                    if (beyond1) {
                        s->vertexB[0] = s->vertexB[1];
                        s->vertexBInA[0] = end1;
                    }
                    numB = 1;
                    s->direction = _mm_sub_ps(s->vertexA[0], s->vertexBInA[0]);
                    s->previousNumB = 1;
                } else {
                    s->direction = AcrossSegment(toEnd1, toEnd0, edge, true);
                    s->previousNumB = numB;
                }
                break;
            }
            case kPointTetrahedron: {
                const int face = sub_141164910(s->vertexA, s->vertexBInA, 1.0f);
                if (face < 0) {
                    failed = true;
                    break;
                }
                --numB;
                s->vertexBInA[face] = s->vertexBInA[3];
                s->vertexB[face] = s->vertexB[3];
            }
                // fall through: the triangle the point is beyond
            case kPointTriangle: {
                const int region = hkGsk_checkTriangleBoundaries(s, s->vertexA, setB, &s->direction);
                if (region == kInsideTriangle) {
                    s->previousNumB = numB;
                    break;
                }
                numB = 2;
                int code = Region(region);
                if (code < 0) {
                    code += 8;
                    if (code == 6) {
                        numA = 1;
                        numB = 1;
                        step = kPointPoint;
                    } else {
                        s->vertexBInA[code & 3] = s->vertexBInA[2];
                        s->vertexB[code & 3] = s->vertexB[2];
                        step = kPointEdge;
                    }
                    reducing = true;
                    break;
                }
                const int other = Region(code + 8);
                const int third = Region(code + 10);
                const __m128 corner = s->vertexBInA[code];
                const __m128 toPoint = _mm_sub_ps(s->vertexA[0], corner);
                const __m128 edgeOther = _mm_sub_ps(s->vertexBInA[other], corner);
                const __m128 edgeThird = _mm_sub_ps(s->vertexBInA[third], corner);
                step = kPointEdge;
                reducing = true;
                if (!SignBit(Dot3(edgeOther, toPoint))) {
                    s->vertexBInA[third] = s->vertexBInA[2];
                    s->vertexB[third] = s->vertexB[2];
                    break;
                }
                s->vertexBInA[other] = s->vertexBInA[2];
                s->vertexB[other] = s->vertexB[2];
                if (!SignBit(Dot3(edgeThird, toPoint))) break;
                const int keep = third == 2 ? other : third;
                s->vertexBInA[keep] = s->vertexBInA[1];
                s->vertexB[keep] = s->vertexB[1];
                numB = 1;
                step = kPointPoint;
                break;
            }
            case kEdgePoint: {
                const __m128 end1 = s->vertexA[1];
                const __m128 point = s->vertexBInA[0];
                const __m128 toEnd1 = _mm_sub_ps(end1, point);
                const __m128 edge = _mm_sub_ps(end1, s->vertexA[0]);
                const __m128 toEnd0 = _mm_sub_ps(s->vertexA[0], point);
                const bool beyond1 = SignBit(Dot3(toEnd1, edge));
                if (beyond1 == SignBit(Dot3(toEnd0, edge))) {
                    if (beyond1) {
                        s->vertexAPair[0] = s->vertexAPair[1];
                        s->vertexA[0] = end1;
                    }
                    numA = 1;
                    s->direction = _mm_sub_ps(s->vertexA[0], s->vertexBInA[0]);
                } else {
                    s->direction = AcrossSegment(toEnd1, toEnd0, edge, false);
                }
                s->previousNumB = numB;
                break;
            }
            case kEdgeEdge: {
                __m128 startA = s->vertexA[0];
                __m128 startB = s->vertexBInA[0];
                const __m128 endA = s->vertexA[1];
                const __m128 endB = s->vertexBInA[1];
                const __m128 between = _mm_sub_ps(startA, startB);
                __m128 edgeA = _mm_sub_ps(endA, startA);
                __m128 edgeB = _mm_sub_ps(endB, startB);
                const __m128 normal = Cross(edgeA, edgeB);
                s->direction = normal;
                const __m128 acrossA = Cross(normal, edgeA);
                const __m128 acrossB = Cross(normal, edgeB);
                const __m128 sides = Dot4Transposed(_mm_mul_ps(between, acrossB), _mm_mul_ps(_mm_sub_ps(startB, endA), acrossB),
                                                    _mm_mul_ps(between, acrossA), _mm_mul_ps(_mm_sub_ps(endB, startA), acrossA));
                const int positive = _mm_movemask_ps(_mm_cmplt_ps(_mm_setzero_ps(), sides));
                if (positive == 0xF) {  // the edges cross: the closest point is on edge A
                    const __m128 first = Splat<0>(sides);
                    const __m128 t = Splat<0>(_mm_div_ps(first, Splat<0>(_mm_add_ps(Splat<1>(sides), first))));
                    solver->closest.closestPointA = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), t), startA), _mm_mul_ps(t, endA));
                    s->direction = FacingAlong(s->direction, between);
                    s->previousNumB = numB;
                    break;
                }
                reducing = true;
                if (positive == 7) {
                    s->vertexBInA[0] = s->vertexBInA[1];
                    s->vertexB[0] = s->vertexB[1];
                    numB = 1;
                    step = kEdgePoint;
                    break;
                }
                if (positive == 0xB) {
                    numB = 1;
                    step = kEdgePoint;
                    break;
                }
                if (positive == 0xD) {
                    s->vertexA[0] = s->vertexA[1];
                    numA = 1;
                    step = kPointEdge;
                    break;
                }
                if (positive == 0xE) {
                    numA = 1;
                    step = kPointEdge;
                    break;
                }
                const int ends = hkLineSegmentUtil_closestLineSegLineSeg(&startA, &edgeA, &startB, &edgeB, &solver->closest);
                if (ends == 0) {
                    s->direction = FacingAlong(s->direction, between);
                    s->previousNumB = numB;
                    reducing = false;
                    break;
                }
                if (ends & 1) {
                    numA = 1;
                    s->vertexA[0] = s->vertexA[1];
                } else if (ends & 2) {
                    numA = 1;
                }
                if (ends & 4) {
                    numB = 1;
                    s->vertexBInA[0] = s->vertexBInA[1];
                    s->vertexB[0] = s->vertexB[1];
                } else if (ends & 8) {
                    numB = 1;
                }
                step = StepOf(numA, numB);
                break;
            }
            case kEdgeTriangle:
            case kTriangleEdge: {
                const bool useTriangleNormal = s->previousNumB == 2;
                const int result = step == kEdgeTriangle ? sub_141163b50(s, setA, setB, &numA, &numB, useTriangleNormal, 1)
                                                         : sub_141163b50(s, setB, setA, &numB, &numA, useTriangleNormal, -1);
                if (result == 1) {
                    failed = true;
                } else if (result != 2) {
                    s->previousNumB = numB;
                } else {
                    step = kEdgeEdge;
                    reducing = true;
                }
                break;
            }
            case kTetrahedronPoint: {
                const int face = sub_141164910(s->vertexBInA, s->vertexA, -1.0f);
                if (face < 0) {
                    failed = true;
                    break;
                }
                --numA;
                s->vertexA[face] = s->vertexA[3];
            }
                // fall through
            case kTrianglePoint: {
                const int region = hkGsk_checkTriangleBoundaries(s, s->vertexBInA, setA, &s->direction);
                if (region == kInsideTriangle) {
                    s->previousNumB = numB;
                    break;
                }
                numA = 2;
                int code = Region(region);
                reducing = true;
                if (code < 0) {
                    code += 8;
                    if (code == 6) {
                        numA = 1;
                        numB = 1;
                        step = kPointPoint;
                    } else {
                        s->vertexA[code & 3] = s->vertexA[2];
                        step = kEdgePoint;
                    }
                    break;
                }
                const int other = Region(code + 8);
                const int third = Region(code + 10);
                const __m128 corner = s->vertexA[code];
                const __m128 toPoint = _mm_sub_ps(s->vertexBInA[0], corner);
                const __m128 edgeOther = _mm_sub_ps(s->vertexA[other], corner);
                const __m128 edgeThird = _mm_sub_ps(s->vertexA[third], corner);
                step = kEdgePoint;
                if (!SignBit(Dot3(edgeOther, toPoint))) {
                    s->vertexA[third] = s->vertexA[2];
                    break;
                }
                s->vertexA[other] = s->vertexA[2];
                if (!SignBit(Dot3(edgeThird, toPoint))) break;
                const int keep = third == 2 ? other : third;
                numA = 1;
                s->vertexA[keep] = s->vertexA[1];
                step = kPointPoint;
                break;
            }
            default:
                failed = true;
                break;
            }
        }

        s->flipped |= numB - total + numA;
        const float lengthSquared = Dot3(s->direction, s->direction);
        const float inverse = FastReciprocalSqrt(lengthSquared);
        const __m128 direction = _mm_mul_ps(s->direction, _mm_set1_ps(inverse));
        s->direction = direction;
        const float length = lengthSquared * inverse;
        const float distance = Dot3(_mm_sub_ps(s->vertexA[0], s->vertexBInA[0]), direction);
        const float tol = _mm_cvtss_f32(tolerance);
        if (failed || !(distance >= tol) || !(length >= tol * tol)) {  // touching or penetrating
            s->flipped = 1;
            if (s->stopAtPenetration == 0) {
                sub_1411641c0(s, shapeA, shapeB, input, &numA, &numB, output);
            } else {
                if (numA + numB > 4) {
                    if (numA > numB) {
                        numA = 3;
                        numB = 1;
                    } else {
                        numA = 1;
                        numB = 3;
                    }
                }
                status = kStatusPenetrating;
            }
            break;
        }

        // the support points in the new direction
        __m128 towardsB = Negate(direction);
        __m128 directionB = RotateInverse(aTb, direction);
        __m128 supportA;
        __m128 supportB;
        shapeA->vtbl->getSupportingVertex(shapeA, &towardsB, &supportA);
        shapeB->vtbl->getSupportingVertex(shapeB, &directionB, &supportB);
        const __m128 supportBInA = TransformPoint(input->aTb, supportB);
        s->vertexBInA[numB] = supportBInA;
        const __m128 progress = Dot3Transposed(_mm_mul_ps(_mm_sub_ps(supportA, supportBInA), s->direction),
                                               _mm_mul_ps(_mm_sub_ps(supportA, s->vertexA[0]), towardsB),
                                               _mm_mul_ps(_mm_sub_ps(supportB, s->vertexB[0]), directionB));
        const __m128 near = _mm_cmplt_ps(Dot4Transposed(_mm_mul_ps(_mm_sub_ps(supportA, s->vertexA[1]), towardsB),
                                                        _mm_mul_ps(_mm_sub_ps(supportA, s->vertexA[2]), towardsB),
                                                        _mm_mul_ps(_mm_sub_ps(supportB, s->vertexB[1]), directionB),
                                                        _mm_mul_ps(_mm_sub_ps(supportB, s->vertexB[2]), directionB)),
                                         Splat<0>(tolerance));
        const __m128 limits = _mm_shuffle_ps(_mm_shuffle_ps(input->collisionTolerance, tolerance, _MM_SHUFFLE(1, 0, 1, 0)),
                                             _mm_shuffle_ps(tolerance, tolerance, _MM_SHUFFLE(1, 0, 1, 0)), _MM_SHUFFLE(2, 0, 2, 0));
        const int beyond = _mm_movemask_ps(_mm_cmplt_ps(limits, progress)) & 7;
        if (beyond & 1) {  // further apart than the query allows
            status = kStatusTooFar;
            break;
        }
        bool addToA = false;
        bool addToB = false;
        if (beyond == 2) {
            addToA = true;
        } else if (beyond == 4) {
            addToB = true;
        } else if (beyond == 6) {
            if (!(Z(progress) >= Y(progress)))
                addToB = true;
            else
                addToA = true;
        }
        const int nearMask = _mm_movemask_ps(near);
        if (addToA && !(nearMask & ((const int*)DAT_141a99758)[numA])) {
            s->vertexA[numA] = supportA;
            ++numA;
            s->flipped = 1;
            continue;
        }
        if (addToB && !(nearMask & ((const int*)DAT_141a99768)[numB])) {
            s->vertexB[numB] = supportB;
            ++numB;
            s->flipped = 1;
            continue;
        }

        // no more progress: the result
        const __m128 found = s->direction;
        const float gap = Dot3(_mm_sub_ps(s->vertexA[0], s->vertexBInA[0]), found);
        const __m128 normal = WithW(found, _mm_set1_ps(gap));
        output->normalInA = normal;
        s->direction = normal;
        if (numA == 1)
            output->pointAinA = s->vertexA[0];
        else if (numB == 1)
            output->pointAinA = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(gap), normal), s->vertexBInA[0]);
        else
            output->pointAinA = solver->closest.closestPointA;
        break;
    }

    if (cache) {
        uint8_t* ids = (uint8_t*)cache;
        ids[0] = VertexIdByte(s->vertexA[0]);
        ids[1] = VertexIdByte(s->vertexA[1]);
        ids[2] = VertexIdByte(s->vertexA[2]);
        ids[numA] = VertexIdByte(s->vertexB[0]);
        ids[numA + 1] = VertexIdByte(s->vertexB[1]);
        ids[numA + 2] = VertexIdByte(s->vertexB[2]);
        cache->dimAb = numA << 4 | numB;
    }
    return status;
}
