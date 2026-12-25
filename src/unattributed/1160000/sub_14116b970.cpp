// name: RefHandlePair::operator=  // src: GUESS (confidence: medium) (copies a reference-counted pointer and the qword behind it: takes the new reference, drops the old one)
// Copy-assign of a two-qword refcounted handle: retain new src[0], release old dst[0], copy both qwords.
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long* sub_14116b970(long long* dst /* src: GUESS (medium) */, long long* src /* src: GUESS (medium) */) {
    if (src[0])
        RefCountImpl_AddRef((void*)src[0]);
    if (dst[0])
        RefCountImpl_Release((void*)dst[0]);  // src: GUESS (low)
    dst[0] = src[0];
    dst[1] = src[1];
    return dst;  // src: GUESS (low)
}
