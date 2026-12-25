// name: HashState_Update  // src: GUESS (confidence: medium) (XXH32-style streaming update: buffers 16-byte stripes into 4 accumulators with rotl13 and prime mult)
// sub_1415b8a10 -- streaming hash update (XXH32_update family); returns 0 (callers ignore).
// State: +0 total_len(u64) +8 seed(u32) +0xC..+0x18 acc[4] +0x1C mem[16] +0x2C memsize(u32)
#include <stddef.h>
#include <string.h>
#include <intrin.h>

// Opaque_1415b8a10_st: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b8a10_st;

namespace {
struct HashState {
    unsigned long long total;
    unsigned seed;
    unsigned acc[4];
    unsigned char mem[16];
    unsigned memsize;
};
}

extern "C" unsigned long long sub_1415b8a10(HashState* s /* src: GUESS (medium) */, const unsigned char* p /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */) {
    const unsigned char* end = p + len;  // src: GUESS (medium)
    s->total += len;
    if (s->memsize + len < 16) {
        memcpy(s->mem + s->memsize, p, len);
        s->memsize += (unsigned)len;
        return 0;
    }
    if (s->memsize) {
        memcpy(s->mem + s->memsize, p, 16 - s->memsize);
        const unsigned* w = (const unsigned*)s->mem;  // src: GUESS (low)
        s->acc[0] = _rotl(s->acc[0] - w[0] * 0x7A143589u, 13) * 0x9E3779B1u;
        s->acc[1] = _rotl(s->acc[1] - w[1] * 0x7A143589u, 13) * 0x9E3779B1u;
        s->acc[2] = _rotl(s->acc[2] - w[2] * 0x7A143589u, 13) * 0x9E3779B1u;
        s->acc[3] = _rotl(s->acc[3] - w[3] * 0x7A143589u, 13) * 0x9E3779B1u;
        unsigned fill = 16 - s->memsize;  // src: GUESS (medium)
        s->memsize = 0;
        p += fill;
    }
    if (p <= end - 16) {
        unsigned a = s->acc[0], b = s->acc[1], c = s->acc[2], d = s->acc[3];  // src: GUESS (low) accumulator lanes
        do {
            const unsigned* w = (const unsigned*)p;  // src: GUESS (low)
            a = _rotl(a - w[0] * 0x7A143589u, 13) * 0x9E3779B1u;
            b = _rotl(b - w[1] * 0x7A143589u, 13) * 0x9E3779B1u;
            c = _rotl(c - w[2] * 0x7A143589u, 13) * 0x9E3779B1u;
            d = _rotl(d - w[3] * 0x7A143589u, 13) * 0x9E3779B1u;
            p += 16;
        } while (p <= end - 16);
        s->acc[0] = a;
        s->acc[1] = b;
        s->acc[2] = c;
        s->acc[3] = d;
    }
    if (p < end) {
        memcpy(s->mem, p, end - p);
        s->memsize = end - p;
    }
    return 0;
}
