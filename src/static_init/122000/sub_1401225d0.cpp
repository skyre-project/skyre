// name: StringEqual  // src: GUESS (confidence: medium) (MSVC std::string layout SSO at 16-byte threshold; compares lengths, then memcmp-style equality)
extern "C" int crt_memcmp(void* a, void* b, unsigned long long n);  // 1415a9804

extern "C" bool sub_1401225d0(void* Buf1, void* Buf2) {
    unsigned long long* b1 = (unsigned long long*)Buf1;
    unsigned long long* b2 = (unsigned long long*)Buf2;
    void* p2 = (void*)b2;
    if (b2[3] >= 0x10ull)
        p2 = (void*)b2[0];
    void* p1 = (void*)b1;
    if (b1[3] >= 0x10ull)
        p1 = (void*)b1[0];
    unsigned long long n = b1[2];
    return n == b2[2] && crt_memcmp(p1, p2, n) == 0;
}
