// name: CopyTwoBlocks128  // src: GUESS (confidence: low) (copies 256 bytes as two 128-byte blocks, 16 bytes per move; no name in the packet)
// sub_1410e4be0: copies two 0x80-byte blocks from the source to the destination, one 16-byte move at a time, and returns 0.

#include <cstdint>
#include <emmintrin.h>

// src: GUESS (confidence: low) (first two arguments are not read by the body)
extern "C" long long sub_1410e4be0(void* unused0 /* src: GUESS (low) */, void* unused1 /* src: GUESS (low) */,
                                   const unsigned char* source /* src: GUESS (high) */,
                                   unsigned char* destination /* src: GUESS (high) */) {
    for (int block = 0; block < 2; ++block) {
        for (int chunk = 0; chunk < 8; ++chunk) {
            const __m128i value = _mm_loadu_si128((const __m128i*)(source + chunk * 0x10));
            _mm_storeu_si128((__m128i*)(destination + chunk * 0x10), value);
        }
        source += 0x80;
        destination += 0x80;
    }
    return 0;
}
