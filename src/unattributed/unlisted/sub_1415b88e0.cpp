// name: XXH32_digest  // src: GUESS (confidence: medium) (XXH32 prime constants, streaming state with buffered tail, final avalanche mixing; name is a guess)
// sub_1415b88e0 -- streaming hash digest (XXH32_digest family). Does not modify state.
// State: +0 total_len(u64) +8 seed(u32) +0xC..+0x18 acc[4] +0x1C mem[16] +0x2C memsize(u32)
#include <stddef.h>
#include <intrin.h>

namespace {
struct HashState {
    unsigned long long total;
    unsigned seed;
    unsigned acc[4];
    unsigned char mem[16];
    unsigned memsize;
};
}

extern "C" unsigned sub_1415b88e0(const HashState* state /* src: GUESS (high) */) {
    const unsigned char* cursor = state->mem;  // src: GUESS (medium) (walks the buffered input)
    const unsigned char* mem_end = cursor + state->memsize;  // src: GUESS (medium) (end of buffered input)
    unsigned hash;  // src: GUESS (medium) (running XXH32 accumulator)
    if (state->total >= 16)
        hash = _rotl(state->acc[0], 1) + _rotl(state->acc[1], 7) + _rotl(state->acc[2], 12) + _rotl(state->acc[3], 18);
    else
        hash = state->seed + 0x165667B1u;
    hash += (unsigned)state->total;
    // 4-byte stripes
    while (cursor + 4 <= mem_end) {
        hash = _rotl(hash - *(const unsigned*)cursor * 0x3D4D51C3u, 17) * 0x27D4EB2Fu;
        cursor += 4;
    }
    // leftover bytes
    while (cursor < mem_end) {
        hash = _rotl(hash + *cursor * 0x165667B1u, 11) * 0x9E3779B1u;
        ++cursor;
    }
    // final avalanche
    hash ^= hash >> 15;
    hash *= 0x85EBCA77u;
    hash ^= hash >> 13;
    hash *= 0xC2B2AE3Du;
    hash ^= hash >> 16;
    return hash;  // src: GUESS (low)
}
