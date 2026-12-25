// name: IsFloatFieldChangedBeyondEpsilon  // src: GUESS (confidence: low) (compares float at +0x8 of two objects against 0.001f threshold, returns bool via out-pointer)
// sub_140b39430: checks if float difference at +0x8 is >= 0.001f
#include <math.h>

extern "C" bool* sub_140b39430(bool* out, const float* a, const float* b) {  // src: GUESS (confidence: low) (read off the code: a -> const float*)
    *out = fabsf(a[2] - b[2]) >= 0.001f;
    return out;
}
