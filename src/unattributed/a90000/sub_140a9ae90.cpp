// name: crc32_update  // src: GUESS (confidence: high) (zlib-style slice-by-4 CRC32 table loop, inverts crc on entry and exit)
// sub_140a9ae90 -- zlib crc32 core (slice-by-4 over a 4 x 256 table at 0x1419b7550, word loop unrolled 8x).
#include "global_names.h"  // global names
extern "C" unsigned DAT_1419b7550[];
extern "C" unsigned sub_140a9ae90(unsigned crc /* src: GUESS (high) */, const unsigned char* buf /* src: GUESS (high) */, unsigned len /* src: GUESS (high) */) {
    unsigned c = ~crc;  // src: GUESS (medium) running CRC state, inverted on entry
    // Byte-at-a-time until buf is 4-byte aligned, so the word loops can read unsigned values.
    while (len) {
        if (((unsigned long long)buf & 3) == 0) break;
        c = (c >> 8) ^ Table_crc32_update[(unsigned char)(c ^ *buf++)];
        --len;
    }
#define CRC_WORD(p) \
    c ^= *(const unsigned*)(p); \
    c = Table_crc32_update[(unsigned char)c + 0x300] ^ Table_crc32_update[(unsigned char)(c >> 8) + 0x200] ^ \
        Table_crc32_update[(unsigned char)(c >> 16) + 0x100] ^ Table_crc32_update[c >> 24]
    // Main loop: 32 bytes per iteration.
    if (len >= 0x20) {
        unsigned long long n = len >> 5;  // src: GUESS (high) iteration count of 32-byte blocks
        do {
            CRC_WORD(buf);
            CRC_WORD(buf + 4);
            CRC_WORD(buf + 8);
            CRC_WORD(buf + 12);
            CRC_WORD(buf + 16);
            CRC_WORD(buf + 20);
            CRC_WORD(buf + 24);
            CRC_WORD(buf + 28);
            len -= 0x20;
            buf += 0x20;
            --n;
        } while (n);
    }
    // Tail: remaining whole words.
    if (len >= 4) {
        unsigned long long n = len >> 2;  // src: GUESS (high) iteration count of 4-byte words
        do {
            len -= 4;
            CRC_WORD(buf);
            buf += 4;
            --n;
        } while (n);
    }
#undef CRC_WORD
    // Trailing bytes.
    while (len) {
        c = (c >> 8) ^ Table_crc32_update[(unsigned char)(c ^ *buf++)];
        --len;
    }
    return ~c;
}
