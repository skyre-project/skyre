// name: CountMatchingBytes  // src: GUESS (confidence: medium) (XORs 8-byte chunks, bit-scans the first differing bit, tails of 4/2/1 bytes; returns the matched len)
// sub_1415b2920: counts matching bytes between two buffers up to limit
#include <stdint.h>
#include <intrin.h>

extern "C" uint64_t sub_1415b2920(const uint8_t* leftCursor /* src: GUESS (medium) */, const uint8_t* rightCursor /* src: GUESS (medium) */, const uint8_t* limit) {
    const uint8_t* const start = leftCursor;

    while (leftCursor < limit - 7) {
        uint64_t diff = *(const uint64_t*)rightCursor ^ *(const uint64_t*)leftCursor;
        if (!diff) {
            leftCursor += 8;
            rightCursor += 8;
        } else {
            unsigned long idx;
            volatile int zero = 0;
            (void)zero;
            _BitScanForward64(&idx, diff);
            return (leftCursor - start) + (idx >> 3);
        }
    }

    if (leftCursor < limit - 3 && *(const uint32_t*)rightCursor == *(const uint32_t*)leftCursor) {
        leftCursor += 4;
        rightCursor += 4;
    }
    if (leftCursor < limit - 1 && *(const uint16_t*)rightCursor == *(const uint16_t*)leftCursor) {
        leftCursor += 2;
        rightCursor += 2;
    }
    if (leftCursor < limit && *rightCursor == *leftCursor) {
        leftCursor += 1;
    }
    return (uint32_t)(leftCursor - start);
}
