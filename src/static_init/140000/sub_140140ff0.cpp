// name: CopyStringRange  // src: GUESS (confidence: medium) (computes length from begin/end pointers, memcpy-copies the range to dst, returns dst advanced by len)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140140ff0(long long allocator /* src: GUESS (medium) */, const char* a2, const char* sourceEnd /* src: GUESS (medium) */, char* a4) {
  unsigned long long n = (unsigned long long)sourceEnd - (unsigned long long)a2;
  crt_memmove(a4, a2, n);
  return a4 + n;
}
