// name: GetSamplePoint  // src: GUESS (confidence: medium) (a point of a 3 x 3 pattern across a box, half way up; sub_14108e8b0 has the same code inlined)
// A point inside a box, taken from a fixed pattern.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" const unsigned char DAT_1420d2360[][3][3];  // by pattern, row and column: a place 0-8
extern "C" const float DAT_1420d23a8[3];  // where the three rows of places begin

namespace {
struct Struct_14108e7c0_owner {  // src: SHAPE
    unsigned char _pad_0[0xF0];
    float lowest[4];                    // F0
    float highest[4];                   // 100
    unsigned char _pad_110[0x30];
    unsigned pattern;  // 140  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108e7c0_owner) == 0x144, "owner prefix layout");
}

extern "C" __m128* sub_14108e7c0(const Struct_14108e7c0_owner* self, __m128* point, unsigned row, unsigned column) {
    const unsigned place = g_hkAvoidBox_data[self->pattern][row][column];
    const __m128 lowest = _mm_loadu_ps(self->lowest);
    __declspec(align(16)) float size[4];
    _mm_store_ps(size, _mm_sub_ps(_mm_loadu_ps(self->highest), lowest));
    const __m128 offset = _mm_setr_ps((g_hkAvoidBox_data_2[place / 3] + 0.16666f) * size[0], ((float)(place % 3) * 0.3333f + 0.16666f) * size[1], size[2] * 0.5f, size[3]);
    _mm_storeu_ps((float*)point, _mm_add_ps(lowest, offset));
    return point;
}
