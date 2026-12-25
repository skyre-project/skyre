// name: ScaleConstraintPivots  // src: GUESS (confidence: medium) (multiplies the vectors at +60 and +A0, the pivots in a constraint's two local transforms; callers pass a size ratio)
// Scales the two pivots of a constraint.
#include <xmmintrin.h>

namespace {
struct Struct_14108f800_constraint {  // src: SHAPE
    unsigned char _pad_0[0x60];
    float pivotA[4];  // 60  src: GUESS (medium)
    unsigned char _pad_70[0x30];
    float pivotB[4];  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108f800_constraint) == 0xB0, "constraint layout");
}

extern "C" void sub_14108f800(float scale, Struct_14108f800_constraint* constraint) {
    if (!constraint || scale == 1.0f)
        return;
    const __m128 factor = _mm_set1_ps(scale);
    _mm_storeu_ps(constraint->pivotA, _mm_mul_ps(_mm_loadu_ps(constraint->pivotA), factor));
    _mm_storeu_ps(constraint->pivotB, _mm_mul_ps(_mm_loadu_ps(constraint->pivotB), factor));
}
