// name: hkConvexHullCheck::IsValidTriangleHull  // src: GUESS (confidence: low) (checks a hull's triangles for degenerate/duplicate faces, shared edges and Euler V - E + F == 2)
// sub_14112f6b0: checks that a convex hull is consistent: all points are inside the planes, every triangle is non-degenerate,
// is not a duplicate of another, shares all its edges, and vertices - edges + faces == 2.
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// one hull triangle: plane equation and pointers to its three vertex indices; src: SHAPE (unk<offset>)
struct Struct_14112f6b0_triangle {
    __m128 plane;                       // 00  // src: GUESS (confidence: medium) (compared with a tolerance against other triangles)
    const uint16_t* vertex0;            // 10  // src: GUESS (confidence: medium)
    const uint16_t* vertex1;            // 18  // src: GUESS (confidence: medium)
    const uint16_t* vertex2;            // 20  // src: GUESS (confidence: medium)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_14112f6b0_triangle) == 0x30, "Struct_14112f6b0_triangle layout");
static_assert(offsetof(Struct_14112f6b0_triangle, vertex0) == 0x10, "vertex0");
static_assert(offsetof(Struct_14112f6b0_triangle, vertex2) == 0x20, "vertex2");

// array of triangles (data, size); src: SHAPE
struct Struct_14112f6b0_triangles {
    Struct_14112f6b0_triangle* data;    // 00
    int size;                           // 08
};
static_assert(sizeof(Struct_14112f6b0_triangles) == 0x10, "Struct_14112f6b0_triangles layout");

// an array view (data, size); src: SHAPE
struct Struct_14112f6b0_array {
    void* data;                         // 00
    int size;                           // 08
};
static_assert(sizeof(Struct_14112f6b0_array) == 0x10, "Struct_14112f6b0_array layout");

// the edge collection, only its count is read; src: SHAPE
struct Struct_14112f6b0_edges {
    unsigned char _pad_0[0x10];
    int count;  // 10  // src: GUESS (confidence: low) (halved: each edge counted twice); name src: GUESS (low)
};
static_assert(sizeof(Struct_14112f6b0_edges) == 0x14, "Struct_14112f6b0_edges layout");
}

extern "C" bool* sub_14112f430(bool* result, void* points, Struct_14112f6b0_array* usedVertices, void* planeEquations, float tolerance);
extern "C" bool* CheckSharedTriangleEdges(bool* result, const Struct_14112f6b0_triangle* triangle, const Struct_14112f6b0_triangle* other,
                                          bool* isEdge12Shared, bool* isEdge13Shared, bool* isEdge23Shared);

extern "C" __m128 DAT_1417f3db0;  // sign-clearing mask
extern "C" __m128 DAT_1417f4250;  // plane comparison tolerance

extern "C" bool* sub_14112f6b0(bool* result /* src: GUESS (high) */, void* points /* src: GUESS (medium) */,
                               Struct_14112f6b0_edges* edges /* src: GUESS (low) */,
                               Struct_14112f6b0_array* usedVertices /* src: GUESS (medium) */,
                               void* planeEquations /* src: GUESS (medium) */,
                               Struct_14112f6b0_triangles* triangles /* src: GUESS (medium) */,
                               float tolerance /* src: GUESS (medium) */) {
    *result = true;
    bool inside;
    *result = *sub_14112f430(&inside, points, usedVertices, planeEquations, tolerance);

    const int count = triangles->size;
    for (int i = 0; i < count; ++i) {
        const Struct_14112f6b0_triangle* triangle = &triangles->data[i];
        *result = *result && *triangle->vertex0 != *triangle->vertex1 && *triangle->vertex1 != *triangle->vertex2;

        bool edge13Shared = false;
        bool edge12Shared = false;
        bool edge23Shared = false;
        for (int j = 0; j < count; ++j) {
            if (j == i)
                continue;
            const Struct_14112f6b0_triangle* other = &triangles->data[j];
            const bool same = *triangle->vertex0 == *other->vertex0 && *triangle->vertex1 == *other->vertex1 &&
                              *triangle->vertex2 == *other->vertex2 &&
                              (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(triangle->plane, other->plane), kMask_AllA_copy2),
                                                            kVec4_0p001)) &
                               0xF) == 0xF;
            const bool distinct = *result && !same;
            *result = distinct;
            bool shared;
            *result = distinct && *CheckSharedTriangleEdges(&shared, triangle, other, &edge12Shared, &edge13Shared, &edge23Shared);
        }
        *result = *result && edge12Shared && edge13Shared && edge23Shared;
    }

    const int vertexCount = usedVertices->size;
    if (vertexCount > 2)
        *result = *result && count - edges->count / 2 + (vertexCount - 2) == 0;
    return result;
}
