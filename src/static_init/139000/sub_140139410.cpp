// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes length from a2 to a3, memcpy-style copies it to a4, returns a4 plus length)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_140139410(void* allocator /* src: GUESS (medium) */, const char* a2, const char* sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long n = sourceEnd - a2;
    crt_memmove(a4, a2, (unsigned long long)n);
    return a4 + n;
}
