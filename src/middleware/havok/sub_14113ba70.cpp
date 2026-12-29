// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::queryAabb_WithCallback  // src: GUESS (confidence: medium) (null check, then the query sub_14113c2a0 with a callback)
// sub_14113ba70: returns sub_14113c2a0(a1, a2, a3, 0, 0, 0) if a1 is non-null, else 0.
extern "C" long long hkAabbTree_queryAabbInternal_3c2a0(void* self, unsigned short* aabb, void* callbackObject, int a4, void* hitsOut, int maxHits);  // 14113c2a0

// fwdwidth fix: retail forwards r8 untouched (no 32-bit op) into sub_14113c2a0 (mov r14,r8; test r8,r8; mov rax,[r14]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_14113ba70_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113ba70(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113ba70_a3* callbackObject /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_queryAabbInternal_3c2a0(object, (unsigned short*)aabb, callbackObject, 0, 0, 0);
    return 0;
}
