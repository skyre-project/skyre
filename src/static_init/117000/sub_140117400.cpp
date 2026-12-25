// name: CopyRangeToBuffer  // src: GUESS (confidence: medium) (computes length as end-src, bulk-copies via sub_1415a97f2, returns dst advanced by length)
extern "C" char* sub_1415a97f2_thunk_unused_placeholder_never_used(void);
extern "C" void* crt_memmove(void* dst, void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140117400(char* src, char* end, char* dst) {
    long long n = end - src;
    crt_memmove(dst, src, (unsigned long long)n);
    return dst + n;
}
