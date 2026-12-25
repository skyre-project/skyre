// name: hkpConvexVerticesConnectivityUtil::computePlaneEquations  // src: GUESS (confidence: low) (builds one plane per face of a convex connectivity, offset by the shape radius; Havok middleware area)
// sub_1410c4340: for every face of a convex hull connectivity, finds three vertices that span a non-degenerate triangle,
// appends the unit face normal with w = -(n.v0 + radius) to the plane array, and drops faces with fewer than 3 vertices.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// the connectivity of a convex vertices shape; src: SHAPE (unk<offset>)
struct Struct_1410c4340_connectivity {
    unsigned char _pad_0[0x10];
    unsigned short* vertexIndices;      // 10  // src: GUESS (confidence: medium) (u16 indices, faces back to back)
    int vertexIndicesSize;              // 18
    int vertexIndicesCapacity;          // 1C
    unsigned char* numVerticesPerFace;  // 20  // src: GUESS (confidence: medium) (u8 count per face)
    int numFaces;                       // 28  // src: GUESS (confidence: medium)
    int numFacesCapacity;               // 2C
};
static_assert(sizeof(Struct_1410c4340_connectivity) == 0x30, "Struct_1410c4340_connectivity layout");
static_assert(offsetof(Struct_1410c4340_connectivity, vertexIndices) == 0x10, "vertexIndices");
static_assert(offsetof(Struct_1410c4340_connectivity, numVerticesPerFace) == 0x20, "numVerticesPerFace");
static_assert(offsetof(Struct_1410c4340_connectivity, numFaces) == 0x28, "numFaces");

// hkArray<hkVector4>; src: SHAPE (data, size, capacity and flags)
struct Struct_1410c4340_vectorArray {
    __m128* data;                       // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_1410c4340_vectorArray) == 0x10, "Struct_1410c4340_vectorArray layout");
static_assert(offsetof(Struct_1410c4340_vectorArray, capacityAndFlags) == 0xC, "capacityAndFlags");
}

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0: hkArrayUtil::_reserve

extern "C" void* DAT_1420bce08;  // heap allocator
extern "C" __m128 DAT_1419ba4b0;  // squared length epsilon
extern "C" __m128 DAT_1419ba490;  // 0.5 (Newton step)
extern "C" __m128 DAT_1419ba4a0;  // 1.5 (Newton step)
extern "C" float DAT_141b5c730;  // float sign mask

namespace {
// Normalizes v by a refined reciprocal square root of the splatted squared length.
static __forceinline __m128 NormalizeBy(__m128 v, __m128 lengthSq) {
    const __m128 r = _mm_rsqrt_ps(lengthSq);
    __m128 scale = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(lengthSq, r), r)), _mm_mul_ps(r, hkQuadRealHalf));
    scale = _mm_shuffle_ps(scale, scale, 0);
    return _mm_mul_ps(v, scale);
}
}

extern "C" void sub_1410c4340(Struct_1410c4340_connectivity* connectivity /* src: GUESS (high) */,
                              Struct_1410c4340_vectorArray* vertices /* src: GUESS (high) */,
                              float radius /* src: GUESS (high) */,
                              Struct_1410c4340_vectorArray* planes /* src: GUESS (high) */) {
    if ((planes->capacityAndFlags & 0x3FFFFFFF) < connectivity->numFaces)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, planes, connectivity->numFaces, 0x10);

    int startIndex = 0;
    for (int face = 0; face < connectivity->numFaces; ++face) {
        unsigned char* counts = connectivity->numVerticesPerFace;
        const int numVertices = counts[face];
        if (numVertices < 3) {
            // Degenerate face: remove its count and skip its indices.
            --connectivity->numFaces;
            unsigned char* dst = counts + face;
            for (unsigned int remaining = (unsigned int)(connectivity->numFaces - face); (int)remaining > 0 && remaining != 0; --remaining, ++dst)
                dst[0] = dst[1];
            --face;
            startIndex += numVertices;
            continue;
        }

        __m128 normal = _mm_setzero_ps();
        __m128 origin = _mm_setzero_ps();
        bool found = false;
        const long long n = numVertices;
        for (long long a = 0; a < n && !found; ++a) {
            for (long long b = a + 1; b < n && !found; ++b) {
                for (long long c = b + 1; c < n; ++c) {
                    const unsigned short* indices = connectivity->vertexIndices + startIndex;
                    const __m128* verts = vertices->data;
                    origin = verts[indices[a]];
                    const __m128 e1 = _mm_sub_ps(verts[indices[b]], origin);
                    const __m128 e2 = _mm_sub_ps(verts[indices[c]], origin);
                    normal = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(e1, e1, 0xC9), _mm_shuffle_ps(e2, e2, 0xD2)),
                                        _mm_mul_ps(_mm_shuffle_ps(e1, e1, 0xD2), _mm_shuffle_ps(e2, e2, 0xC9)));
                    const __m128 sq = _mm_mul_ps(normal, normal);
                    __m128 lengthSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
                    lengthSq = _mm_shuffle_ps(lengthSq, lengthSq, 0);
                    __m128 diff = _mm_sub_ps(kVec4_Zero, lengthSq);
                    diff = _mm_shuffle_ps(diff, diff, 0);
                    if (_mm_movemask_ps(diff) & 1) {
                        normal = NormalizeBy(normal, lengthSq);
                        found = true;
                        break;
                    }
                }
            }
        }
        startIndex += numVertices;
        if (!found) {
            normal = _mm_setzero_ps();
            origin = _mm_setzero_ps();
        }

        const __m128 m = _mm_mul_ps(normal, origin);
        const float dot = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m)));
        const float w = _mm_cvtss_f32(_mm_xor_ps(_mm_add_ss(_mm_set_ss(dot), _mm_set_ss(radius)), _mm_load_ss(&kMask_AllS_copy3)));
        __m128 plane = normal;
        plane.m128_f32[3] = w;
        planes->data[planes->size] = plane;
        ++planes->size;
    }
}
