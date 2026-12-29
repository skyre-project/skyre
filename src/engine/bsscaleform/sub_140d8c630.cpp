// name: GHashsetCachedNodeEntry::GHashsetCachedNodeEntry  // src: GUESS (confidence: medium) (copies next index, hash, string key and counted pointer when the hash code moves an entry)
// copy-constructs a record: two qwords, a sub-object via sub_140cfe4b0, then a refcounted pointer at +0x18
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0

extern "C" unsigned long long* sub_140d8c630(unsigned long long* dst /* src: GUESS (medium) */, unsigned long long* src /* src: GUESS (medium) */) {
    unsigned long long* subRecord = src + 2;  // src: GUESS (medium) sub-object at +0x10
    dst[0] = src[0];
    dst[1] = src[1];
    GStringLH_CopyConstructHelper(dst + 2, subRecord);  // src: GUESS (low)
    unsigned long long rcPtr = subRecord[1];  // src: GUESS (medium) refcounted pointer at +0x18 of source
    if (rcPtr) {
        int* refCount = (int*)(rcPtr + 8);  // src: GUESS (high) refcount at +8 of the target object
        *refCount = *refCount + 1;
        dst[3] = subRecord[1];
    } else {
        dst[3] = 0;
    }
    return dst;  // src: GUESS (low)
}
