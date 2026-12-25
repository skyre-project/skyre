// name: SumSequenceTerms  // src: GUESS (confidence: low) (loops over count-1 terms, unrolled by two, accumulating a recurrence seeded from two globals; no cal)
// sub_140421550: weighted sum over n = a1-1 using globals DAT_1420aa550 / DAT_1420aa568 (32-bit lanes).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420aa550;
extern "C" unsigned int DAT_1420aa568;

extern "C" unsigned int sub_140421550(int count /* src: GUESS (medium) */) {
    if (count <= 1)
        return 0;
    unsigned int sum = iXPBase;  // src: GUESS (medium)
    unsigned int sumA = 0;  // src: GUESS (low)
    unsigned int step = iXPBumpBase;  // src: GUESS (medium)
    unsigned int sumB = sumA;  // src: GUESS (low)
    unsigned int term = sum;  // src: GUESS (low)
    int n = count - 1;  // src: GUESS (medium)
    int index = 1;  // src: GUESS (low)
    if (n > 1) {
        if (n > 2) {
            // unrolled by two: each iteration advances two terms
            unsigned int iterations = ((unsigned int)(n - 3) >> 1) + 1;  // src: GUESS (medium)
            size_t remaining = iterations;  // src: GUESS (medium)
            index = (int)(2 * iterations + 1);
            do {
                unsigned int pair = step + term;  // src: GUESS (low)
                sumA += pair;
                term = step + pair;
                sumB += term;
                --remaining;
            } while (remaining != 0);
        }
        if (index < n)
            sum = term + step + iXPBase;
        sum += sumA + sumB;
    }
    return sum;  // src: GUESS (low)
}
