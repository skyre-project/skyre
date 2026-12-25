// name: StrFindSubstring  // src: GUESS (confidence: medium) (memchr for first byte, memcmp per candidate, returns offset or -1; std::string::find core)
// sub_140115560 -- std::char_traits-style substring search (std::string::find(needle, pos, needleLen) core):
// search `hay[0..size)` for `needle[0..nlen)` starting at `pos`; returns the match offset or (size_t)-1.
// Empty needle matches at pos; otherwise memchr for the first byte (static memchr sub_1415a9828) then
// memcmp (static sub_1415a9804) at each candidate up to hay+size-nlen.
typedef unsigned long long u64;
extern "C" void* crt_memchr(const void* p, int c, u64 n);  // 1415a9828: memchr
extern "C" int   crt_memcmp(const void* a, const void* b, u64 n);  // 1415a9804: memcmp

extern "C" u64 sub_140115560(long long hay, u64 size, u64 pos, const char* needle, u64 nlen) {
  if (nlen <= size && pos <= size - nlen) {
    if (nlen == 0) return pos;
    char first = *needle;
    long long last = (hay - nlen) + size;
    long long q = hay + pos;
    long long p = (long long)crt_memchr((void*)q, first, (last + 1) - q);
    while (p != 0) {
      if (crt_memcmp((void*)p, needle, nlen) == 0) return p - hay;
      p = p + 1;
      p = (long long)crt_memchr((void*)p, first, (last + 1) - p);
    }
  }
  return (u64)-1;
}
