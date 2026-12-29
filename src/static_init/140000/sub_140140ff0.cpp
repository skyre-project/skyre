// name: CopyStringRange  // src: GUESS (confidence: medium) (computes length from begin/end pointers, memcpy-copies the range to dst, returns dst advanced by len)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140140ff0(long long allocator /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, const char* sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
  unsigned long long n = (unsigned long long)sourceEnd - (unsigned long long)src;
  crt_memmove(dst, src, n);
  return dst + n;
}
