#include <stddef.h>
// name: FindFirstNotOf  // src: GUESS (confidence: medium) (builds a 256-entry byte table from the set, returns the first input byte not in it, else -1)
// sub_14013c390 -- find_first_not_of(const char* s, size_t n, size_t /*pos*/, const char* set,
// size_t setLen): builds a 256-entry lookup table of the bytes in `set`, then returns the index of
// the first byte of `s` not in the set, or -1.  (setLen is clamped to 0 on pointer wraparound.)
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8: memset

extern "C" long long sub_14013c390(const unsigned char* s, ptrdiff_t n, long long, const unsigned char* set, long long setLen) {
  if (n != 0) {
    char table[256];
    crt_memset(table, 0, 0x100);
    if (set + setLen < set) setLen = 0;
    if (setLen != 0) {
      const unsigned char* it = set;
      do {
        const unsigned char* cur = it++;
        table[*cur] = 1;
      } while ((long long)(it - set) != setLen);
    }
    for (const unsigned char* c = s; c < s + n; ++c) {
      if (table[*c] == 0) return c - s;
    }
  }
  return -1;
}
