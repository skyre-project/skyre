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

extern "C" unsigned char* sub_141101660(float* ranges /* src: GUESS (medium) */, unsigned char* result /* src: GUESS (medium) */) {
    int i = 0;  // src: GUESS (high) (loop counter, exits at 3)
    do {
        float lo = ranges[0];  // src: GUESS (medium) (min of the pair)
        if (IsNonFinite(lo)) break;
        float hi = ranges[4];  // src: GUESS (medium) (max of the pair)
        if (IsNonFinite(hi)) break;
        if (lo > hi) break;
        ++i;
        ++ranges;
        if (i >= 3) {
            *result = 1;
            return result;
        }
    } while (true);
    *result = 0;
    return result;
}
