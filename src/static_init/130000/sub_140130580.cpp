// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes byte count from src to end, memmove-copies to dst, returns dst advanced by count)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// Copies [src, end) to dst via memmove; returns dst + (end - src).
extern "C" void* sub_140130580(void* src, unsigned long long end, void* dst) {
    unsigned long long n = end - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
