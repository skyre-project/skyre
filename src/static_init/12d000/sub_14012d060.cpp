// name: CopyRangeToDst  // src: GUESS (confidence: low) (memmove of [src,end to dst, returns dst plus byte count; no callers or class context)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// Copies [src, end) to dst via memmove; returns dst + byte count.
extern "C" long long sub_14012d060(void* src, long long end, void* dst) {
    long long n = end - (long long)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return (long long)dst + n;
}
