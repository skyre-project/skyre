// name: CopyRangeMemmove  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus byte length; looks like an STL copy helper)
// Copies [a2, a3) to a4 via memmove and returns a4 + length.
extern "C" void* crt_memmove(void*, const void*, __int64);  // 1415a97f2

extern "C" char* sub_14012ce50(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
    __int64 v4 = sourceEnd - (__int64)a2;
    crt_memmove(a4, a2, v4);
    return &a4[v4];
}
