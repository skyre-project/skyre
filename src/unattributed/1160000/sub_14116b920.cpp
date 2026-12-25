// name: CopyAssignRefCountedPair  // src: GUESS (confidence: low) (null-checked call on the first pointer looks like AddRef, then copies both 8-byte fields and returns)
// Copy 16-byte pointer pair from *a2 to *a1 (releasing a2->first if non-null); returns a1.
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" void* sub_14116b920(void** dst /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */) {
    if (*src) {
        RefCountImpl_AddRef(*src);
    }
    dst[0] = src[0];
    dst[1] = src[1];
    return dst;  // src: GUESS (low)
}
