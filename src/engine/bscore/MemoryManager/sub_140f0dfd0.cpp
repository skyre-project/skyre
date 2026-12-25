// name: CompareIndices  // src: GUESS (confidence: medium) (order of two 16-bit numbers; sub_140f0e090 sorts entries of 8 bytes with it)
// Orders two entries by the 16-bit number they begin with.
#include <stdint.h>

extern "C" int sub_140f0dfd0(const uint16_t* a, const uint16_t* b) {
    if (*a < *b)
        return -1;
    return *a > *b;
}
