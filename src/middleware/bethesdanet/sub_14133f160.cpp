// name: bnet::ToMilliseconds  // src: GUESS (confidence: medium) (Divides a 64-bit signed integer by 10000 and writes the result to the output pointer)
// Divides a 64-bit signed integer by 10000 and writes the result to the output pointer.
#include <stdint.h>

extern "C" void sub_14133f160(int64_t a1, int64_t* a2) {
    *a2 = a1 / 10000;
}
