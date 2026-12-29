// name: CopyRangeToBuffer  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus length; no class context)
// Copy range [src, end) to dst with memmove; return dst + length.
extern "C" void* crt_memmove(void*, const void*, unsigned __int64);  // 1415a97f2

extern "C" char* sub_140130310(__int64 allocator /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
  __int64 n = sourceEnd - (__int64)src;
  crt_memmove(dst, src, (unsigned __int64)n);
  return dst + n;
}
