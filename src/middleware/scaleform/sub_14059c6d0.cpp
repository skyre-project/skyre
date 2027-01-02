// name: stbi__resample_row_h_2  // src: GUESS (confidence: high) (the same steps as the function of stb_image: twice as many samples in a row, weights 3 and 1)
// Doubles the samples of a row of a JPEG component: each new sample is three parts its own old one and one part the nearest neighbour.
// The second row is not used. Returns the output.
#include "skd_ints.h"
// Smoothing/upsample of a byte row: copies edge samples and writes 2 outputs per interior input (returns dst).
// Each interior output is (3*nearer + farther + 2) >> 2, i.e. a 3:1 weighted average with rounding.
// body: MUDCRAB (unmapped/support/Owner15da1d0_15da1d0.cpp)
extern "C" unsigned char* sub_14059c6d0(unsigned char* dst /* src: GUESS (medium) */, unsigned char* src /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, int width /* src: GUESS (medium) */) {
    dst[0] = src[0];
    if (width == 1) {
        dst[1] = dst[0];
        return dst;
    }
    const int last = width - 1;
    dst[1] = (unsigned char)((src[0] * 3 + src[1] + 2) >> 2);
    int i = 1;
    for (; i < last; ++i) {
        const int near3 = src[i] * 3 + 2;
        dst[2 * i] = (unsigned char)((near3 + src[i - 1]) >> 2);
        dst[2 * i + 1] = (unsigned char)((near3 + src[i + 1]) >> 2);
    }
    // the last pair weights the second-to-last sample by 3, unlike every other output
    dst[2 * i] = (unsigned char)((src[last] + 2 + src[width - 2] * 3) >> 2);
    dst[2 * i + 1] = src[last];
    return dst;
}
