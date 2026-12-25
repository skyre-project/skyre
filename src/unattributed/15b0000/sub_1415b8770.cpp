// name: XXH32  // src: GUESS (confidence: medium) (XXH32 prime constants, negated in some steps)
// sub_1415b8770 -- 32-bit streaming-friendly hash, one-shot form (XXH32 family).
// Reconstructed from the retail asm; arity (ptr, len, seed).
#include <stddef.h>
#include <intrin.h>

extern "C" unsigned sub_1415b8770(const unsigned char* p /* src: GUESS (medium) read cursor */, size_t len /* src: GUESS (high) */, unsigned seed /* src: GUESS (high) */) {
    const unsigned char* end = p + len;  // src: GUESS (medium) one past the input
    unsigned h;  // src: GUESS (medium) running hash
    if (len >= 16) {
        // Four lane accumulators over 16-byte stripes.
        unsigned a = seed + 0x24234428u;  // src: GUESS (low) lane 0
        unsigned b = seed - 0x7A143589u;  // src: GUESS (low) lane 1
        unsigned c = seed;  // src: GUESS (low) lane 2
        unsigned d = seed + 0x61C8864Fu;  // src: GUESS (low) lane 3
        do {
            const unsigned* w = (const unsigned*)p;  // src: GUESS (medium) current stripe
            a = _rotl(a - w[0] * 0x7A143589u, 13) * 0x9E3779B1u;
            b = _rotl(b - w[1] * 0x7A143589u, 13) * 0x9E3779B1u;
            c = _rotl(c - w[2] * 0x7A143589u, 13) * 0x9E3779B1u;
            d = _rotl(d - w[3] * 0x7A143589u, 13) * 0x9E3779B1u;
            p += 16;
        } while (p <= end - 16);
        h = _rotl(a, 1) + _rotl(b, 7) + _rotl(c, 12) + _rotl(d, 18);
    } else {
        h = seed + 0x165667B1u;
    }
    h += (unsigned)len;
    // Tail: 4-byte words, then single bytes.
    while (p + 4 <= end) {
        h = _rotl(h - *(const unsigned*)p * 0x3D4D51C3u, 17) * 0x27D4EB2Fu;
        p += 4;
    }
    while (p < end) {
        h = _rotl(h + *p * 0x165667B1u, 11) * 0x9E3779B1u;
        ++p;
    }
    // Avalanche finalizer.
    h ^= h >> 15;
    h *= 0x85EBCA77u;
    h ^= h >> 13;
    h *= 0xC2B2AE3Du;
    h ^= h >> 16;
    return h;
}
