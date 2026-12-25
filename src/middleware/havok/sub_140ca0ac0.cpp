// name: hkGskCache_FlipBodies  // src: GUESS (confidence: medium) (swaps the cached vertex ids of both bodies and turns the separating normal round, for a pair in the other order)
// verified against the retail asm 11-10: swaps the cached triangle vertex ids / winding when the GJK linear cast
// flips the pair; it was a skipped trap stub in the pure build -> the id cache kept stale ids (route crash in
// sub_140b43d80, out-of-range vertex index).
// Flip plane/vector at +0x10 and reverse winding/flags at +0x30
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1418ea790;

extern "C" void sub_140ca0ac0(__m128* a1) {
    uint16_t* p16 = (uint16_t*)(a1 + 3);
    uint8_t* p8 = (uint8_t*)p16;

    a1[1] = _mm_xor_ps(a1[1], kMask_SSS0);

    uint8_t b10 = p8[10];
    uint8_t b8 = p8[8];
    uint8_t b9 = p8[9];

    p8[8] = b9;
    p8[10] = (b10 >> 4) | ((b10 & 0xF) << 4);
    p8[9] = b8;

    int idx = (int)b9 - 1 + (int)b8;
    uint16_t w0 = p16[0];
    p16[0] = p16[idx];
    p16[idx] = w0;

    if ((p8[8] & p8[9]) == 2) {
        uint16_t w1 = p16[1];
        uint16_t w2 = p16[2];
        p16[1] = w2;
        p16[2] = w1;
    }
}
