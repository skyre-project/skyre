// name: adler32  // src: LE_MAP (_adler32, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
// sub_140a9a8b0 -- zlib adler32(adler, buf, len): the 5552-byte (0x15B0) blocks run 16 bytes per step.
extern "C" unsigned sub_140a9a8b0(unsigned adler /* src: GUESS (high) */, const unsigned char* buf /* src: GUESS (high) */, unsigned len /* src: GUESS (high) */) {
  unsigned secondSum = adler >> 16;  // src: GUESS (high)
  unsigned firstSum = adler & 0xFFFF;  // src: GUESS (high)
  if (len == 1) {
    firstSum += buf[0];
    if (firstSum >= 65521u) firstSum -= 65521u;
    secondSum += firstSum;
    if (secondSum >= 65521u) secondSum -= 65521u;
    return firstSum | (secondSum << 16);
  }
  if (!buf) return 1;
  if (len < 16) {
    while (len--) {
      firstSum += *buf++;
      secondSum += firstSum;
    }
    if (firstSum >= 65521u) firstSum -= 65521u;
    secondSum %= 65521u;
    return firstSum | (secondSum << 16);
  }
#define A1(i) firstSum += buf[i]; secondSum += firstSum
#define A16 A1(0); A1(1); A1(2); A1(3); A1(4); A1(5); A1(6); A1(7); A1(8); A1(9); A1(10); A1(11); A1(12); A1(13); A1(14); A1(15)
  // NMAX = 5552: largest run where secondSum cannot overflow 32 bits before the modulo.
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
      firstSum %= 65521u;
      secondSum %= 65521u;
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
      firstSum += *buf++;
      secondSum += firstSum;
    }
    firstSum %= 65521u;
    secondSum %= 65521u;
  }
#undef A16
#undef A1
  return firstSum | (secondSum << 16);
}
