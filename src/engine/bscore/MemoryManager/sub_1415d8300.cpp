// name: SelectClosestCandidate  // src: GUESS (confidence: low) (picks one of three ints by comparing absolute-difference metrics, ties favor a; purpose in MemoryMan)
// sub_1415d8300 -- choose among {a, b, c} using a triple of absolute-difference metrics (tie-breaks toward a).
extern "C" int sub_1415d8300(int a, int b, int c) {
    unsigned diffAC = (unsigned)(a - c);  // src: GUESS (medium) a - c
    unsigned diffSumAB = (diffAC + (unsigned)b) - (unsigned)c;  // src: GUESS (medium) a + b - 2c
    unsigned diffBC = (diffAC + (unsigned)b) - (unsigned)a;  // src: GUESS (medium) b - c
    unsigned signBC = (unsigned)((int)diffBC >> 31);  // src: GUESS (low) sign mask for abs
    int absBC = (int)((diffBC ^ signBC) - signBC);  // src: GUESS (medium) |b - c|
    unsigned signAC = (unsigned)((int)diffAC >> 31);  // src: GUESS (low) sign mask for abs
    int absAC = (int)((diffAC ^ signAC) - signAC);  // src: GUESS (medium) |a - c|
    unsigned signSumAB = (unsigned)((int)diffSumAB >> 31);  // src: GUESS (low) sign mask for abs
    int absSumAB = (int)((diffSumAB ^ signSumAB) - signSumAB);  // src: GUESS (medium) |a + b - 2c|
    // Return a when its metric is no worse than the other two.
    if (absBC <= absAC && absBC <= absSumAB) return a;
    // Otherwise pick b or c, preferring c only if its metric beats b's.
    if (absAC <= absSumAB) c = b;
    return c;
}
