// havok_aabb_tree.h -- hkAabbTree, a binary tree of boxes: its nodes are numbers into one array (hkAabbTreeNodeManager), in 16 or
// 32 bits, and the boxes are either full ones or quantized to 16 bits.
// Names src: HAVOK_SDK (hkAabbTree, hkAabbTreeNode, hkAabbTreeAabb16) and GUESS (confidence: high) for the fields
#pragma once
#include <stddef.h>
#include "havok_bit_flags.h"
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkAabb.h"

namespace havok {

struct QuantizedAabb {      // hkAabbTreeAabb16
    unsigned short max[3];  // 00
    unsigned short min[3];  // 06
};

template <class Volume, class Index> struct AabbTreeNode {
    Volume volume;            // 00
    union {                   // 10 or 20
        Index children[2];    // of an inner node
        const void* userData;  // of a leaf
    };
    Index parent;             // the top bit is set in a leaf
    Index next;               // the node to go on with if this one is of no interest
};
typedef AabbTreeNode<QuantizedAabb, unsigned short> AabbTreeNode16;   // boxes and numbers of 16 bits
typedef AabbTreeNode<QuantizedAabb, unsigned int> AabbTreeNodeMixed;  // boxes of 16 bits, numbers of 32
typedef AabbTreeNode<hkAabb, unsigned int> AabbTreeNode32;
static_assert(sizeof(AabbTreeNode16) == 0x20 && offsetof(AabbTreeNode16, children) == 0x10 && offsetof(AabbTreeNode16, parent) == 0x18 && offsetof(AabbTreeNode16, next) == 0x1A, "AabbTreeNode16 layout");
static_assert(sizeof(AabbTreeNodeMixed) == 0x20 && offsetof(AabbTreeNodeMixed, parent) == 0x18 && offsetof(AabbTreeNodeMixed, next) == 0x1C, "AabbTreeNodeMixed layout");
static_assert(sizeof(AabbTreeNode32) == 0x30 && offsetof(AabbTreeNode32, children) == 0x20 && offsetof(AabbTreeNode32, parent) == 0x28 && offsetof(AabbTreeNode32, next) == 0x2C, "AabbTreeNode32 layout");

template <class Index> constexpr Index kLeaf = (Index)((Index)1 << (sizeof(Index) * 8 - 1));
template <class Index> constexpr Index kNoNode = (Index)(kLeaf<Index> - 1);
constexpr int kMoreNodes = 0x80;  // what the pool grows by

template <class Node> struct AabbTreeNodes {                     // hkAabbTreeNodeManager
    typedef decltype(Node::parent) Index;
    clib::hkArrayOf<Node> nodes;      // 00
    clib::hkArrayOf<Index> freeList;  // 10
};

template <class Node> struct AabbTree {  // hkAabbTree
    typedef decltype(Node::parent) Index;
    const void* vtbl;             // 00
    unsigned char unk08[8];       // 08
    Node* rootNode;               // 10
    Index rootIndex;              // 18
    int numLeaves;                // 1C
    AabbTreeNodes<Node> pool;     // 20
    __m128 offsetLow;             // 40  for quantized boxes: what to add before the scale
    __m128 offsetHigh;            // 50
    __m128 scale;                 // 60
    __m128 inverseScale;          // 70
};
static_assert(offsetof(AabbTree<AabbTreeNode16>, numLeaves) == 0x1C && offsetof(AabbTree<AabbTreeNode32>, numLeaves) == 0x1C &&
              offsetof(AabbTree<AabbTreeNode16>, pool) == 0x20 && offsetof(AabbTree<AabbTreeNode16>, scale) == 0x60, "AabbTree layout");

// Coordinates in the units of a tree, as whole numbers of 31 bits whose upper 16 are kept.
__forceinline void Quantize(__m128 value, unsigned short (&result)[3]) {
    constexpr float kMax = 2147352576.0f;  // the largest number that stays below 2^31
    const __m128 clamped = _mm_max_ps(_mm_min_ps(value, _mm_set1_ps(kMax)), _mm_setzero_ps());
    const __m128i fixed = _mm_cvttps_epi32(clamped);
    result[0] = (unsigned short)((unsigned int)_mm_cvtsi128_si32(fixed) >> 15);
    result[1] = (unsigned short)((unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(fixed, 4)) >> 15);
    result[2] = (unsigned short)((unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(fixed, 8)) >> 15);
}

template <class Tree> __forceinline QuantizedAabb Quantize(const Tree& tree, const hkAabb& aabb) {
    QuantizedAabb result;
    Quantize(_mm_mul_ps(_mm_add_ps(tree.offsetHigh, (const __m128&)aabb.max), tree.scale), result.max);
    Quantize(_mm_mul_ps(_mm_add_ps(tree.offsetLow, (const __m128&)aabb.min), tree.scale), result.min);
    return result;
}

struct AabbTreeCollector {  // hkAabbTreeQueryUtils: gets every leaf that is hit
    virtual void Destroy(unsigned int flags);
    virtual float addLeaf(const void* leaf);  // returns 0 to stop
};

}  // namespace havok

// The leaves whose box overlaps a box: each goes to the collector, or its object to the buffer (which is moved on), or to the list,
// whichever is given first. Returns how many there are.
extern "C" int hkAabbTree_queryAabbInternal_3bf70(const havok::AabbTree<havok::AabbTreeNode16>* self, const havok::QuantizedAabb* aabb, havok::AabbTreeCollector* collector,
                             clib::hkArrayOf<const void*>* hits, const void*** buffer, int bufferSize);
extern "C" int hkAabbTree_queryAabbInternal_3c2a0(const havok::AabbTree<havok::AabbTreeNodeMixed>* self, const havok::QuantizedAabb* aabb, havok::AabbTreeCollector* collector,
                             clib::hkArrayOf<const void*>* hits, const void*** buffer, int bufferSize);
