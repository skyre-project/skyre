// name: CompareIndices  // src: GUESS (confidence: medium) (order of two 16-bit numbers, the shape qsort wants)
// Orders two entries by the 16-bit number they begin with.
#include <stdint.h>

extern "C" int sub_140f08a00(const uint16_t* a, const uint16_t* b) {
    if (*a < *b)
        return -1;
    return *a > *b;
}
