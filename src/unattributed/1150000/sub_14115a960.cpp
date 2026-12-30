// name: ForwardBoundsExtentQuery  // src: GUESS (confidence: low) (computes a1[4]-a1[3] extent, copies base and extent to stack, forwards to sub_14115afc0; no callers )
// sub_14115a960: builds (a1[4]-a1[3]) and a1[3] on the stack and forwards to sub_14115afc0.
#include <intrin.h>

namespace {
// Struct_14115a960_bounds: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14115a960_bounds {
    unsigned char _pad_0[0x20];
    unsigned long long treeHandle;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14115a960_bounds) == 0x28, "Struct_14115a960_bounds layout");
}

// Opaque_14115a960_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14115a960_owner;

extern "C" long long hkKdTree_QueryAabb(void* a, void* b, unsigned long long c, void* d, void* e, long long f, long long g);  // 14115afc0

extern "C" long long sub_14115a960(__m128* bounds /* src: GUESS (low) array of 128-bit bounds vectors */, long long ctxA /* src: GUESS (low) passed through to callee */, long long ctxB /* src: GUESS (low) passed through to callee */) {
    __m128 minCorner = bounds[3];  // src: GUESS (medium) a1[3] used as base point
    __m128 extent = _mm_sub_ps(bounds[4], minCorner);  // src: GUESS (medium) a1[4] - a1[3]
    unsigned long long tag = ((Struct_14115a960_bounds*)bounds)->treeHandle;  // src: GUESS (low) value at +0x20
    Opaque_14115a960_owner* owner = (Opaque_14115a960_owner*)*(void**)bounds;  // src: GUESS (low) first pointer of bounds
    __m128 extentBuf = extent;  // src: GUESS (medium) stack copy of extent
    __m128 baseBuf = minCorner;  // src: GUESS (medium) stack copy of base point
    return hkKdTree_QueryAabb(owner, owner, tag, &extentBuf, &baseBuf, ctxA, ctxB);
}
