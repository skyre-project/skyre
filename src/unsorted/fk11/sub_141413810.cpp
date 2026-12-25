// name: SHA1::TransformBlock  // src: GUESS (confidence: medium) (80-round SHA-1 compression with K constants; updates a1[2..6] state words)
// sub_141413810: SHA-1 64-byte block transform on state at a1[2..6]
#include <stdint.h>
#include <intrin.h>

extern "C" uint64_t sub_141413810(uint32_t* a1, const uint8_t* a2) {
    uint32_t W[80];

    W[0] = ((uint32_t)a2[0] << 24) | ((uint32_t)a2[1] << 16) | ((uint32_t)a2[2] << 8) | a2[3];
    W[1] = ((uint32_t)a2[4] << 24) | ((uint32_t)a2[5] << 16) | ((uint32_t)a2[6] << 8) | a2[7];
    W[2] = ((uint32_t)a2[8] << 24) | ((uint32_t)a2[9] << 16) | ((uint32_t)a2[10] << 8) | a2[11];
    W[3] = ((uint32_t)a2[12] << 24) | ((uint32_t)a2[13] << 16) | ((uint32_t)a2[14] << 8) | a2[15];
    W[4] = ((uint32_t)a2[16] << 24) | ((uint32_t)a2[17] << 16) | ((uint32_t)a2[18] << 8) | a2[19];
    W[5] = ((uint32_t)a2[20] << 24) | ((uint32_t)a2[21] << 16) | ((uint32_t)a2[22] << 8) | a2[23];
    W[6] = ((uint32_t)a2[24] << 24) | ((uint32_t)a2[25] << 16) | ((uint32_t)a2[26] << 8) | a2[27];
    W[7] = ((uint32_t)a2[28] << 24) | ((uint32_t)a2[29] << 16) | ((uint32_t)a2[30] << 8) | a2[31];
    W[8] = ((uint32_t)a2[32] << 24) | ((uint32_t)a2[33] << 16) | ((uint32_t)a2[34] << 8) | a2[35];
    W[9] = ((uint32_t)a2[36] << 24) | ((uint32_t)a2[37] << 16) | ((uint32_t)a2[38] << 8) | a2[39];
    W[10] = ((uint32_t)a2[40] << 24) | ((uint32_t)a2[41] << 16) | ((uint32_t)a2[42] << 8) | a2[43];
    W[11] = ((uint32_t)a2[44] << 24) | ((uint32_t)a2[45] << 16) | ((uint32_t)a2[46] << 8) | a2[47];
    W[12] = ((uint32_t)a2[48] << 24) | ((uint32_t)a2[49] << 16) | ((uint32_t)a2[50] << 8) | a2[51];
    W[13] = ((uint32_t)a2[52] << 24) | ((uint32_t)a2[53] << 16) | ((uint32_t)a2[54] << 8) | a2[55];
    W[14] = ((uint32_t)a2[56] << 24) | ((uint32_t)a2[57] << 16) | ((uint32_t)a2[58] << 8) | a2[59];
    W[15] = ((uint32_t)a2[60] << 24) | ((uint32_t)a2[61] << 16) | ((uint32_t)a2[62] << 8) | a2[63];

    uint32_t A = a1[2];
    uint32_t B = a1[3];
    uint32_t C = a1[4];
    uint32_t D = a1[5];
    uint32_t E = a1[6];

    for (uint32_t i = 16; i < 80; i += 8) {
        W[i + 0] = _rotl(W[i - 3] ^ W[i - 8] ^ W[i - 14] ^ W[i - 16], 1);
        W[i + 1] = _rotl(W[i - 2] ^ W[i - 7] ^ W[i - 13] ^ W[i - 15], 1);
        W[i + 2] = _rotl(W[i - 1] ^ W[i - 6] ^ W[i - 12] ^ W[i - 14], 1);
        W[i + 3] = _rotl(W[i + 0] ^ W[i - 5] ^ W[i - 11] ^ W[i - 13], 1);
        W[i + 4] = _rotl(W[i + 1] ^ W[i - 4] ^ W[i - 10] ^ W[i - 12], 1);
        W[i + 5] = _rotl(W[i + 2] ^ W[i - 3] ^ W[i - 9] ^ W[i - 11], 1);
        W[i + 6] = _rotl(W[i + 3] ^ W[i - 2] ^ W[i - 8] ^ W[i - 10], 1);
        W[i + 7] = _rotl(W[i + 4] ^ W[i - 1] ^ W[i - 7] ^ W[i - 9], 1);
    }

    uint32_t i = 0;
    while (i < 20) {
        E += _rotl(A, 5) + (D ^ (B & (C ^ D))) + 0x5A827999u + W[i++];
        B = _rotl(B, 30);
        D += _rotl(E, 5) + (C ^ (A & (B ^ C))) + 0x5A827999u + W[i++];
        A = _rotl(A, 30);
        C += _rotl(D, 5) + (B ^ (E & (A ^ B))) + 0x5A827999u + W[i++];
        E = _rotl(E, 30);
        B += _rotl(C, 5) + (A ^ (D & (E ^ A))) + 0x5A827999u + W[i++];
        D = _rotl(D, 30);
        A += _rotl(B, 5) + (E ^ (C & (D ^ E))) + 0x5A827999u + W[i++];
        C = _rotl(C, 30);
    }

    while (i < 40) {
        E += _rotl(A, 5) + (B ^ C ^ D) + 0x6ED9EBA1u + W[i++];
        B = _rotl(B, 30);
        D += _rotl(E, 5) + (A ^ B ^ C) + 0x6ED9EBA1u + W[i++];
        A = _rotl(A, 30);
        C += _rotl(D, 5) + (E ^ A ^ B) + 0x6ED9EBA1u + W[i++];
        E = _rotl(E, 30);
        B += _rotl(C, 5) + (D ^ E ^ A) + 0x6ED9EBA1u + W[i++];
        D = _rotl(D, 30);
        A += _rotl(B, 5) + (C ^ D ^ E) + 0x6ED9EBA1u + W[i++];
        C = _rotl(C, 30);
    }

    while (i < 60) {
        E += _rotl(A, 5) + ((B & C) | (D & (B | C))) + 0x8F1BBCDCu + W[i++];
        B = _rotl(B, 30);
        D += _rotl(E, 5) + ((A & B) | (C & (A | B))) + 0x8F1BBCDCu + W[i++];
        A = _rotl(A, 30);
        C += _rotl(D, 5) + ((E & A) | (B & (E | A))) + 0x8F1BBCDCu + W[i++];
        E = _rotl(E, 30);
        B += _rotl(C, 5) + ((D & E) | (A & (D | E))) + 0x8F1BBCDCu + W[i++];
        D = _rotl(D, 30);
        A += _rotl(B, 5) + ((C & D) | (E & (C | D))) + 0x8F1BBCDCu + W[i++];
        C = _rotl(C, 30);
    }

    while (i < 80) {
        E += _rotl(A, 5) + (B ^ C ^ D) + 0xCA62C1D6u + W[i++];
        B = _rotl(B, 30);
        D += _rotl(E, 5) + (A ^ B ^ C) + 0xCA62C1D6u + W[i++];
        A = _rotl(A, 30);
        C += _rotl(D, 5) + (E ^ A ^ B) + 0xCA62C1D6u + W[i++];
        E = _rotl(E, 30);
        B += _rotl(C, 5) + (D ^ E ^ A) + 0xCA62C1D6u + W[i++];
        D = _rotl(D, 30);
        A += _rotl(B, 5) + (C ^ D ^ E) + 0xCA62C1D6u + W[i++];
        C = _rotl(C, 30);
    }

    a1[2] += A;
    a1[3] += B;
    a1[4] += C;
    a1[5] += D;
    a1[6] += E;

    return 0;
}
