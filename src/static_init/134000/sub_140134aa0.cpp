// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes byte count as end minus begin, memcpy-style copy into dst, returns dst plus count)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_140134aa0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (unsigned long long)n);
    return (long long)a3 + n;
}
