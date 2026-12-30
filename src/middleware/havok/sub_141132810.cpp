// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::linkLeaf  // src: GUESS (confidence: medium) (puts a new leaf and inner node beside the best sibling and widens the boxes up to the root; 32-bit node indices)
// Inserts a node into a bounding volume hierarchy (BVH) tree and propagates AABB updates up the ancestor chain.
#include "types/Struct_141131b40.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141132810_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141132810_self {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141132810_self) == 0x28, "Struct_141132810_self layout");
}

extern "C" unsigned long long sub_141135e80(char* a, char* b);
extern "C" unsigned long long hkAabbTreeNodeManager_getNode(char* a, char* b);  // 141135e90

namespace {
struct BVHNode {
    __m128 min;
    __m128 max;
    uint32_t children[2];
    uint32_t parent;
    uint32_t next;
};
}  // namespace

extern "C" void sub_141132810(Struct_141131b40* self, uint32_t rootIdx, uint32_t leafIdx, uint32_t internalIdx) {
    char* pool = (char*)((Struct_141132810_self*)self)->nodeManager;
    uint32_t curIdx = rootIdx;

    BVHNode* leaf = (BVHNode*)sub_141135e80(pool, (char*)(uintptr_t)leafIdx);
    BVHNode* internalNode = (BVHNode*)sub_141135e80(pool, (char*)(uintptr_t)internalIdx);

    __m128 leafMax = leaf->max;
    __m128 leafMin = leaf->min;
    __m128 leafCenter = _mm_add_ps(leafMax, leafMin);

    BVHNode* cur = (BVHNode*)sub_141135e80(pool, (char*)(uintptr_t)rootIdx);
    BVHNode* parentNode = nullptr;
    int32_t childSlot = 0;

    if ((int32_t)cur->parent >= 0) {
        do {
            BVHNode* c1 = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)cur->children[1]);
            BVHNode* c0 = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)cur->children[0]);

            __m128 d1 = _mm_sub_ps(_mm_add_ps(c1->max, c1->min), leafCenter);
            __m128 d0 = _mm_sub_ps(_mm_add_ps(c0->max, c0->min), leafCenter);
            __m128 diff = _mm_sub_ps(_mm_mul_ps(d1, d1), _mm_mul_ps(d0, d0));

            __m128 shufY = _mm_shuffle_ps(diff, diff, 0x55);
            __m128 sumXY = _mm_add_ss(shufY, diff);
            __m128 shufZ = _mm_shuffle_ps(diff, diff, 0xAA);
            __m128 sumXYZ = _mm_add_ss(shufZ, sumXY);
            __m128 splat = _mm_shuffle_ps(sumXYZ, sumXYZ, 0x00);

            childSlot = (~_mm_movemask_ps(splat)) & 1;
            curIdx = cur->children[childSlot];
            cur = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)curIdx);
        } while ((int32_t)cur->parent >= 0);
    }

    uint32_t parentIdx = cur->parent & 0x7FFFFFFFu;
    if (parentIdx != 0x7FFFFFFFu) {
        parentNode = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)parentIdx);
    }

    internalNode->min = _mm_min_ps(leafMin, cur->min);
    internalNode->max = _mm_max_ps(leaf->max, cur->max);
    internalNode->children[0] = curIdx;
    internalNode->children[1] = leafIdx;

    cur->parent = (cur->parent & 0x80000000u) | internalIdx;
    leaf->parent = (leaf->parent & 0x80000000u) | internalIdx;

    uint32_t oldNext = cur->next;
    cur->next = leafIdx;
    leaf->next = oldNext;
    internalNode->next = oldNext;

    if (parentNode) {
        parentNode->children[childSlot] = internalIdx;
        internalNode->parent = (internalNode->parent & 0x80000000u) | parentIdx;

        if (childSlot == 1) {
            BVHNode* n = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)parentNode->children[0]);
            uint32_t pFlags = n->parent;
            n->next = internalIdx;
            if ((pFlags & 0x80000000u) == 0) {
                do {
                    n = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)n->children[1]);
                    n->next = internalIdx;
                } while ((n->parent & 0x80000000u) == 0);
            }
        }

        do {
            __m128 pMin = parentNode->min;
            __m128 cmpMax = _mm_cmple_ps(leafMax, parentNode->max);
            __m128 cmpMin = _mm_cmple_ps(pMin, leafMin);
            int mask = _mm_movemask_ps(_mm_and_ps(cmpMax, cmpMin)) & 7;
            if (mask == 7) {
                break;
            }
            parentNode->min = _mm_min_ps(pMin, leafMin);
            parentNode->max = _mm_max_ps(parentNode->max, leafMax);
            uint32_t upIdx = parentNode->parent & 0x7FFFFFFFu;
            if (upIdx == 0x7FFFFFFFu) {
                break;
            }
            parentNode = (BVHNode*)hkAabbTreeNodeManager_getNode(pool, (char*)(uintptr_t)upIdx);
        } while (parentNode);
    } else {
        self->unk10 = internalNode;
        internalNode->parent |= 0x7FFFFFFFu;
        self->unk18 = internalIdx;
    }
}
