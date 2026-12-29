// name: CopyRangeToBuffer  // src: GUESS (confidence: low) (computes length as end minus start, memcpy-like copy into a4, returns a4 advanced by length)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_14011e8d0(void* allocator /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return dst + n;
}
