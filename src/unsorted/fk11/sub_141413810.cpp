// name: SHA1::TransformBlock  // src: GUESS (confidence: medium) (80-round SHA-1 compression with K constants; updates hashState[2..6] state words)
// sub_141413810: SHA-1 64-byte block transform on state at hashState[2..6]
#include <stdint.h>
#include <intrin.h>

extern "C" uint64_t sub_141413810(uint32_t* hashState /* src: GUESS (medium) */, const uint8_t* chunk /* src: GUESS (medium) */) {
    uint32_t W[80];

    W[0] = ((uint32_t)chunk[0] << 24) | ((uint32_t)chunk[1] << 16) | ((uint32_t)chunk[2] << 8) | chunk[3];
    W[1] = ((uint32_t)chunk[4] << 24) | ((uint32_t)chunk[5] << 16) | ((uint32_t)chunk[6] << 8) | chunk[7];
    W[2] = ((uint32_t)chunk[8] << 24) | ((uint32_t)chunk[9] << 16) | ((uint32_t)chunk[10] << 8) | chunk[11];
    W[3] = ((uint32_t)chunk[12] << 24) | ((uint32_t)chunk[13] << 16) | ((uint32_t)chunk[14] << 8) | chunk[15];
    W[4] = ((uint32_t)chunk[16] << 24) | ((uint32_t)chunk[17] << 16) | ((uint32_t)chunk[18] << 8) | chunk[19];
    W[5] = ((uint32_t)chunk[20] << 24) | ((uint32_t)chunk[21] << 16) | ((uint32_t)chunk[22] << 8) | chunk[23];
    W[6] = ((uint32_t)chunk[24] << 24) | ((uint32_t)chunk[25] << 16) | ((uint32_t)chunk[26] << 8) | chunk[27];
    W[7] = ((uint32_t)chunk[28] << 24) | ((uint32_t)chunk[29] << 16) | ((uint32_t)chunk[30] << 8) | chunk[31];
    W[8] = ((uint32_t)chunk[32] << 24) | ((uint32_t)chunk[33] << 16) | ((uint32_t)chunk[34] << 8) | chunk[35];
    W[9] = ((uint32_t)chunk[36] << 24) | ((uint32_t)chunk[37] << 16) | ((uint32_t)chunk[38] << 8) | chunk[39];
    W[10] = ((uint32_t)chunk[40] << 24) | ((uint32_t)chunk[41] << 16) | ((uint32_t)chunk[42] << 8) | chunk[43];
    W[11] = ((uint32_t)chunk[44] << 24) | ((uint32_t)chunk[45] << 16) | ((uint32_t)chunk[46] << 8) | chunk[47];
    W[12] = ((uint32_t)chunk[48] << 24) | ((uint32_t)chunk[49] << 16) | ((uint32_t)chunk[50] << 8) | chunk[51];
    W[13] = ((uint32_t)chunk[52] << 24) | ((uint32_t)chunk[53] << 16) | ((uint32_t)chunk[54] << 8) | chunk[55];
    W[14] = ((uint32_t)chunk[56] << 24) | ((uint32_t)chunk[57] << 16) | ((uint32_t)chunk[58] << 8) | chunk[59];
    W[15] = ((uint32_t)chunk[60] << 24) | ((uint32_t)chunk[61] << 16) | ((uint32_t)chunk[62] << 8) | chunk[63];

    uint32_t A = hashState[2];
    uint32_t B = hashState[3];
    uint32_t C = hashState[4];
    uint32_t D = hashState[5];
    uint32_t E = hashState[6];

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

    hashState[2] += A;
    hashState[3] += B;
    hashState[4] += C;
    hashState[5] += D;
    hashState[6] += E;

    return 0;
}
