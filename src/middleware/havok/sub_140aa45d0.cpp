// name: hkMatrix4::get  // src: GUESS (confidence: medium) (declared in our sources as hkMatrix4::get(hkTransform&); copies three columns with w cleared and the translation with w from a constant)
// sub_140aa45d0: turns a 4x4 matrix into a transform. The three rotation columns are copied with their w cleared. The
// translation column is copied with its w taken from a constant vector (assumed 1.0).
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa45d0_matrix: four 16-byte aligned columns as the function reads and writes them; src: SHAPE (no class identity here)
struct alignas(16) Struct_140aa45d0_matrix {
    __m128 unk00;                       // 00  // src: GUESS (confidence: medium) (rotation column 0)
    __m128 unk10;                       // 10  // src: GUESS (confidence: medium) (rotation column 1)
    __m128 unk20;                       // 20  // src: GUESS (confidence: medium) (rotation column 2)
    __m128 translation;                       // 30  // src: GUESS (confidence: medium) (translation); name src: GUESS (low)
};
static_assert(sizeof(Struct_140aa45d0_matrix) == 0x40, "Struct_140aa45d0_matrix layout");
}

extern "C" const __m128 DAT_1418ea7a0;  // mask that keeps x, y, z and clears w
extern "C" const __m128 DAT_1419ba680;  // constant vector whose w goes into the translation (assumed 1.0)

extern "C" void sub_140aa45d0(Struct_140aa45d0_matrix* transform /* src: GUESS (medium) */,
                              const Struct_140aa45d0_matrix* matrix /* src: GUESS (medium) */) {
    transform->unk00 = _mm_and_ps(matrix->unk00, kMask_FFF0);
    transform->unk10 = _mm_and_ps(matrix->unk10, kMask_FFF0);
    transform->unk20 = _mm_and_ps(matrix->unk20, kMask_FFF0);
    const __m128 translation = matrix->translation;
    const __m128 zw = _mm_unpackhi_ps(translation, kVec4_1_copy3);  // (t.z, c.z, t.w, c.w)
    transform->translation = _mm_shuffle_ps(translation, zw, 0xC4);  // (t.x, t.y, t.z, c.w)
}
