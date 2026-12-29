// name: MemCopyRangeAdvance  // src: GUESS (confidence: medium) (computes length as end minus begin, memmoves that many bytes to destination, returns destination plu)
// sub_1401187b0: copy [Src, a2) to a3 via memmove and return a3 + length
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

extern "C" __int64 sub_1401187b0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  __int64 n = sourceEnd - (__int64)Src;
  crt_memmove(dst, Src, (unsigned long long)n);
  return (__int64)dst + n;
}
