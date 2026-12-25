// name: hkGeomConvexHullBuilder::weightAndSortNeighbours  // src: GUESS (confidence: low) (helper of the hull builder's neighbour search, sub_14111c6b0 and sub_14111cb00; weighs neighbours with sub_141118ea0 and sorts them by weight)
// sub_14111c8a0: weighs every collected neighbour of an edge's start vertex against a reference plane and sorts them by
// weight. The plane normal is the given one, turned about the segment when the angle is close to 0 / 8 or to 4 (a
// half turn on the 0..8 pseudo-angle scale). The second plane point lies beside the vertex, across the segment.
#include <emmintrin.h>

namespace {
// the tolerances; src: SHAPE (only the angle tolerance is read here)
struct Struct_14111c8a0_tolerances {
    unsigned char _pad_0[0xC];
    float angleTolerance;  // 0C  // src: GUESS (confidence: medium) (compared with the pseudo angle's distance to 0, 4 and 8)
};
static_assert(sizeof(Struct_14111c8a0_tolerances) == 0x10, "Struct_14111c8a0_tolerances layout");

// one weighted neighbour; src: SHAPE (the 16-byte record sub_14111f970 sorts)
struct Struct_14111c8a0_neighbour {
    const unsigned short* edge;         // 00  // src: GUESS (confidence: high) (starts with a vertex index)
    float weight;                       // 08  // src: GUESS (confidence: high) (the sort key)
    unsigned char _pad_0C[0x4];
};
static_assert(sizeof(Struct_14111c8a0_neighbour) == 0x10, "Struct_14111c8a0_neighbour layout");

// hkArray<Struct_14111c8a0_neighbour>; src: SHAPE
struct Struct_14111c8a0_neighbours {
    Struct_14111c8a0_neighbour* data;   // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14111c8a0_neighbours) == 0x10, "Struct_14111c8a0_neighbours layout");
}  // namespace

extern "C" float ComputePseudoAngleAroundNormal(const Struct_14111c8a0_tolerances* tolerances, const __m128* vertex, const __m128* normal,
                                                const __m128* from, const __m128* to);
extern "C" void WeightedNeighbourLess();  // 14111f750: the less-than on the weight, only passed on here
extern "C" void hkAlgorithm_quickSortRecursive_WeightedNeighbour(Struct_14111c8a0_neighbour* data, int low, int high, void (*less)());  // 14111f970

namespace {
static __forceinline float Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const float x = _mm_cvtss_f32(p);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
    return z + (y + x);
}

// a.zxy * b.yzx - a.yzx * b.zxy
static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}

// one Newton step on the reciprocal square root estimate; a zero vector stays zero
static __forceinline __m128 Normalized(__m128 v) {
    const float lengthSquared = Dot3(v, v);
    const float estimate = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(lengthSquared)));
    float scale = (0.5f * estimate) * (3.0f - (lengthSquared * estimate) * estimate);
    if (lengthSquared == 0.0f)
        scale = 0.0f;
    return _mm_mul_ps(v, _mm_set1_ps(scale));
}

static __forceinline float Abs(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));
}
}  // namespace

extern "C" void sub_14111c8a0(const __m128* vertices /* src: GUESS (high) */,
                              const Struct_14111c8a0_tolerances* tolerances /* src: GUESS (medium) */,
                              float angle /* src: GUESS (medium) */, const __m128* referenceNormal /* src: GUESS (medium) */,
                              const unsigned short* edge /* src: GUESS (medium) */,
                              const __m128* segmentEnd /* src: GUESS (medium) */, const __m128* segmentStart /* src: GUESS (medium) */,
                              Struct_14111c8a0_neighbours* neighbours /* src: GUESS (high) */) {
    __m128 normal = *referenceNormal;
    const __m128* vertex = &vertices[*edge];
    const __m128 segment = _mm_sub_ps(*segmentEnd, *segmentStart);
    const float tolerance = tolerances->angleTolerance;
    if (!(angle >= tolerance) || angle > 8.0f - tolerance)
        normal = Normalized(Cross(segment, normal));
    else if (!(Abs(angle - 4.0f) >= tolerance))
        normal = Normalized(Cross(normal, segment));

    const __m128 onVertex = *vertex;
    const __m128 beside = _mm_add_ps(Cross(segment, normal), onVertex);
    const bool vertexIsEnd = vertex == segmentEnd;
    const __m128 from = vertexIsEnd ? beside : onVertex;
    const __m128 to = vertexIsEnd ? onVertex : beside;

    for (int i = 0; i < neighbours->size; ++i) {
        Struct_14111c8a0_neighbour& neighbour = neighbours->data[i];
        neighbour.weight = ComputePseudoAngleAroundNormal(tolerances, &vertices[*neighbour.edge], &normal, &from, &to);
    }
    if (neighbours->size > 1)
        hkAlgorithm_quickSortRecursive_WeightedNeighbour(neighbours->data, 0, neighbours->size - 1, &WeightedNeighbourLess);
}
