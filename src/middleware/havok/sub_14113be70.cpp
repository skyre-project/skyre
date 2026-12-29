// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::queryAabb_WithCallback  // src: GUESS (confidence: medium) (null check, then the query sub_14113c800 with a callback)
// sub_14113be70: if a1 is non-null, forward to sub_14113c800 with zeroed extra args; else return 0.
extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* self, void* queryAabb, void* customFilter, int a4, void* outputCursor, int maxResults);  // 14113c800

// fwdwidth fix: retail forwards r8 untouched (no 32-bit op) into sub_14113c800 (mov r14,r8; test r8,r8; mov rax,[r14]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_14113be70_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113be70(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113be70_a3* callbackObject /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(object, (void*)aabb, callbackObject, 0, 0, 0);
    return 0;
}
