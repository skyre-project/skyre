// name: DegreesToRadians  // src: GUESS (confidence: high) (one multiply by the degrees-to-radians constant; the 4th argument is the degree value)
// sub_140a30890: multiplies its fourth argument, a float in degrees, by the degrees-to-radians constant and returns the result. The first three arguments are unused.
#include "global_names.h"  // global names

extern "C" float DAT_1418121c8;  // degrees to radians

extern "C" float sub_140a30890(void* /* src: GUESS (high) unused */, void* /* src: GUESS (high) unused */,
                               void* /* src: GUESS (high) unused */, float degrees /* src: GUESS (high) */) {
    return degrees * kFloat_0p01745329;
}
