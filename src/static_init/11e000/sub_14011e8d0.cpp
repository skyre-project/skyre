// name: CopyRangeToBuffer  // src: GUESS (confidence: low) (computes length as end minus start, memcpy-like copy into a4, returns a4 advanced by length)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_14011e8d0(void* allocator /* src: GUESS (medium) */, const char* a2, long long sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long n = sourceEnd - (long long)a2;
    crt_memmove(a4, a2, (unsigned long long)n);
    return a4 + n;
}
