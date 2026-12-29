// name: GjkEpa::SolvePenetration  // src: GUESS (confidence: medium) (runs the GJK simplex solver; on overlap expands a polytope (EPA) from the 4 simplex points to the nearest face)
// sub_141166b50: runs the simplex solver, jittering the query and retrying while it reports a degenerate case.
// On overlap it grows a polytope toward the nearest face, then writes the face's plane and the contact point to directionOut.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// the query the simplex solver works on; src: SHAPE (unk<offset>)
struct Struct_141166b50_query {
    unsigned char _pad_0[0x30];
    __m128 offset;                      // 30  // src: GUESS (confidence: medium) (jittered on every retry)
    __m128 tolerance;                   // 40  // src: GUESS (confidence: medium) (convergence threshold per support distance)
    unsigned char _pad_50[0x18];
    int retryCount;  // 68  // src: GUESS (confidence: high) (incremented per retry, gives up at 20)
    int _pad_6c;
    __m128* supportA;                   // 70  // src: GUESS (confidence: medium) (support points on shape A)
    __m128* supportB;                   // 78  // src: GUESS (confidence: medium) (support points on shape B)
    __m128* points;                     // 80  // src: GUESS (confidence: medium) (Minkowski difference points)
    int simplexSize;                    // 88  // src: GUESS (confidence: medium) (set to 3 for the final triangle)
    int _pad_8c;
};
static_assert(sizeof(Struct_141166b50_query) == 0x90, "Struct_141166b50_query layout");
static_assert(offsetof(Struct_141166b50_query, retryCount) == 0x68, "retryCount");
static_assert(offsetof(Struct_141166b50_query, points) == 0x80, "points");

// one polytope vertex; src: SHAPE
struct Struct_141166b50_vertex {
    __m128 w;                           // 00  // src: GUESS (confidence: medium) (difference point)
    __m128 a;                           // 10  // src: GUESS (confidence: medium)
    __m128 b;                           // 20  // src: GUESS (confidence: medium)
    void* link;                         // 30  // src: GUESS (confidence: low)
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_141166b50_vertex) == 0x40, "vertex layout");

// one face edge; src: SHAPE
struct Struct_141166b50_edge {
    Struct_141166b50_vertex* vertex;  // 00
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_141166b50_edge) == 0x20, "edge layout");

// one polytope face; src: SHAPE
struct Struct_141166b50_face {
    __m128 normal;                      // 00
    Struct_141166b50_edge edges[3];     // 10
    float distance;                     // 70  // src: GUESS (confidence: high) (the nearest face is the one with the smallest)
    int state;                          // 74  // src: GUESS (confidence: medium)
    unsigned char _pad_78[0x8];
};
static_assert(sizeof(Struct_141166b50_face) == 0x80, "face layout");
static_assert(offsetof(Struct_141166b50_face, distance) == 0x70, "distance");

// the expanding polytope held on the stack; src: SHAPE
struct Struct_141166b50_polytope {
    float minDistance;                  // 00
    float maxDistance;                  // 04
    int vertexCount;                    // 08
    int unkC;                           // 0C
    int faceCount;                      // 10
    unsigned char _pad_14[0xC];
    Struct_141166b50_vertex vertices[67];  // 20
    unsigned char _pad_10e0[0x20];
    Struct_141166b50_face faces[100];  // 1100
};
static_assert(sizeof(Struct_141166b50_polytope) == 0x4300, "polytope layout");
static_assert(offsetof(Struct_141166b50_polytope, faces) == 0x1100, "faces");

// one stack slot used first as a face list, later as barycentric weights; src: GUESS (confidence: medium)
union Union_141166b50_work {
    void* list;
    __m128 weights;
};
}

typedef Struct_141166b50_query Query;
typedef Struct_141166b50_polytope Polytope;
typedef Struct_141166b50_face Face;
typedef Struct_141166b50_vertex Vertex;

