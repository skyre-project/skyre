// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::queryAabb_WithCallback  // src: GUESS (confidence: medium) (null check, then the query sub_14113c5b0 with a callback)
// sub_14113bd40: null-guarded forwarder to sub_14113c5b0 with zeroed trailing args.
extern "C" long long hkAabbTree_queryAabbInternal_3c5b0(void*, void*, void*, int, void*, int);  // 14113c5b0

// fwdwidth fix: retail forwards r8 untouched (no 32-bit op) into sub_14113c5b0 (mov r14,r8; test r8,r8; mov rax,[r14]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_14113bd40_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113bd40(void* object /* src: GUESS (low) */, long long aabb /* src: GUESS (medium) */, Opaque_14113bd40_a3* callbackObject /* src: GUESS (medium) */) {
    if (object)
        return hkAabbTree_queryAabbInternal_3c5b0(object, (void*)aabb, callbackObject, 0, nullptr, 0);
    return 0;
}
