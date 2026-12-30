// name: IsBoundingBoxValid  // src: GUESS (confidence: medium) (checks three min/max float pairs for finiteness and lo<=hi, i.e. an AABB validity test)
// sub_141101660: tests that three consecutive float pairs (a1[i], a1[i+4]), i = 0..2, are finite and ordered
// (lo <= hi); writes the boolean to *a2 and returns a2.
#include <string.h>

namespace {
inline bool IsNonFinite(float f) {
    unsigned u;
    memcpy(&u, &f, 4);
    return (u & 0x7F800000u) == 0x7F800000u;
}
}

// body: MUDCRAB (bshavok/Bounds1101660.cpp)
extern "C" unsigned char* sub_141101660(float* ranges /* src: GUESS (medium) */, unsigned char* result /* src: GUESS (medium) */) {
    for (int i = 0; i < 3; ++i) {  // min at +0, max at +0x10
        if (IsNonFinite(ranges[i]) || IsNonFinite(ranges[i + 4]) || ranges[i] > ranges[i + 4]) {
            *result = 0;
            return result;
        }
    }
    *result = 1;
    return result;
}
