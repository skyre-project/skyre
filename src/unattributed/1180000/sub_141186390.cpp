// name: StrCopySafe  // src: GUESS (confidence: medium) (forwards dst, size, src to a strcpy_s-style copy and returns dst; no owning class)
// sub_141186390: strcpy_s(dst, size, src) wrapper that returns dst
extern "C" void crt_strcpy_s(char* dst, unsigned long long size, const char* src);  // 1415a9870

extern "C" char* sub_141186390(char* dst /* src: GUESS (high) */, size_t size /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    crt_strcpy_s(dst, size, src);
    return dst;
}
