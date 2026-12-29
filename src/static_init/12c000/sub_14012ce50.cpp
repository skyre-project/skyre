// name: CopyRangeMemmove  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus byte length; looks like an STL copy helper)
// Copies [a2, a3) to a4 via memmove and returns a4 + length.
extern "C" void* crt_memmove(void*, const void*, __int64);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14012ce50(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 size = sourceEnd - (__int64)src;
    crt_memmove(dst, src, size);
    return &dst[size];
}
