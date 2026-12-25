// name: SetInt64ArrayElementToInvalid  // src: GUESS (confidence: low) (stores constant 0x7FFFFFFF into a1[a2] and returns it; sentinel value, folder class unknown)
// Sets a 64-bit array element at the given index to 0x7FFFFFFF and returns that value.
#include <stdint.h>

extern "C" int64_t sub_141160410(int64_t* a1, int a2) {
    volatile int64_t val = 0x7FFFFFFF;
    int64_t res = val;
    a1[a2] = res;
    return res;
}
