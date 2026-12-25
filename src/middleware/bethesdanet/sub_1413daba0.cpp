// name: md5_compress  // src: GUESS (confidence: high) (MD5 compression transform over a 64-byte block)
// sub_1413daba0: MD5 compression transform over a 64-byte block.
#include <stdint.h>
#include <intrin.h>

extern "C" int sub_1413daba0(uint32_t* state, const uint32_t* block) {
    uint32_t a = state[2];
    uint32_t b = state[3];
    uint32_t c = state[4];
    uint32_t d = state[5];

    uint32_t x0 = block[0];
    uint32_t x1 = block[1];
    uint32_t x2 = block[2];
    uint32_t x3 = block[3];
    uint32_t x4 = block[4];
    uint32_t x5 = block[5];
    uint32_t x6 = block[6];
    uint32_t x7 = block[7];
    uint32_t x8 = block[8];
    uint32_t x9 = block[9];
    uint32_t x10 = block[10];
    uint32_t x11 = block[11];
    uint32_t x12 = block[12];
    uint32_t x13 = block[13];
    uint32_t x14 = block[14];
    uint32_t x15 = block[15];

    // Round 1
    a = b + _rotl(a + (d ^ (b & (c ^ d))) + x0 + 0xd76aa478u, 7);
    d = a + _rotl(d + (c ^ (a & (b ^ c))) + x1 + 0xe8c7b756u, 12);
    c = d + _rotl(c + (b ^ (d & (a ^ b))) + x2 + 0x242070dbu, 17);
    b = c + _rotl(b + (a ^ (c & (d ^ a))) + x3 + 0xc1bdceeeu, 22);
    a = b + _rotl(a + (d ^ (b & (c ^ d))) + x4 + 0xf57c0fafu, 7);
    d = a + _rotl(d + (c ^ (a & (b ^ c))) + x5 + 0x4787c62au, 12);
    c = d + _rotl(c + (b ^ (d & (a ^ b))) + x6 + 0xa8304613u, 17);
    b = c + _rotl(b + (a ^ (c & (d ^ a))) + x7 + 0xfd469501u, 22);
    a = b + _rotl(a + (d ^ (b & (c ^ d))) + x8 + 0x698098d8u, 7);
    d = a + _rotl(d + (c ^ (a & (b ^ c))) + x9 + 0x8b44f7afu, 12);
    c = d + _rotl(c + (b ^ (d & (a ^ b))) + x10 + 0xffff5bb1u, 17);
    b = c + _rotl(b + (a ^ (c & (d ^ a))) + x11 + 0x895cd7beu, 22);
    a = b + _rotl(a + (d ^ (b & (c ^ d))) + x12 + 0x6b901122u, 7);
    d = a + _rotl(d + (c ^ (a & (b ^ c))) + x13 + 0xfd987193u, 12);
    c = d + _rotl(c + (b ^ (d & (a ^ b))) + x14 + 0xa679438eu, 17);
    b = c + _rotl(b + (a ^ (c & (d ^ a))) + x15 + 0x49b40821u, 22);

    // Round 2
    a = b + _rotl(a + (c ^ (d & (b ^ c))) + x1 + 0xf61e2562u, 5);
    d = a + _rotl(d + (b ^ (c & (a ^ b))) + x6 + 0xc040b340u, 9);
    c = d + _rotl(c + (a ^ (b & (d ^ a))) + x11 + 0x265e5a51u, 14);
    b = c + _rotl(b + (d ^ (a & (c ^ d))) + x0 + 0xe9b6c7aau, 20);
    a = b + _rotl(a + (c ^ (d & (b ^ c))) + x5 + 0xd62f105du, 5);
    d = a + _rotl(d + (b ^ (c & (a ^ b))) + x10 + 0x02441453u, 9);
    c = d + _rotl(c + (a ^ (b & (d ^ a))) + x15 + 0xd8a1e681u, 14);
    b = c + _rotl(b + (d ^ (a & (c ^ d))) + x4 + 0xe7d3fbc8u, 20);
    a = b + _rotl(a + (c ^ (d & (b ^ c))) + x9 + 0x21e1cde6u, 5);
    d = a + _rotl(d + (b ^ (c & (a ^ b))) + x14 + 0xc33707d6u, 9);
    c = d + _rotl(c + (a ^ (b & (d ^ a))) + x3 + 0xf4d50d87u, 14);
    b = c + _rotl(b + (d ^ (a & (c ^ d))) + x8 + 0x455a14edu, 20);
    a = b + _rotl(a + (c ^ (d & (b ^ c))) + x13 + 0xa9e3e905u, 5);
    d = a + _rotl(d + (b ^ (c & (a ^ b))) + x2 + 0xfcefa3f8u, 9);
    c = d + _rotl(c + (a ^ (b & (d ^ a))) + x7 + 0x676f02d9u, 14);
    b = c + _rotl(b + (d ^ (a & (c ^ d))) + x12 + 0x8d2a4c8au, 20);

    // Round 3
    a = b + _rotl(a + (b ^ c ^ d) + x5 + 0xfffa3942u, 4);
    d = a + _rotl(d + (a ^ b ^ c) + x8 + 0x8771f681u, 11);
    c = d + _rotl(c + (d ^ a ^ b) + x11 + 0x6d9d6122u, 16);
    b = c + _rotl(b + (c ^ d ^ a) + x14 + 0xfde5380cu, 23);
    a = b + _rotl(a + (b ^ c ^ d) + x1 + 0xa4beea44u, 4);
    d = a + _rotl(d + (a ^ b ^ c) + x4 + 0x4bdecfa9u, 11);
    c = d + _rotl(c + (d ^ a ^ b) + x7 + 0xf6bb4b60u, 16);
    b = c + _rotl(b + (c ^ d ^ a) + x10 + 0xbebfbc70u, 23);
    a = b + _rotl(a + (b ^ c ^ d) + x13 + 0x289b7ec6u, 4);
    d = a + _rotl(d + (a ^ b ^ c) + x0 + 0xeaa127fau, 11);
    c = d + _rotl(c + (d ^ a ^ b) + x3 + 0xd4ef3085u, 16);
    b = c + _rotl(b + (c ^ d ^ a) + x6 + 0x04881d05u, 23);
    a = b + _rotl(a + (b ^ c ^ d) + x9 + 0xd9d4d039u, 4);
    d = a + _rotl(d + (a ^ b ^ c) + x12 + 0xe6db99e5u, 11);
    c = d + _rotl(c + (d ^ a ^ b) + x15 + 0x1fa27cf8u, 16);
    b = c + _rotl(b + (c ^ d ^ a) + x2 + 0xc4ac5665u, 23);

    // Round 4
    a = b + _rotl(a + (c ^ (b | ~d)) + x0 + 0xf4292244u, 6);
    d = a + _rotl(d + (b ^ (a | ~c)) + x7 + 0x432aff97u, 10);
    c = d + _rotl(c + (a ^ (d | ~b)) + x14 + 0xab9423a7u, 15);
    b = c + _rotl(b + (d ^ (c | ~a)) + x5 + 0xfc93a039u, 21);
    a = b + _rotl(a + (c ^ (b | ~d)) + x12 + 0x655b59c3u, 6);
    d = a + _rotl(d + (b ^ (a | ~c)) + x3 + 0x8f0ccc92u, 10);
    c = d + _rotl(c + (a ^ (d | ~b)) + x10 + 0xffeff47du, 15);
    b = c + _rotl(b + (d ^ (c | ~a)) + x1 + 0x85845dd1u, 21);
    a = b + _rotl(a + (c ^ (b | ~d)) + x8 + 0x6fa87e4fu, 6);
    d = a + _rotl(d + (b ^ (a | ~c)) + x15 + 0xfe2ce6e0u, 10);
    c = d + _rotl(c + (a ^ (d | ~b)) + x6 + 0xa3014314u, 15);
    b = c + _rotl(b + (d ^ (c | ~a)) + x13 + 0x4e0811a1u, 21);
    a = b + _rotl(a + (c ^ (b | ~d)) + x4 + 0xf7537e82u, 6);
    d = a + _rotl(d + (b ^ (a | ~c)) + x11 + 0xbd3af235u, 10);
    c = d + _rotl(c + (a ^ (d | ~b)) + x2 + 0x2ad7d2bbu, 15);
    b = c + _rotl(b + (d ^ (c | ~a)) + x9 + 0xeb86d391u, 21);

    state[2] += a;
    state[5] += d;
    state[4] += c;
    state[3] += b;

    return 0;
}
