// name: UpsampleRowBy2  // src: GUESS (confidence: medium) (writes two outputs per input using 3:1 weighted neighbor averaging, copies edge samples, returns dst)
#include "skd_ints.h"
// Smoothing/upsample of a byte row: copies edge samples and writes 2 outputs per interior input (returns dst).
// Each interior output is (3*nearer + farther + 2) >> 2, i.e. a 3:1 weighted average with rounding.
extern "C" unsigned char* sub_1415da1d0(unsigned char* dst /* src: GUESS (medium) */, unsigned char* src /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, int width /* src: GUESS (medium) */) {
    unsigned char firstSample = *src;  // src: GUESS (medium)
    *dst = *src;
    if (width == 1) {
        dst[1] = firstSample;
        return dst;  // src: GUESS (low)
    }
    int outIndex = 1;  // src: GUESS (medium)
    s64 count = width;  // src: GUESS (medium)
    dst[1] = (unsigned char)((3 * (int)*src + (unsigned int)src[1] + 2) >> 2);
    s64 interiorCount = width - 1LL;  // src: GUESS (medium)
    if (interiorCount > 1) {
        s64 loopCount = width - 2LL;  // src: GUESS (medium)
        unsigned char* inPtr = src;  // src: GUESS (medium)
        outIndex = (int)interiorCount;
        unsigned char* outPtr = dst + 2;  // src: GUESS (medium)
        do {
            int cur = inPtr[1];  // src: GUESS (medium)
            outPtr += 2;
            ++inPtr;
            // Shared term for both neighbors of cur: 3*cur + 2 (rounding bias included).
            int mid = cur + 2 * (cur + 1);  // src: GUESS (low)
            outPtr[-2] = (unsigned char)((mid + (unsigned int)inPtr[-1]) >> 2);
            outPtr[-1] = (unsigned char)((mid + (unsigned int)inPtr[1]) >> 2);
            --loopCount;
        } while (loopCount != 0);
    }
    s64 tailIdx = 2LL * outIndex;  // src: GUESS (medium)
    dst[tailIdx] = (unsigned char)((3 * (int)src[count - 2] + (unsigned int)src[interiorCount] + 2) >> 2);
    dst[tailIdx + 1] = src[interiorCount];
    return dst;  // src: GUESS (low)
}
