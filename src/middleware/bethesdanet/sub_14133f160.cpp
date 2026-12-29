// name: bnet::ToMilliseconds  // src: GUESS (confidence: medium) (Divides a 64-bit signed integer by 10000 and writes the result to the output pointer)
// Divides a 64-bit signed integer by 10000 and writes the result to the output pointer.
#include <stdint.h>

extern "C" void sub_14133f160(int64_t ticks /* src: GUESS (medium) */, int64_t* milliseconds /* src: GUESS (low) */) {
    *milliseconds = ticks / 10000;
}
