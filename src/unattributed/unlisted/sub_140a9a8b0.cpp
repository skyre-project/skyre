// name: adler32  // src: LE_MAP (_adler32, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include "skd_ints.h"
// sub_140a9a8b0 -- zlib adler32(adler, buf, len): the 5552-byte (0x15B0) blocks run 16 bytes per step.
extern "C" unsigned sub_140a9a8b0(unsigned adler /* src: GUESS (high) */, const unsigned char* buf /* src: GUESS (high) */, unsigned len /* src: GUESS (high) */) {
  unsigned s2 = adler >> 16;  // src: GUESS (high)
  unsigned s1 = adler & 0xFFFF;  // src: GUESS (high)
  if (len == 1) {
    s1 += buf[0];
    if (s1 >= 65521u) s1 -= 65521u;
    s2 += s1;
    if (s2 >= 65521u) s2 -= 65521u;
    return s1 | (s2 << 16);
  }
  if (!buf) return 1;
  if (len < 16) {
    while (len--) {
      s1 += *buf++;
      s2 += s1;
    }
    if (s1 >= 65521u) s1 -= 65521u;
    s2 %= 65521u;
    return s1 | (s2 << 16);
  }
#define A1(i) s1 += buf[i]; s2 += s1
#define A16 A1(0); A1(1); A1(2); A1(3); A1(4); A1(5); A1(6); A1(7); A1(8); A1(9); A1(10); A1(11); A1(12); A1(13); A1(14); A1(15)
  // NMAX = 5552: largest run where s2 cannot overflow 32 bits before the modulo.
  if (len >= 0x15B0) {
    u64 blocks = len / 0x15B0;  // src: GUESS (high)
    do {
      len -= 0x15B0;
      unsigned n = 0x15B;  // src: GUESS (high)
      do {
        A16;
        buf += 16;
        --n;
      } while (n);
      s1 %= 65521u;
      s2 %= 65521u;
      --blocks;
    } while (blocks);
  }
  if (len) {
    if (len >= 16) {
      unsigned long long n = len >> 4;  // src: GUESS (high)
      do {
        len -= 16;
        A16;
        buf += 16;
        --n;
      } while (n);
    }
    for (; len; --len) {
      s1 += *buf++;
      s2 += s1;
    }
    s1 %= 65521u;
    s2 %= 65521u;
  }
#undef A16
#undef A1
  return s1 | (s2 << 16);
}
