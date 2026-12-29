// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::queryAabb_ToBuffer  // src: GUESS (confidence: medium) (null check, then the query sub_14113c2a0 into a buffer of limited size)
// sub_14113ba40: if a1 is non-null, forwards (a1,a2,0,0,a3,a4) to sub_14113c2a0; else returns 0.
extern "C" long long hkAabbTree_queryAabbInternal_3c2a0(void* self, unsigned short* aabb, int callbackObject, int a4, void* hitsOut, int maxHits);  // 14113c2a0

struct Opaque_14113ba40_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113ba40(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113ba40_a3* hits /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_queryAabbInternal_3c2a0(object, (unsigned short*)aabb, 0, 0, hits, maxHits);
    return 0;
}
