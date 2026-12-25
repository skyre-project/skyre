// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::queryAabb_WithCallback  // src: GUESS (confidence: medium) (null check, then the query sub_14113bf70 with a callback)
// sub_14113b7a0: null-guarded forwarder to sub_14113bf70 with zeroed trailing args
extern "C" __int64 hkAabbTree_queryAabbInternal_3bf70(void* a, unsigned short* b, void* c, int d, __int64 e, int f);  // 14113bf70

// fwdwidth fix: retail forwards r8 untouched (no 32-bit op) into sub_14113bf70 (mov r14,r8; test r8,r8; mov rax,[r14]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_14113b7a0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_14113b7a0(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113b7a0_a3* callbackObject /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_queryAabbInternal_3bf70(object, (unsigned short*)aabb, callbackObject, 0, 0, 0);
    return 0;
}
