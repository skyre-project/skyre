// name: sha256_compress  // src: GUESS (confidence: high) (the SHA-256 round constants and rotations; sha256_process of LibTomCrypt, sub_141444440, passes it each 64-byte block)
// sub_141444790: LibTomCrypt's SHA-256 compression function: mixes one 64-byte block (big-endian words) into the eight
// state words of the digest. Always returns CRYPT_OK. Retail has the 64 rounds unrolled; this is the same computation.
#include <stddef.h>
#include "bnet_b_hash.h"

namespace {

// The SHA-256 round constants (FIPS 180-4); src: GUESS (confidence: high) (the immediates of retail's rounds)
const unsigned int kRoundConstants[64] = {
    0x428a2f98,
    0x71374491,
    0xb5c0fbcf,
    0xe9b5dba5,
    0x3956c25b,
    0x59f111f1,
    0x923f82a4,
    0xab1c5ed5,
    0xd807aa98,
    0x12835b01,
    0x243185be,
    0x550c7dc3,
    0x72be5d74,
    0x80deb1fe,
    0x9bdc06a7,
    0xc19bf174,
    0xe49b69c1,
    0xefbe4786,
    0x0fc19dc6,
    0x240ca1cc,
    0x2de92c6f,
    0x4a7484aa,
    0x5cb0a9dc,
    0x76f988da,
    0x983e5152,
    0xa831c66d,
    0xb00327c8,
    0xbf597fc7,
    0xc6e00bf3,
    0xd5a79147,
    0x06ca6351,
    0x14292967,
    0x27b70a85,
    0x2e1b2138,
    0x4d2c6dfc,
    0x53380d13,
    0x650a7354,
    0x766a0abb,
    0x81c2c92e,
    0x92722c85,
    0xa2bfe8a1,
    0xa81a664b,
    0xc24b8b70,
    0xc76c51a3,
    0xd192e819,
    0xd6990624,
    0xf40e3585,
    0x106aa070,
    0x19a4c116,
    0x1e376c08,
    0x2748774c,
    0x34b0bcb5,
    0x391c0cb3,
    0x4ed8aa4a,
    0x5b9cca4f,
    0x682e6ff3,
    0x748f82ee,
    0x78a5636f,
    0x84c87814,
    0x8cc70208,
    0x90befffa,
    0xa4506ceb,
    0xbef9a3f7,
    0xc67178f2,
};

const int kWords = 8;
const int kRounds = 64;
const int kBlockWords = 16;

__forceinline unsigned int RotateRight(unsigned int x, int n) { return (x >> n) | (x << (32 - n)); }
__forceinline unsigned int Choose(unsigned int x, unsigned int y, unsigned int z) { return z ^ (x & (y ^ z)); }
__forceinline unsigned int Majority(unsigned int x, unsigned int y, unsigned int z) { return ((x | y) & z) | (x & y); }
__forceinline unsigned int BigSigma0(unsigned int x) { return RotateRight(x, 2) ^ RotateRight(x, 13) ^ RotateRight(x, 22); }
__forceinline unsigned int BigSigma1(unsigned int x) { return RotateRight(x, 6) ^ RotateRight(x, 11) ^ RotateRight(x, 25); }
__forceinline unsigned int SmallSigma0(unsigned int x) { return RotateRight(x, 7) ^ RotateRight(x, 18) ^ (x >> 3); }
__forceinline unsigned int SmallSigma1(unsigned int x) { return RotateRight(x, 17) ^ RotateRight(x, 19) ^ (x >> 10); }

__forceinline unsigned int LoadBigEndian(const unsigned char* p) {
    return (unsigned int)p[0] << 24 | (unsigned int)p[1] << 16 | (unsigned int)p[2] << 8 | p[3];
}

}  // namespace

extern "C" int sub_141444790(tomcrypt::Sha256State* md /* src: EXE (assertion texts of sha256_process) */, const unsigned char* buf /* src: GUESS (confidence: high) */) {
    unsigned int s[kWords];  // src: GUESS (confidence: high) (LibTomCrypt's names)
    unsigned int W[kRounds];  // src: GUESS (confidence: high)
    for (int i = 0; i < kWords; ++i)
        s[i] = md->state[i];
    for (int i = 0; i < kBlockWords; ++i)
        W[i] = LoadBigEndian(buf + 4 * i);
    for (int i = kBlockWords; i < kRounds; ++i)
        W[i] = SmallSigma1(W[i - 2]) + W[i - 7] + SmallSigma0(W[i - 15]) + W[i - 16];
    for (int i = 0; i < kRounds; ++i) {
        const unsigned int t0 = s[7] + BigSigma1(s[4]) + Choose(s[4], s[5], s[6]) + kRoundConstants[i] + W[i];  // src: GUESS (confidence: high)
        const unsigned int t1 = BigSigma0(s[0]) + Majority(s[0], s[1], s[2]);  // src: GUESS (confidence: high)
        s[7] = s[6];
        s[6] = s[5];
        s[5] = s[4];
        s[4] = s[3] + t0;
        s[3] = s[2];
        s[2] = s[1];
        s[1] = s[0];
        s[0] = t0 + t1;
    }
    for (int i = 0; i < kWords; ++i)
        md->state[i] += s[i];
    return tomcrypt::kOk;
}
