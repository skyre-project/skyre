#include "skd_ints.h"
// name: CopyStridedFloats  // src: GUESS (confidence: medium) (copies one 32-bit value per vertex from one stream into another, each with its own stride, with an optional list of indices)
// sub_1410193c0 -- strided gather: for each of count entries, dst[i*s2] = src[idx[i]*s4] (idx list) or src[i*s4] (no idx list); s2/s4 are byte strides >>2 (element units).
extern "C" void sub_1410193c0(unsigned int* dst, unsigned int s2, const unsigned int* src, unsigned int s4, unsigned int count, const unsigned short* idx) {
    s2 = s2 >> 2;
    s4 = s4 >> 2;
    if (count == 0) return;
    if (idx != 0) {
        u64 n = count;
        do {
            unsigned short k = *idx;
            idx = idx + 1;
            *dst = src[(unsigned int)(k * s4)];
            dst = dst + s2;
            n = n - 1;
        } while (n != 0);
        return;
    }
    for (unsigned int i = 0; i < count; ++i) {
        *dst = src[i * s4];
        dst = dst + s2;
    }
}