extern "C" int GJK_SolveSimplex(Query* query, __m128* directionOut, int* status);  // 141167100
extern "C" float HashIntToUnitFloat(int seed);  // 141167ca0
extern "C" void hkGskPolytope_InitTetrahedron(Polytope* polytope);  // 140cc8d50
extern "C" void MinkowskiSupport(Query* query, const __m128* direction, Vertex* result);  // 141167ab0
extern "C" int hkGskPolytope_FindHorizon(Polytope* polytope, Face* face, Vertex* added, int* count, void** list);  // 140cc8be0
extern "C" int hkGskPolytope_ConnectHorizon(Polytope* polytope, int count, void* list, Vertex* added);  // 140cc8500
extern "C" void ComputeTriangleBarycentric(const __m128* point, const __m128* a, const __m128* b, const __m128* c, __m128* weights);  // 141168210
extern "C" Face* sub_140cc8300(Polytope* polytope, Face* face);

extern "C" float DAT_1419f6ab8;  // epsilon
extern "C" float DAT_141867468;  // FLT_MAX
extern "C" float DAT_141a1ef84;  // jitter scale
extern "C" float DAT_141a1ef80;  // jitter bias
extern "C" __m128 DAT_1419ba670;  // origin
extern "C" __m128 DAT_141864da0;  // vector sign mask
extern "C" __m128 DAT_141b5c730;  // scalar sign mask

namespace {
static __forceinline Face* NearestFace(Polytope* poly) {
    Face* best = &poly->faces[0];
    float bestDistance = best->distance;
    for (int i = 1; i < poly->faceCount; ++i) {
        if (poly->faces[i].distance < bestDistance) {
            bestDistance = poly->faces[i].distance;
            best = &poly->faces[i];
        }
    }
    return best;
}

// true when the new support point is not further than the tolerance beyond any corner of the face
static __forceinline bool SupportBarelyMoves(const Query* query, const Face* face, const Vertex* added) {
    __m128 d0 = _mm_sub_ps(added->w, face->edges[0].vertex->w);
    __m128 d1 = _mm_sub_ps(added->w, face->edges[1].vertex->w);
    __m128 d2 = _mm_sub_ps(added->w, face->edges[2].vertex->w);
    __m128 lo = _mm_unpacklo_ps(d0, d1);
    __m128 xs = _mm_movelh_ps(lo, d2);
    __m128 ys = _mm_shuffle_ps(_mm_movehl_ps(xs, lo), d2, 0xD4);
    __m128 zs = _mm_shuffle_ps(_mm_unpackhi_ps(d0, d1), d2, 0xE4);
    __m128 n = face->normal;
    __m128 dots = _mm_add_ps(_mm_add_ps(_mm_mul_ps(ys, _mm_shuffle_ps(n, n, 0x55)), _mm_mul_ps(_mm_shuffle_ps(n, n, 0x00), xs)),
                             _mm_mul_ps(zs, _mm_shuffle_ps(n, n, 0xAA)));
    return (_mm_movemask_ps(_mm_cmplt_ps(dots, query->tolerance)) & 7) != 0;
}
}

