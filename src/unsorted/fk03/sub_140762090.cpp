// name: BSSmallArray_GetFirstFloat  // src: GUESS (confidence: low) (returns first float of small-buffer container, 0.0f when count at +0x28 is zero)
// sub_140762090: returns first float element of small-buffer container (or 0.0f if count at +0x28 is 0)
extern "C" float sub_140762090(const int* sequence /* src: GUESS (low) */) {
    if (sequence[10] == 0)
        return 0.0f;
    const float* p = (const float*)(sequence + 2);
    if (*sequence >= 0)
        p = *(const float* const*)p;
    return *p;
}
