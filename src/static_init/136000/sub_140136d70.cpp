// name: CopyRangeAndReturnEnd  // src: GUESS (confidence: medium) (computes length as a2-Src, memcpy-like copy to a3, returns a3+length std::copy-style)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_140136d70(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)v4);
    return (long long)dst + v4;
}
