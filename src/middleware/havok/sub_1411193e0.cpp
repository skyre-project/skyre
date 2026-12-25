// name: CalcAabbFromVertices  // src: GUESS (confidence: medium) (copies the first vertex into both corners of a box, then widens min/max over every vertex)
// sub_1411193e0: computes the axis-aligned bounding box of an array of 16-byte vertices; with no vertices the box is left untouched.
#include <xmmintrin.h>
#include <cstddef>

namespace {
// one 16-byte, 16-aligned vertex (x, y, z, w); src: SHAPE (read with movaps, x/y/z compared)
struct alignas(16) Struct_1411193e0_vector {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C
};
static_assert(sizeof(Struct_1411193e0_vector) == 0x10, "Struct_1411193e0_vector layout");

// the vertex list: data pointer and signed count; src: SHAPE (hkArray-like: pointer at 0, int size at 8)
struct Struct_1411193e0_vertices {
    Struct_1411193e0_vector* data;      // 00  // src: GUESS (confidence: high) (indexed in 16-byte steps)
    int size;                           // 08  // src: GUESS (confidence: high) (loop bound, signed compare)
};
static_assert(offsetof(Struct_1411193e0_vertices, size) == 0x8, "Struct_1411193e0_vertices layout");

// the output box: min corner then max corner; src: SHAPE (two 16-byte stores at 0 and 0x10)
struct Struct_1411193e0_aabb {
    Struct_1411193e0_vector min;        // 00  // src: GUESS (confidence: high) (takes the smaller value)
    Struct_1411193e0_vector max;        // 10  // src: GUESS (confidence: high) (takes the larger value)
};
static_assert(sizeof(Struct_1411193e0_aabb) == 0x20, "Struct_1411193e0_aabb layout");
static_assert(offsetof(Struct_1411193e0_aabb, max) == 0x10, "Struct_1411193e0_aabb layout");

// keeps the current value unless it is not below v (also takes v when unordered)
static __forceinline float KeepMin(float current, float v) {
    return (current >= v) ? v : current;
}

// keeps the current value only when it is strictly above v
static __forceinline float KeepMax(float current, float v) {
    return (current > v) ? current : v;
}
}  // namespace

extern "C" void sub_1411193e0(Struct_1411193e0_vertices* vertices /* src: GUESS (high) */, Struct_1411193e0_aabb* aabb /* src: GUESS (high) */) {
    if (vertices->size <= 0)
        return;

    _mm_store_ps(&aabb->min.x, _mm_load_ps(&vertices->data[0].x));
    _mm_store_ps(&aabb->max.x, _mm_load_ps(&vertices->data[0].x));

    for (int i = 0; i < vertices->size; ++i) {
        aabb->min.x = KeepMin(aabb->min.x, vertices->data[i].x);
        aabb->max.x = KeepMax(aabb->max.x, vertices->data[i].x);
        aabb->min.y = KeepMin(aabb->min.y, vertices->data[i].y);
        aabb->max.y = KeepMax(aabb->max.y, vertices->data[i].y);
        aabb->min.z = KeepMin(aabb->min.z, vertices->data[i].z);
        aabb->max.z = KeepMax(aabb->max.z, vertices->data[i].z);
    }
}
