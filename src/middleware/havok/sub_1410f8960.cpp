// name: unnamed  // src: GUESS (confidence: low) (no name source; Havok helper that recomputes a cached average point)
// sub_1410f8960: if the cached point at +0x80 is marked stale (w equals the marker value), sums the vectors of the
// linked list at +0x28, divides by the count at +0x30 and stores the result with w = 0.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141867468;  // marker meaning "cached point is stale"
extern "C" const float DAT_1419ba670[4];  // zero vector
extern "C" float DAT_141b5be28;  // 1.0f

namespace {
// one node of the list at +0x28; src: SHAPE (unk<offset>)
struct Struct_1410f8960_node {
    Struct_1410f8960_node* next;  // 00  // src: GUESS (confidence: high) (followed until null)
    unsigned char _pad_8[0x8];
    float point[4];  // 10  // src: GUESS (confidence: medium) (added into the sum)
};
static_assert(sizeof(Struct_1410f8960_node) == 0x20, "Struct_1410f8960_node layout");

// the object this function uses; src: SHAPE (unk<offset>)
struct Struct_1410f8960_owner {
    unsigned char _pad_0[0x28];
    Struct_1410f8960_node* points;      // 28  // src: GUESS (confidence: medium) (list summed)
    int pointCount;                     // 30  // src: GUESS (confidence: medium) (divides the sum)
    unsigned char _pad_34[0x4C];
    float center[4];  // 80  // src: GUESS (confidence: medium) (average of the points; w = stale marker)
};
static_assert(sizeof(Struct_1410f8960_owner) == 0x90, "Struct_1410f8960_owner layout");
static_assert(offsetof(Struct_1410f8960_owner, points) == 0x28, "points");
static_assert(offsetof(Struct_1410f8960_owner, pointCount) == 0x30, "pointCount");
static_assert(offsetof(Struct_1410f8960_owner, center) == 0x80, "center");
}

extern "C" void sub_1410f8960(Struct_1410f8960_owner* self /* src: GUESS (high) */) {
    float* center = self->center;
    // proceed when equal or unordered, as retail's UCOMISS/JNZ does
    if (center[3] < kFloat_3p40282e38 || center[3] > kFloat_3p40282e38)
        return;

    _mm_store_ps(center, _mm_load_ps(kVec4_Zero_copy2));
    for (Struct_1410f8960_node* node = self->points; node; node = node->next)
        _mm_store_ps(center, _mm_add_ps(_mm_load_ps(node->point), _mm_load_ps(center)));

    const int count = self->pointCount;
    if (count != 0) {
        const float scale = kFloat_1_copy10 / (float)count;
        _mm_store_ps(center, _mm_mul_ps(_mm_set1_ps(scale), _mm_load_ps(center)));
    }
    center[3] = 0.0f;
}
