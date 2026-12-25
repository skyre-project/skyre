// name: hkKdTree_QueryAabb  // src: GUESS (confidence: medium) (goes down a tree that is split along one axis at each node, and compares boxes of 16 bits at the end)
// Collects the numbers of all boxes in a tree that touch a box.
#include "havok_object.h"
#include "havok_simd.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];  // the allocator for temporary containers

namespace {
struct TreeNode {  // src: SHAPE
    unsigned link;  // 00  a leaf: the first box, or kEmptyLeaf; else kInner, the way to the children in bytes, and the axis in the lowest two bits
    union {
        int boxCount;                   // 04  of a leaf
        unsigned short limits[2];       // 04  of an inner node: where the second child begins, and where the first one ends
    };
};
struct TreeBox {  // src: SHAPE
    unsigned short low[3];  // 00
    unsigned short unk06;
    unsigned key;                       // 08
    unsigned short high[3];             // 0C
    unsigned short unk12;
    unsigned secondKey;  // 14
    unsigned long long unk18;
};
static_assert(sizeof(TreeBox) == 0x20, "tree box layout");
struct Hit {
    unsigned key, secondKey;
};
struct Aabb {  // hkAabb
    __m128 low, high;
};
constexpr unsigned kInner = 0x80000000;
constexpr unsigned kEmptyLeaf = 0x7FFFFFFF;

__forceinline __m128 Place(const unsigned short* steps, __m128 scale, __m128 offset) {
    return _mm_add_ps(_mm_mul_ps(_mm_setr_ps(steps[0], steps[1], steps[2], 0.0f), scale), offset);
}
}

extern "C" void sub_14115afc0(void* self, const TreeNode* node, const TreeBox* boxes, const __m128* size, const __m128* offset, const Aabb* aabb,
                              clib::hkArrayOf<Hit>* hits) {
    constexpr float kStep = 1.52597e-05f;  // a little more than 1 / 65535
    if (node->link & kInner) {
        const int axis = node->link & 3;
        const TreeNode* children = (const TreeNode*)((const char*)node + (node->link & 0x7FFFFFFC));
        const float axisSize = ((const float*)size)[axis], axisOffset = ((const float*)offset)[axis];
        const float secondLow = (float)node->limits[0] * kStep * axisSize + axisOffset;
        if (secondLow > ((const float*)&aabb->high)[axis]) {
            sub_14115afc0(self, &children[0], boxes, size, offset, aabb, hits);
            return;
        }
        const float firstHigh = (float)node->limits[1] * kStep * axisSize + axisOffset;
        if (firstHigh >= ((const float*)&aabb->low)[axis])
            sub_14115afc0(self, &children[0], boxes, size, offset, aabb, hits);
        sub_14115afc0(self, &children[1], boxes, size, offset, aabb, hits);
        return;
    }
    if (node->link == kEmptyLeaf)
        return;
    const TreeBox* box = &boxes[node->link];
    for (int i = 0; i < node->boxCount; ++i, ++box) {
        const __m128 step = _mm_mul_ps(*size, _mm_castsi128_ps(_mm_set1_epi32(0x37800200)));
        const __m128 isBelow = _mm_cmple_ps(Place(box->low, step, *offset), aabb->high);
        const __m128 isAbove = _mm_cmple_ps(aabb->low, Place(box->high, step, *offset));
        if ((_mm_movemask_ps(_mm_and_ps(isAbove, isBelow)) & 7) != 7)
            continue;
        const Hit hit = {box->key, box->secondKey};
        if (hits->size == (hits->capacityAndFlags & havok::kArrayCapacityMask))
            hkArrayUtil_reserveMore(hkContainerTempAllocator_s_alloc, hits, sizeof(Hit));
        hits->items[hits->size] = hit;
        ++hits->size;
    }
}
