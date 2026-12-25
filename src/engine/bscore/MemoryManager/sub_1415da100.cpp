// name: UpsampleRowFancy2x  // src: GUESS (confidence: low) (3:1 weighted neighbor averages with rounding shifts, writes two outputs per input sample, looks like)
// sub_1415da100: weighted pair-average packing of two byte arrays into a1 (n = a4).
#include <windows.h>
#include "skd_ints.h"

extern "C" unsigned char* sub_1415da100(unsigned char* dst /* src: GUESS (medium) */, unsigned char* srcA /* src: GUESS (medium) */, unsigned char* srcB /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    s64 count64 = count;  // src: GUESS (medium)
    unsigned int acc = (unsigned int)*srcB + 3u * (unsigned int)*srcA;  // src: GUESS (medium)
    if (count == 1) {
        unsigned int avg = (acc + 2u) >> 2;  // src: GUESS (medium)
        dst[1] = (unsigned char)avg;
        dst[0] = (unsigned char)avg;
        return dst;  // src: GUESS (low)
    }
    dst[0] = (unsigned char)((acc + 2u) >> 2);
    if (count > 1) {
        long long stride = srcA - srcB;  // src: GUESS (low)
        unsigned char* cur = srcB + 1;  // src: GUESS (medium)
        s64 remaining = count64 - 1;  // src: GUESS (medium)
        unsigned char* out = dst + 2;  // src: GUESS (medium)
        do {
            unsigned int curA = *cur;  // src: GUESS (medium)
            out += 2;
            unsigned int prevAcc = acc;  // src: GUESS (medium)
            unsigned int curB = cur[stride];  // src: GUESS (medium)
            cur++;
            acc = curA + 3u * curB;
            out[-3] = (unsigned char)((prevAcc + acc + 2u * (prevAcc + 4u)) >> 4);
            out[-2] = (unsigned char)((acc + prevAcc + 2u * (acc + 4u)) >> 4);
            --remaining;
        } while (remaining != 0);
    }
    dst[2 * (int)count64 - 1] = (unsigned char)((acc + 2u) >> 2);
    return dst;  // src: GUESS (low)
}
