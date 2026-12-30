// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::linkLeaf  // src: GUESS (confidence: medium) (puts a new leaf and inner node beside the best sibling and widens the boxes up to the root; 16-bit node indices)
// sub_141132560: inserts a leaf and internal node into a compressed AABB tree and refits ancestor bounds
#include "types/Struct_141131a70.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141132560_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141132560_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodes[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141132560_a1) == 0x28, "Struct_141132560_a1 layout");
}

extern "C" unsigned long long sub_141135e60(char* a, char* b);
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70

namespace {
struct BvhNode {
    __m128 min;
    __m128 max;
    uint16_t children[2];
    uint16_t pad[2];
    uint16_t parent;
    uint16_t skip;
    uint16_t pad2[2];
};

__forceinline BvhNode* getNodeA(char* base, uint16_t idx) {
    return reinterpret_cast<BvhNode*>(sub_141135e60(base, reinterpret_cast<char*>(static_cast<uintptr_t>(idx))));
}

__forceinline BvhNode* getNodeB(char* base, uint16_t idx) {
    return reinterpret_cast<BvhNode*>(hkAabbTreeNodeManager_getNode_Size48(base, reinterpret_cast<char*>(static_cast<uintptr_t>(idx))));
}
}  // namespace

extern "C" void sub_141132560(Struct_141131a70* bvh /* src: GUESS (medium) */, uint16_t curIdx /* src: GUESS (medium) */, uint16_t leafIdx /* src: GUESS (medium) */, uint16_t splitIdx /* src: GUESS (medium) */) {
    char* tree = (char*)((Struct_141132560_a1*)bvh)->nodes;
    BvhNode* newLeaf = getNodeA(tree, leafIdx);
    BvhNode* newInternal = getNodeA(tree, splitIdx);

    __m128 leafMax = newLeaf->max;
    __m128 leafMin = newLeaf->min;
    __m128 leafCenter2 = _mm_add_ps(leafMax, leafMin);

    BvhNode* cur = getNodeA(tree, curIdx);
    BvhNode* parentNode = nullptr;
    int childSlot = 0;

    if ((cur->parent & 0x8000u) == 0) {
        do {
            BvhNode* c1 = getNodeB(tree, cur->children[1]);
            BvhNode* c0 = getNodeB(tree, cur->children[0]);

            __m128 d1 = _mm_sub_ps(_mm_add_ps(c1->max, c1->min), leafCenter2);
            __m128 d0 = _mm_sub_ps(_mm_add_ps(c0->max, c0->min), leafCenter2);
            __m128 diff = _mm_sub_ps(_mm_mul_ps(d1, d1), _mm_mul_ps(d0, d0));

            __m128 shufY = _mm_shuffle_ps(diff, diff, 0x55);
            __m128 sumXY = _mm_add_ss(shufY, diff);
            __m128 shufZ = _mm_shuffle_ps(diff, diff, 0xAA);
            __m128 sumXYZ = _mm_add_ss(shufZ, sumXY);
            __m128 bcast = _mm_shuffle_ps(sumXYZ, sumXYZ, 0x00);

            childSlot = (~_mm_movemask_ps(bcast)) & 1;
            curIdx = cur->children[childSlot];
            cur = getNodeB(tree, curIdx);
        } while ((cur->parent & 0x8000u) == 0);
    }

    uint16_t parentIdx = cur->parent & 0x7FFFu;
    if (parentIdx != 0x7FFFu) {
        parentNode = getNodeB(tree, parentIdx);
    }

    newInternal->min = _mm_min_ps(leafMin, cur->min);
    newInternal->max = _mm_max_ps(newLeaf->max, cur->max);
    newInternal->children[0] = curIdx;
    newInternal->children[1] = leafIdx;

    cur->parent = (cur->parent & 0x8000u) | splitIdx;
    newLeaf->parent = (newLeaf->parent & 0x8000u) | splitIdx;

    uint16_t oldSkip = cur->skip;
    cur->skip = leafIdx;
    newLeaf->skip = oldSkip;
    newInternal->skip = oldSkip;

    if (parentNode != nullptr) {
        parentNode->children[childSlot] = splitIdx;
        newInternal->parent = (newInternal->parent & 0x8000u) | parentIdx;

        if (childSlot == 1) {
            BvhNode* leftSub = getNodeB(tree, parentNode->children[0]);
            leftSub->skip = splitIdx;
            while ((leftSub->parent & 0x8000u) == 0) {
                leftSub = getNodeB(tree, leftSub->children[1]);
                leftSub->skip = splitIdx;
            }
        }

        do {
            __m128 pMin = parentNode->min;
            __m128 cmpMax = _mm_cmple_ps(leafMax, parentNode->max);
            __m128 cmpMin = _mm_cmple_ps(pMin, leafMin);
            int mask = _mm_movemask_ps(_mm_and_ps(cmpMax, cmpMin)) & 7;
            if (static_cast<uint8_t>(mask) == 7) {
                break;
            }

            parentNode->min = _mm_min_ps(pMin, leafMin);
            parentNode->max = _mm_max_ps(parentNode->max, leafMax);

            uint16_t nextParent = parentNode->parent & 0x7FFFu;
            if (nextParent == 0x7FFFu) {
                break;
            }
            parentNode = getNodeB(tree, nextParent);
        } while (parentNode != nullptr);
    } else {
        bvh->rootNode = newInternal;
        newInternal->parent |= 0x7FFFu;
        bvh->rootIndex = splitIdx;
    }
}
