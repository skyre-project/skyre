// name: StringEqual  // src: GUESS (confidence: medium) (MSVC std::string layout SSO at 16-byte threshold; compares lengths, then memcmp-style equality)
extern "C" int crt_memcmp(void* a, void* b, unsigned long long n);  // 1415a9804

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1401225d0(void* Buf1, void* Buf2) {
    unsigned long long* b1 = (unsigned long long*)Buf1;
    unsigned long long* b2 = (unsigned long long*)Buf2;
    void* rightChars = (void*)b2;
    if (b2[3] >= 0x10ull)
        rightChars = (void*)b2[0];
    void* leftChars = (void*)b1;
    if (b1[3] >= 0x10ull)
        leftChars = (void*)b1[0];
    unsigned long long n = b1[2];
    return n == b2[2] && crt_memcmp(leftChars, rightChars, n) == 0;
}
