// name: hkAabbTreeQueryUtils_castAabb  // src: GUESS (confidence: medium) (hkCpuWorldLinearCastJob, sub_1411259e0, sweeps a box through the world's AABB tree with it; the folder's class)
// sub_141139950: sweeps a box (the cast's half extents grown by `radius`) from `from` to `to` through a tree of
// quantized AABBs, walked without a stack (every node knows the next node to visit when its subtree is skipped). A
// leaf the sweep reaches goes to the collector, which returns the fraction the sweep may still go; without a collector
// the leaves' user data are written out, up to `maxLeaves`. Returns the number of leaves reached.
#include "havok_simd.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_141139950_node {  // a node of the tree, quantized
    unsigned short upper[3];            // 00 the box's upper corner
    unsigned short lower[3];            // 06 its lower corner
    unsigned char _pad_C[0x4];
    union {
        unsigned short firstChild;      // 10 an inner node's first child
        unsigned long long userData;    // 10 a leaf's data
    };
    unsigned short flags;               // 18 kLeaf
    unsigned short skipIndex;           // 1A the node after this subtree, kNoNode at the end
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141139950_node) == 0x20, "Struct_141139950_node layout");

struct Struct_141139950_tree {
    unsigned char _pad_0[0x10];
    const Struct_141139950_node* root;  // 10
    unsigned char _pad_18[0x8];
    unsigned char nodes[0x20];          // 20 where the nodes are kept (sub_141135e30 finds one)
    __m128 offset;                      // 40
    unsigned char _pad_50[0x20];
    __m128 scale;  // 70
};
static_assert(sizeof(Struct_141139950_tree) == 0x80, "Struct_141139950_tree layout");

struct Struct_141139950_cast {  // the sweep
    __m128 from;                        // 00
    __m128 to;                          // 10
    __m128 halfExtents;                 // 20
};
static_assert(sizeof(Struct_141139950_cast) == 0x30, "Struct_141139950_cast layout");

struct Struct_141139950_collector {
    virtual void vf0();
    virtual float addLeaf(const Struct_141139950_node* leaf);  // 08 returns the fraction the sweep may still go  src: GUESS (medium)
};

typedef Struct_141139950_node Node;

const unsigned short kLeaf = 0x8000;  // src: GUESS (high)
const unsigned short kNoNode = 0x7FFF;  // src: GUESS (high)

__forceinline __m128 Dequantize(const unsigned short* corner, const Struct_141139950_tree* tree) {
    const __m128 quantized = _mm_setr_ps((float)(corner[0] << 15), (float)(corner[1] << 15), (float)(corner[2] << 15), 0.0f);
    return _mm_sub_ps(_mm_mul_ps(quantized, tree->scale), tree->offset);
}
}

extern "C" __m128 DAT_1419ba670;  // zero
extern "C" __m128 DAT_1419ba680;  // what a zero direction lane is divided as
extern "C" __m128 DAT_141a98810;  // 1 / 0 for such a lane
extern "C" __m128 DAT_141829440;  // the whole sweep (fraction 1)
extern "C" const Node* hkAabbTreeNodeManager_getNode_Aabb16_35e30(const void* nodes, unsigned int index);  // 141135e30: the node with that index

extern "C" int sub_141139950(const Struct_141139950_tree* tree /* src: GUESS (high) */, const void* unused /* src: GUESS (high) unused */,
                             const Struct_141139950_cast* cast /* src: GUESS (high) */, Struct_141139950_collector* collector /* src: GUESS (high) */,
                             float radius /* src: GUESS (medium) */, unsigned long long* leavesOut /* src: GUESS (medium) */, int maxLeaves /* src: GUESS (medium) */) {
    if (!tree)
        return 0;
    const Node* node = tree->root;
    if (!node)
        return 0;

    int numLeaves = 0;
    __m128 earlyOut = kVec4_1;
    const __m128 from = cast->from;
    const __m128 direction = _mm_sub_ps(cast->to, from);
    const __m128 grow = _mm_add_ps(_mm_set1_ps(radius), cast->halfExtents);
    const __m128 flat = _mm_cmpeq_ps(kVec4_Zero_copy2, direction);
    const __m128 divisor = WithW(_mm_or_ps(_mm_and_ps(flat, kVec4_1_copy3), _mm_andnot_ps(flat, direction)), kVec4_1_copy3);
    const __m128 inverse = _mm_or_ps(_mm_andnot_ps(flat, FastReciprocal(divisor)), _mm_and_ps(flat, kVec4_HugeInverseOfZero));

    while (true) {
        const __m128 upper = _mm_add_ps(Dequantize(node->upper, tree), grow);
        const __m128 lower = _mm_sub_ps(Dequantize(node->lower, tree), grow);
        const Node* next = node->skipIndex == kNoNode ? nullptr : hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodes, node->skipIndex);

        const __m128 tLower = _mm_mul_ps(_mm_sub_ps(lower, from), inverse);
        const __m128 tUpper = _mm_mul_ps(_mm_sub_ps(upper, from), inverse);
        const __m128 tNear = _mm_min_ps(tLower, tUpper);
        const __m128 tFar = _mm_max_ps(tLower, tUpper);
        const __m128 enter = _mm_max_ps(_mm_max_ps(tNear, kVec4_Zero_copy2), _mm_max_ps(Splat<1>(tNear), Splat<2>(tNear)));
        const __m128 leave = _mm_min_ps(_mm_min_ps(tFar, earlyOut), _mm_min_ps(Splat<1>(tFar), Splat<2>(tFar)));
        if (_mm_movemask_ps(_mm_cmplt_ps(enter, leave)) & 1) {
            if (!(node->flags & kLeaf)) {
                node = hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodes, node->firstChild);
                continue;
            }
            if (collector) {
                earlyOut = _mm_set1_ps(collector->addLeaf(node));
            } else if (leavesOut) {
                *leavesOut++ = node->userData;
                if (numLeaves >= maxLeaves)
                    return numLeaves;
            }
            ++numLeaves;
        }
        node = next;
        if (!node)
            return numLeaves;
    }
}
