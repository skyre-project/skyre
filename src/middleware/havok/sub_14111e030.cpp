// name: removeCollinearVertices  // src: GUESS (confidence: medium) (our declaration comment in sub_141118930; marks the middle point of every collinear triple, then compacts)
// sub_14111e030: clears the w flag of every vertex, then for every triple of unmarked vertices that lie on one line marks
// the one in the middle (w = 1.0) and finally hands the array to the function that removes the marked vertices.
#include <xmmintrin.h>

namespace {
// one vertex, w is used as the "remove" flag; src: SHAPE (MOVAPS on 16-byte elements, flag at +0xC)
struct alignas(16) Struct_14111e030_vertex {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C  // src: GUESS (confidence: high) (0 = keep, 1.0 = remove)
};
static_assert(sizeof(Struct_14111e030_vertex) == 0x10, "Struct_14111e030_vertex layout");

// hkArray-like vertex array; src: SHAPE (data at 0, size at 8)
struct Struct_14111e030_vertices {
    Struct_14111e030_vertex* data;      // 00
    int size;                           // 08
    int unkC;                           // 0C
};
static_assert(sizeof(Struct_14111e030_vertices) == 0x10, "Struct_14111e030_vertices layout");
}

extern "C" void hkGeomConvexHullBuilder_compactVertices(Struct_14111e030_vertices* vertices);  // 1411192d0: removeFlaggedVertices

namespace {

static __forceinline __m128 Load(const Struct_14111e030_vertex& v) { return _mm_load_ps(&v.x); }

static __forceinline float Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const float x = _mm_cvtss_f32(p);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
    return z + (y + x);
}

// Normalizes by the xyz length with one Newton step on rsqrt; a zero vector stays zero.
static __forceinline __m128 Normalized3(__m128 v) {
    const __m128 len2 = _mm_set_ss(Dot3(v, v));
    const __m128 r = _mm_rsqrt_ss(len2);
    const __m128 refine = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, r), r));
    __m128 scale = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), refine);
    scale = _mm_andnot_ps(_mm_cmpeq_ss(len2, _mm_setzero_ps()), scale);
    return _mm_mul_ps(v, _mm_shuffle_ps(scale, scale, 0));
}

static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), _mm_shuffle_ps(a, a, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), _mm_shuffle_ps(a, a, 0xD2)));
}

static __forceinline __m128 Negated(__m128 v) { return _mm_xor_ps(v, _mm_set1_ps(-0.0f)); }

// Two unit directions point opposite ways along one line.
static __forceinline bool Opposite(__m128 a, __m128 b, float tolerance) {
    const __m128 c = Cross(a, b);
    if (Dot3(c, c) >= tolerance)
        return false;
    return !(Dot3(a, b) >= 0.0f);
}

// Equal to 1.0 or unordered, as retail tests it.
static __forceinline bool IsRemoved(float w) { return !(w < 1.0f || w > 1.0f); }

}  // namespace

extern "C" void sub_14111e030(Struct_14111e030_vertices* vertices /* src: GUESS (high) */,
                              float degenerateTolerance /* src: GUESS (high) */) {
    for (int i = 0; i < vertices->size; ++i)
        vertices->data[i].w = 0.0f;

    for (int i = 0; i < vertices->size; ++i) {
        for (int j = i + 1; j < vertices->size; ++j) {
            for (int k = j + 1; k < vertices->size; ++k) {
                Struct_14111e030_vertex* data = vertices->data;
                if (IsRemoved(data[i].w) || IsRemoved(data[j].w) || IsRemoved(data[k].w))
                    continue;

                const __m128 pi = Load(data[i]);
                const __m128 pj = Load(data[j]);
                const __m128 pk = Load(data[k]);
                const __m128 ij = Normalized3(_mm_sub_ps(pi, pj));  // from j to i
                const __m128 ik = Normalized3(_mm_sub_ps(pi, pk));  // from k to i
                const __m128 kj = Normalized3(_mm_sub_ps(pk, pj));  // from j to k

                if (Opposite(ij, ik, degenerateTolerance))
                    data[i].w = 1.0f;  // i lies between j and k
                else if (Opposite(kj, Negated(ik), degenerateTolerance))
                    data[k].w = 1.0f;  // k lies between i and j
                else if (Opposite(Negated(ij), Negated(kj), degenerateTolerance))
                    data[j].w = 1.0f;  // j lies between i and k
            }
        }
    }

    hkGeomConvexHullBuilder_compactVertices(vertices);
}
