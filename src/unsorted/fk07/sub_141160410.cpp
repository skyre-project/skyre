// name: SetInt64ArrayElementToInvalid  // src: GUESS (confidence: low) (stores constant 0x7FFFFFFF into nodeArray[nodeIndex] and returns it; sentinel value, folder class unknown)
// Sets a 64-bit array element at the given index to 0x7FFFFFFF and returns that value.
#include <stdint.h>

extern "C" int64_t sub_141160410(int64_t* nodeArray /* src: GUESS (low) */, int nodeIndex /* src: GUESS (low) */) {
    volatile int64_t val = 0x7FFFFFFF;
    int64_t res = val;
    nodeArray[nodeIndex] = res;
    return res;
}
