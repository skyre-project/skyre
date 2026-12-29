// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::queryAabb_ToBuffer  // src: GUESS (confidence: medium) (null check, then the query sub_14113c5b0 into a buffer of limited size)
// sub_14113bd10: null-guarded forwarder to sub_14113c5b0(a1, a2, 0, 0, a3, a4); returns 0 if a1 is null.
extern "C" long long hkAabbTree_queryAabbInternal_3c5b0(void* self, void* aabb, int z1, int z2, void* hitsOut, int maxHits);  // 14113c5b0

struct Opaque_14113bd10_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113bd10(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113bd10_a3* hits /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_queryAabbInternal_3c5b0(object, (void*)aabb, 0, 0, hits, maxHits);
    return 0;
}
