// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 advanced by the copied length)
// memmove-style copy of [a2,a3) to a4; returns a4 + (a3 - a2)
extern "C" void* crt_memmove(void* dst, const void* src, long long n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140117290(long long allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long size;
    size = sourceEnd - (long long)src;
    crt_memmove(dst, src, size);
    return &dst[size];
}
