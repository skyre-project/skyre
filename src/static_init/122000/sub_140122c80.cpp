// name: BufferEquals  // src: GUESS (confidence: medium) (checks lengths match, then memcmp-style compare returns zero; free helper)
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

extern "C" bool sub_140122c80(const void* a1, size_t a2, const void* a3, size_t a4) {
    return a2 == a4 && crt_memcmp(a1, a3, a2) == 0;
}
