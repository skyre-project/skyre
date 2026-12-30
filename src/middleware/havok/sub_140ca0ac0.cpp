// name: hkGskCache_FlipBodies  // src: GUESS (confidence: medium) (swaps the cached vertex ids of both bodies and turns the separating normal round, for a pair in the other order)
// verified against the retail asm 11-10: swaps the cached triangle vertex ids / winding when the GJK linear cast
// flips the pair; it was a skipped trap stub in the pure build -> the id cache kept stale ids (route crash in
// sub_140b43d80, out-of-range vertex index).
// Flip plane/vector at +0x10 and reverse winding/flags at +0x30
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1418ea790;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ca0ac0(__m128* packedRec /* src: GUESS (medium) */) {
    uint16_t* keyWords = (uint16_t*)(packedRec + 3);
    uint8_t* keyBytes = (uint8_t*)keyWords;

    packedRec[1] = _mm_xor_ps(packedRec[1], kMask_SSS0);

    uint8_t b10 = keyBytes[10];
    uint8_t b8 = keyBytes[8];
    uint8_t b9 = keyBytes[9];

    keyBytes[8] = b9;
    keyBytes[10] = (b10 >> 4) | ((b10 & 0xF) << 4);
    keyBytes[9] = b8;

    int idx = (int)b9 - 1 + (int)b8;
    uint16_t w0 = keyWords[0];
    keyWords[0] = keyWords[idx];
    keyWords[idx] = w0;

    if ((keyBytes[8] & keyBytes[9]) == 2) {
        uint16_t w1 = keyWords[1];
        uint16_t w2 = keyWords[2];
        keyWords[1] = w2;
        keyWords[2] = w1;
    }
}
