// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 advanced by the copied length)
// memmove-style copy of [a2,a3) to a4; returns a4 + (a3 - a2)
extern "C" void* crt_memmove(void* dst, const void* src, long long n);  // 1415a97f2

extern "C" char* sub_140117290(long long allocator /* src: GUESS (medium) */, const void* a2, long long sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long v4;
    v4 = sourceEnd - (long long)a2;
    crt_memmove(a4, a2, v4);
    return &a4[v4];
}
