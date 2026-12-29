// name: DirectX::Internal::round_to_nearest  // src: GUESS (confidence: high) (DirectXMath scalar helper: rounds to nearest, ties to even through modff; used for packed float stores)
// Rounds a float: truncate (floor for negatives), then round up when the fraction is >= 0.5 (ties via modff parity check).
#include <intrin.h>

extern "C" __declspec(dllimport) float modff(float, float*);

extern "C" float sub_141031490(float x) {
    float rounded = x;  // src: GUESS (medium)
    int truncated = x;  // src: GUESS (high)
    if (truncated != (int)0x80000000 && (float)truncated != x) {
        // Sign bit of x: subtract one when truncating a negative value (floor).
        int signBit = _mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(x))) & 1;  // src: GUESS (medium)
        rounded = truncated - signBit;
    }
    float frac = x - rounded;  // src: GUESS (medium)
    if (frac >= 0.5f) {
        if (frac > 0.5f) {
            rounded = rounded + 1.0f;
        } else {
            // Tie: check whether the rounded value is odd by comparing against its half.
            float intPart;  // src: GUESS (medium)
            modff(rounded * 0.5f, &intPart);
            if (intPart * 2.0f != rounded)
                rounded = rounded + 1.0f;
        }
    }
    return rounded;  // src: GUESS (low)
}
