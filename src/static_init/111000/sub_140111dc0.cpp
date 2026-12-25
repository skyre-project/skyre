// name: CompareSizedBuffers  // src: GUESS (confidence: medium) (memcmp over min length, then orders by length on tie, like string compare)
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

extern "C" int sub_140111dc0(const void* a1, size_t leftSize /* src: GUESS (medium) */, const void* a3, size_t rightSize /* src: GUESS (medium) */) {
    size_t n = leftSize;
    if (rightSize < leftSize)
        n = rightSize;
    int r = crt_memcmp(a1, a3, n);
    if (!r) {
        if (leftSize >= rightSize)
            return leftSize > rightSize;
        return -1;
    }
    return r;
}
