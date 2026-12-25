#include <stddef.h>
// name: adler32_combine_  // src: GUESS (confidence: high) (Matches zlib's Adler-32 combine algorithm BASE 65521, len2 mod BASE, rem-weighted sum2 and its signa)
// adler32_combine_: combine two Adler-32 checksums given the length of the second block.
extern "C" unsigned long sub_140a9abb0(unsigned int adler1, unsigned int adler2, ptrdiff_t len2) {
    const unsigned long BASE = 65521UL;
    unsigned long sum1, sum2;
    unsigned int rem;
    if (len2 < 0)
        return 0xffffffffUL;
    rem = (unsigned int)(len2 % BASE);
    sum1 = adler1 & 0xffffUL;
    sum2 = (unsigned long)rem * sum1;
    sum2 %= BASE;
    sum1 += (adler2 & 0xffffUL) + BASE - 1;
    sum2 += ((adler1 >> 16) & 0xffffUL) + ((adler2 >> 16) & 0xffffUL) + BASE - rem;
    if (sum1 >= BASE) sum1 -= BASE;
    if (sum1 >= BASE) sum1 -= BASE;
    if (sum2 >= (BASE << 1)) sum2 -= (BASE << 1);
    if (sum2 >= BASE) sum2 -= BASE;
    return sum1 | (sum2 << 16);
}
