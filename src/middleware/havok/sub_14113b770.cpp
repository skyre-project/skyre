// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::queryAabb_ToBuffer  // src: GUESS (confidence: medium) (null check, then the query sub_14113bf70 into a buffer of limited size)
// sub_14113b770: null-guarded tail forwarder to sub_14113bf70 (zero-fills args 3-4)
extern "C" long long hkAabbTree_queryAabbInternal_3bf70(void* self, unsigned short* aabb, int callbackObject, int a4, void* hitsOut, int maxHits);  // 14113bf70

struct Opaque_14113b770_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113b770(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113b770_a3* hits /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_queryAabbInternal_3bf70(object, (unsigned short*)aabb, 0, 0, hits, maxHits);
    return 0;
}
