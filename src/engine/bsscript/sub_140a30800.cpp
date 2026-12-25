// name: GameScript::st_Math_Ceiling  // src: FO4_PDB (matching code, 0x140a30800 hash_exact 1.000, GameScript::`anonymous namespace'::st_Math_Ceiling)
// sub_140a30800: rounds a float up to an int. Truncates toward zero, then adds one when the value was positive and not already whole. Returns the result as an int.

#include <emmintrin.h>
#include <xmmintrin.h>

namespace {
// Truncated value of 0x80000000, the integer indefinite that cvttss2si returns for out-of-range input.
static constexpr int kIntIndefinite = (int)0x80000000u;
}

extern "C" int sub_140a30800(long long a1 /* src: GUESS (high) */, long long a2 /* src: GUESS (high) */,
                             long long a3 /* src: GUESS (high) */, float value /* src: GUESS (high) */) {
    (void)a1;
    (void)a2;
    (void)a3;

    __m128 x = _mm_set_ss(value);
    __m128 result = x;
    int truncated = _mm_cvttss_si32(x);
    if (truncated != kIntIndefinite) {
        __m128 truncatedFloat = _mm_cvtepi32_ps(_mm_cvtsi32_si128(truncated));
        // Ordered and not equal: the value had a fraction.
        if (_mm_ucomineq_ss(truncatedFloat, x)) {
            // Add one for a positive value (sign bit clear), none for a negative one.
            int positive = (_mm_movemask_ps(_mm_unpacklo_ps(x, x)) & 1) ^ 1;
            truncated += positive;
            result = _mm_cvtepi32_ps(_mm_cvtsi32_si128(truncated));
        }
    }
    return _mm_cvttss_si32(result);
}
