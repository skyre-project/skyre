// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::queryAabb_ToBuffer  // src: GUESS (confidence: medium) (null check, then the query sub_14113c800 into a buffer of limited size)
// sub_14113be40: null-guarded forwarder to sub_14113c800 (zeroes args 3 and 4).
extern "C" __int64 hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void*, void*, unsigned __int64, int, __int64, int);  // 14113c800

extern "C" __int64 sub_14113be40(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, __int64 hits /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(object, (void*)aabb, 0, 0, hits, maxHits);
    return 0;
}
