// name: CountMatchingBytes  // src: GUESS (confidence: medium) (XORs 8-byte chunks, bit-scans the first differing bit, tails of 4/2/1 bytes; returns the matched len)
// sub_1415b2920: counts matching bytes between two buffers up to limit
#include <stdint.h>
#include <intrin.h>

extern "C" uint64_t sub_1415b2920(const uint8_t* p1, const uint8_t* p2, const uint8_t* limit) {
    const uint8_t* const start = p1;

    while (p1 < limit - 7) {
        uint64_t diff = *(const uint64_t*)p2 ^ *(const uint64_t*)p1;
        if (!diff) {
            p1 += 8;
            p2 += 8;
        } else {
            unsigned long idx;
            volatile int zero = 0;
            (void)zero;
            _BitScanForward64(&idx, diff);
            return (p1 - start) + (idx >> 3);
        }
    }

    if (p1 < limit - 3 && *(const uint32_t*)p2 == *(const uint32_t*)p1) {
        p1 += 4;
        p2 += 4;
    }
    if (p1 < limit - 1 && *(const uint16_t*)p2 == *(const uint16_t*)p1) {
        p1 += 2;
        p2 += 2;
    }
    if (p1 < limit && *p2 == *p1) {
        p1 += 1;
    }
    return (uint32_t)(p1 - start);
}
