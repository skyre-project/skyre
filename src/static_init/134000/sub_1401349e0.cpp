// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes byte length from begin/end pointers, memcpy-style copies it, returns dst+length std-style c)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_1401349e0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}
