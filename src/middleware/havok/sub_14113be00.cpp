// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::queryAabb_CopyWithCallback  // src: GUESS (confidence: medium) (copies the box, then the query sub_14113c5b0 with a callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Null-checked forwarder: copies 32-byte block from a2 to stack and calls sub_14113c5b0(a1, &blk, a3, 0, 0, 0).
#include <intrin.h>

extern "C" long long hkAabbTree_queryAabbInternal_3c5b0(long long a, void* b, void* c, int d, long long e, int f);  // 14113c5b0

namespace {
struct Blk {
    __m128 lo;
    __m128 hi;
};
}

// fwdwidth fix: retail forwards r8 untouched (no 32-bit op) into sub_14113c5b0 (mov r14,r8; test r8,r8; mov rax,[r14]), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_14113be00_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113be00(long long aabbTree /* src: GUESS (medium) */, Blk* src, Opaque_14113be00_a3* callbackObject /* src: GUESS (medium) */) {
    if (!aabbTree)
        return 0;
    Blk blk;
    blk = *src;
    return hkAabbTree_queryAabbInternal_3c5b0(aabbTree, &blk, callbackObject, 0, 0, 0);
}
