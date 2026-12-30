// name: MedianOfThreePivot  // src: GUESS (confidence: low) (three pairwise calls order three elements, then returns a pivot pointer at a stride of 0x170)
// sub_1401422a0: three pairwise calls to sub_140142730, then returns a1 + 0x170 * ((a3 - a2) / 0x170)
#include <stdint.h>
extern "C" void std_reverse(__int64 a, __int64 b);  // 140142730
extern "C" __int64 sub_1401422a0(__int64 a1, __int64 middle /* src: GUESS (medium) */, __int64 end /* src: GUESS (medium) */) {
    std_reverse(a1, middle);
    std_reverse(middle, end);
    std_reverse(a1, end);
    return a1 + 0x170 * ((end - middle) / 0x170);
}
