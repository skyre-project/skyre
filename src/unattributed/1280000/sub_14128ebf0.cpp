// sub_14128ebf0 -- length of a NUL-terminated UTF-16 string, in code units.
#include "skd_ints.h"
// name: wcslen16  // src: GUESS (confidence: high) (UTF-16 strlen loop)
extern "C" unsigned long long sub_14128ebf0(const unsigned short* str /* src: GUESS (high) */) {
    u64 len = (unsigned long long)-1;  // src: GUESS (high) counts from -1 so the first ++ yields index 0
    do
        ++len;
    while (str[len]);
    return len;  // src: GUESS (low)
}
