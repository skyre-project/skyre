#include "skd_ints.h"
// name: CopyStridedFloats  // src: GUESS (confidence: medium) (copies one 32-bit value per vertex from one stream into another, each with its own stride, with an optional list of indices)
// sub_1410193c0 -- strided gather: for each of count entries, dst[i*dstStride] = src[idx[i]*srcStride] (idx list) or src[i*srcStride] (no idx list); dstStride/srcStride are byte strides >>2 (element units).
extern "C" void sub_1410193c0(unsigned int* dst, unsigned int dstStride /* src: GUESS (medium) */, const unsigned int* src, unsigned int srcStride /* src: GUESS (medium) */, unsigned int count, const unsigned short* idx) {
    dstStride = dstStride >> 2;
    srcStride = srcStride >> 2;
    if (count == 0) return;
    if (idx != 0) {
        u64 n = count;
        do {
            unsigned short k = *idx;
            idx = idx + 1;
            *dst = src[(unsigned int)(k * srcStride)];
            dst = dst + dstStride;
            n = n - 1;
        } while (n != 0);
        return;
    }
    for (unsigned int i = 0; i < count; ++i) {
        *dst = src[i * srcStride];
        dst = dst + dstStride;
    }
}
