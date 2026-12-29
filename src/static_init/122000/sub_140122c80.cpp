// name: BufferEquals  // src: GUESS (confidence: medium) (checks lengths match, then memcmp-style compare returns zero; free helper)
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

extern "C" bool sub_140122c80(const void* lhs /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const void* rhs /* src: GUESS (medium) */, size_t a4) {
    return count == a4 && crt_memcmp(lhs, rhs, count) == 0;
}
