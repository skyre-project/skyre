// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes length as end-src, memmoves to dst, returns dst+length cursor advance)
// sub_140121af0: copies [src, end) to dst via memmove and returns dst + length.
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2

extern "C" unsigned long long sub_140121af0(char* src, unsigned long long end, char* dst) {
    unsigned long long n = end - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return (unsigned long long)dst + n;
}