extern "C" int sub_141166b50(Query* query /* src: GUESS (high) */, __m128* directionOut /* src: GUESS (high) */) {
    int repairSteps = 0;
    int result = 2;
    alignas(16) Polytope poly;
    alignas(16) Union_141166b50_work work;
    __m128 jitter;
    Face* best = nullptr;
    int status;

    for (;;) {
        status = 0;
        if (GJK_SolveSimplex(query, directionOut, &status) == 1) {
            if (status != 5)
                return status;
        } else {
            // Overlap: build the polytope from the four simplex points and expand it.
            poly.vertexCount = 4;
            for (int i = 0; i < 4; ++i) {
                poly.vertices[i].a = query->supportA[i];
                poly.vertices[i].b = query->supportB[i];
                poly.vertices[i].w = query->points[i];
                poly.vertices[i].link = nullptr;
            }
            hkGskPolytope_InitTetrahedron(&poly);
            poly.unkC = 0;

            bool restart = false;
            for (;;) {
                best = NearestFace(&poly);
                Vertex* added = &poly.vertices[poly.vertexCount];
                poly.vertexCount++;
                added->link = nullptr;
                MinkowskiSupport(query, &best->normal, added);
                if (SupportBarelyMoves(query, best, added)) {
                    result = 0;
                    break;
                }

                const float epsilon = DAT_1419f6ab8;
                float low = epsilon;
                float high = kFloat_3p40282e38;
                work.list = nullptr;
                poly.minDistance = low;
                poly.maxDistance = high;
                status = 0;
                __m128 p = _mm_mul_ps(_mm_sub_ps(added->w, best->edges[0].vertex->w), best->normal);
                float distance = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA)) +
                                 (_mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p));
                int state;
                if (distance > epsilon) {
                    state = 1;
                    if (distance < high) {
                        high = distance;
                        poly.maxDistance = distance;
                        if (low >= high)
                            state = 4;
                    }
                } else {
                    float shifted = distance + epsilon;
                    if (shifted > epsilon) {
                        low = shifted;
                        poly.minDistance = shifted;
                    }
                    state = low >= high ? 4 : 2;
                }
                best->state = state;
                if (state != 1 || hkGskPolytope_FindHorizon(&poly, best, added, &status, &work.list)) {
                    restart = true;
                    break;
                }
                if (poly.unkC - poly.faceCount + 100 < status)
                    break;
                if (hkGskPolytope_ConnectHorizon(&poly, status, work.list, added)) {
                    restart = true;
                    break;
                }
                if (poly.vertexCount >= 55)
                    break;
            }
            if (!restart)
                break;
        }

        // Degenerate: jitter the query and solve again.
        int attempts = ++query->retryCount;
        if (attempts == 1) {
            query->simplexSize = 1;
        } else {
            if (attempts >= 20)
                return 5;
            query->simplexSize = 0;
            float jitterValue = HashIntToUnitFloat(attempts) * DAT_141a1ef84 - DAT_141a1ef80;
            jitter.m128_f32[0] = jitterValue;
            jitter.m128_f32[1] = jitterValue;
            jitter.m128_f32[2] = jitterValue;
            jitter = _mm_add_ps(jitter, query->offset);
            query->offset = jitter;
        }
    }

    // Find a face whose projection of the origin lies inside it.
    do {
        query->points[0] = best->edges[0].vertex->w;
        query->points[1] = best->edges[1].vertex->w;
        query->points[2] = best->edges[2].vertex->w;
        ComputeTriangleBarycentric(&kVec4_Zero_copy2, query->points, query->points + 1, query->points + 2, &work.weights);
        if (work.weights.m128_f32[0] >= 0.0f && work.weights.m128_f32[1] >= 0.0f && work.weights.m128_f32[2] >= 0.0f)
            break;
        ++repairSteps;
        best = sub_140cc8300(&poly, best);
    } while (repairSteps < 10);

    query->supportA[0] = best->edges[0].vertex->a;
    query->supportB[0] = best->edges[0].vertex->b;
    query->supportA[1] = best->edges[1].vertex->a;
    query->supportB[1] = best->edges[1].vertex->b;
    query->supportA[2] = best->edges[2].vertex->a;
    query->supportB[2] = best->edges[2].vertex->b;

    const __m128* a = query->supportA;
    float wx = work.weights.m128_f32[0];
    float wy = work.weights.m128_f32[1];
    float wz = work.weights.m128_f32[2];
    query->simplexSize = 3;
    __m128 sx = _mm_set_ss(wx);
    __m128 sy = _mm_set_ss(wy);
    __m128 sz = _mm_set_ss(wz);
    directionOut[1] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(sy, sy, 0), a[1]), _mm_mul_ps(_mm_shuffle_ps(sx, sx, 0), a[0])),
                                 _mm_mul_ps(_mm_shuffle_ps(sz, sz, 0), a[2]));
    directionOut[0] = _mm_xor_ps(best->normal, kMask_AllS);
    directionOut[0].m128_f32[3] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(best->distance), kMask_AllS_copy3));
    return result;
}
