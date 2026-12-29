// locals: src: GUESS (confidence: low) (named from their use)
#include <cstdlib>

// name: SelectClosestCandidate  // src: GUESS (confidence: low) (picks one of three ints by comparing absolute-difference metrics, ties favor a; purpose in MemoryMan)
// sub_1415d8300 -- choose among {a, b, c} using a triple of absolute-difference metrics (tie-breaks toward a).
// body: MUDCRAB (unmapped/support/Owner15d8300_15d8300.cpp)
extern "C" int sub_1415d8300(int a, int b, int c) {
    int gapAC = a - c;  // src: GUESS (medium) a - c
    int shiftedGap = gapAC + b;  // src: GUESS (medium) a + b - c
    int diffBC = std::abs(shiftedGap - a);  // src: GUESS (medium) |b - c|
    int diffAC = std::abs(gapAC);  // src: GUESS (medium) |a - c|
    int diffSumAB = std::abs(shiftedGap - c);  // src: GUESS (medium) |a + b - 2c|
    // Return a when its metric is no worse than the other two.
    if (diffBC <= diffAC && diffBC <= diffSumAB) return a;
    // Otherwise pick b or c, preferring c only if its metric beats b's.
    return diffAC <= diffSumAB ? b : c;
}
