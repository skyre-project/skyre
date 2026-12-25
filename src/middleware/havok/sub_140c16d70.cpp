// name: hkSolveApplyGravityByTheSteps  // src: LE_MAP (hkSolveApplyGravityByTheSteps, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c16d70: a pass over the solver's 0x80-byte velocity accumulators before the steps: each one is marked, its
// rotation matrix is turned into a quaternion (kept in the third column, the first two cleared), and a moving body's
// linear velocity gets the solver's gravity step times the body's gravity factor. The list ends at a type 3 record or at
// the end pointer (none means no end); any other type stops in the debugger.
#include <xmmintrin.h>
#include "havok_simd.h"

namespace {
struct Struct_140c16d70_info {  // the solver info the caller hands over  src: GUESS (medium)
    unsigned char _pad_0[0x10];
    __m128 gravityStep;  // 10 gravity times the step's delta time
};
static_assert(sizeof(Struct_140c16d70_info) == 0x20, "Struct_140c16d70_info layout");

struct Struct_140c16d70_accumulator {  // hkpVelocityAccumulator  src: GUESS (medium) (names after the library's class)
    uint8_t type;                       // 00 0 moving, 1-2 fixed or keyframed, 3 end of the list
    uint8_t marked;                     // 01
    unsigned char _pad_2[0x6];
    float gravityFactor;  // 08
    unsigned char _pad_C[0x4];
    __m128 linearVelocity;  // 10
    unsigned char _pad_20[0x20];
    __m128 rotation[3];  // 40 columns; the quaternion goes into the last
    unsigned char _pad_70[0x10];
};
static_assert(sizeof(Struct_140c16d70_accumulator) == 0x80, "Struct_140c16d70_accumulator layout");

typedef Struct_140c16d70_info SolverInfo;
typedef Struct_140c16d70_accumulator Accumulator;

enum AccumulatorType { kMoving = 0,
                       kLastStatic = 2,
                       kEnd = 3 };

__forceinline __m128 Select(__m128 mask, __m128 ifSet, __m128 otherwise) {
    return _mm_or_ps(_mm_and_ps(ifSet, mask), _mm_andnot_ps(mask, otherwise));
}

// The quaternion of a rotation matrix, without branches: the largest of the four diagonal sums decides which
// component is computed from its square root and the others from it.
__forceinline __m128 QuaternionFromRotation(__m128 column0, __m128 column1, __m128 column2) {
    using namespace hksimd;
    const __m128 m00 = Splat<0>(column0);
    const __m128 m11 = Splat<1>(column1);
    const __m128 m22 = Splat<2>(column2);
    // (1 + m00 - m11 - m22, 1 - m00 + m11 - m22, 1 - m00 - m11 + m22, 1 + m00 + m11 + m22)
    const __m128 sums = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_setr_ps(1.0f, -1.0f, -1.0f, 1.0f), m00), _mm_set1_ps(1.0f)),
                                              _mm_mul_ps(_mm_setr_ps(-1.0f, 1.0f, -1.0f, 1.0f), m11)),
                                   _mm_mul_ps(_mm_setr_ps(-1.0f, -1.0f, 1.0f, 1.0f), m22));
    const __m128 upper = _mm_setr_ps(Z(column1), X(column2), Y(column0), 0.0f);  // m21, m02, m10
    const __m128 lower = _mm_setr_ps(Y(column2), Z(column0), X(column1), 0.0f);  // m12, m20, m01
    const __m128 diff = _mm_sub_ps(upper, lower);
    const __m128 sum = _mm_add_ps(lower, upper);
    // half the reciprocal square root of the sums, one Newton step after the estimate
    const __m128 estimate = _mm_rsqrt_ps(sums);
    const __m128 half = _mm_mul_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(3.0f), _mm_mul_ps(_mm_mul_ps(estimate, sums), estimate)),
                                              _mm_mul_ps(estimate, _mm_set1_ps(0.5f))),
                                   _mm_set1_ps(0.5f));

    const __m128 fromW = _mm_mul_ps(_mm_setr_ps(X(diff), Y(diff), Z(diff), W(sums)), Splat<3>(half));
    const __m128 fromX = _mm_mul_ps(_mm_setr_ps(X(sums), Z(sum), Y(sum), X(diff)), Splat<0>(half));
    const __m128 fromY = _mm_mul_ps(_mm_setr_ps(Z(sum), Y(sums), X(sum), Y(diff)), Splat<1>(half));
    const __m128 fromZ = _mm_mul_ps(_mm_setr_ps(Y(sum), X(sum), Z(sums), Z(diff)), Splat<2>(half));

    const __m128 traceNotPositive = _mm_cmple_ps(Splat<3>(sums), _mm_set1_ps(1.0f));
    const __m128 xOverY = _mm_cmplt_ps(m11, m00);
    const __m128 zOverX = _mm_cmplt_ps(m00, m22);
    const __m128 yOverZ = _mm_cmplt_ps(m22, m11);
    const __m128 useX = _mm_andnot_ps(zOverX, _mm_and_ps(traceNotPositive, xOverY));
    const __m128 useY = _mm_andnot_ps(xOverY, _mm_and_ps(traceNotPositive, yOverZ));
    const __m128 useZ = _mm_andnot_ps(yOverZ, _mm_and_ps(traceNotPositive, zOverX));
    return Select(useZ, fromZ, Select(useY, fromY, Select(useX, fromX, fromW)));
}

__forceinline void ToQuaternion(Accumulator& accumulator) {
    accumulator.marked = 1;
    const __m128 quaternion = QuaternionFromRotation(accumulator.rotation[0], accumulator.rotation[1], accumulator.rotation[2]);
    accumulator.rotation[0] = _mm_setzero_ps();
    accumulator.rotation[1] = _mm_setzero_ps();
    accumulator.rotation[2] = quaternion;
}
}  // namespace

extern "C" void sub_140c16d70(const SolverInfo* info /* src: GUESS (medium) */, Accumulator* accumulator /* src: GUESS (high) */,
                              Accumulator* end /* src: GUESS (high) */) {
    const __m128 gravityStep = info->gravityStep;
    if (!end)
        end = (Accumulator*)~0ull;
    while (accumulator < end) {
        const int type = accumulator->type;
        if (type == kMoving) {
            ToQuaternion(*accumulator);
            accumulator->linearVelocity = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(accumulator->gravityFactor), gravityStep), accumulator->linearVelocity);
            ++accumulator;
        } else if (type <= kLastStatic) {
            ToQuaternion(*accumulator);
            ++accumulator;
        } else if (type == kEnd) {
            return;
        } else {
            __debugbreak();
        }
    }
}
