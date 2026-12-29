// name: CopyTrivialRange  // src: GUESS (confidence: medium) (computes end-begin, memcpy's that many bytes to dst, returns dst+n STL copy idiom)
extern "C" void* crt_memmove(void* dst, void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140120470(char* Src, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return dst + n;
}
