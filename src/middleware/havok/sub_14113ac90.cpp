// name: hkcdStaticTree::castRayBundle  // src: GUESS (confidence: low) (walks a quantized AABB tree with 4 rays at once and calls a per-ray leaf collector)
// sub_14113ac90: walks a quantized AABB tree from a start node to an end node, testing each box against a bundle of
// four rays (slab test); inner nodes that are hit are entered, leaves that are hit go to each hitting ray's collector,
// which returns that ray's new hit fraction.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// the tree header fields used here; src: SHAPE (unk<offset>)
struct Struct_14113ac90_tree {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x20];          // 20  node storage, passed to the node lookup  // src: GUESS (medium); name src: GUESS (medium)
    __m128 positionOffset;                       // 40  dequantization offset  // src: GUESS (medium) (subtracted from scaled ints); name src: GUESS (medium)
    unsigned char _pad_50[0x20];
    __m128 positionScale;  // 70  dequantization scale  // src: GUESS (medium) (multiplied with the ints); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113ac90_tree) == 0x80, "Struct_14113ac90_tree layout");
static_assert(offsetof(Struct_14113ac90_tree, positionOffset) == 0x40, "unk40");
static_assert(offsetof(Struct_14113ac90_tree, positionScale) == 0x70, "unk70");

// one quantized tree node; src: SHAPE (unk<offset>), size is the known prefix
struct Struct_14113ac90_node {
    unsigned short quantizedBounds[6];  // 00  quantized min xyz, max xyz  // src: GUESS (high); name src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned short leftIndex;  // 10  first child index  // src: GUESS (medium); name src: GUESS (medium)
    unsigned char _pad_12[0x6];
    unsigned short rightIndex;               // 18  bit 15 = leaf  // src: GUESS (medium); name src: GUESS (medium)
    unsigned short nextIndex;               // 1A  next node index, 0x7FFF = none  // src: GUESS (medium); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113ac90_node) == 0x1C, "Struct_14113ac90_node layout");
static_assert(offsetof(Struct_14113ac90_node, leftIndex) == 0x10, "unk10");
static_assert(offsetof(Struct_14113ac90_node, rightIndex) == 0x18, "unk18");
static_assert(offsetof(Struct_14113ac90_node, nextIndex) == 0x1A, "unk1A");

// the ray bundle: splatted origins and inverse directions per axis plus the active-ray mask; src: SHAPE
struct Struct_14113ac90_rays {
    __m128 origin[3];                   // 00  // src: GUESS (high) (subtracted from the box planes)
    __m128 invDirection[3];             // 30  // src: GUESS (high) (multiplied after the subtraction)
    int activeMask;                     // 60  // src: GUESS (high) (indexes the lane mask table, tested against the hits)
};
static_assert(sizeof(Struct_14113ac90_rays) == 0x70, "Struct_14113ac90_rays layout");
static_assert(offsetof(Struct_14113ac90_rays, activeMask) == 0x60, "activeMask");

// a per-ray leaf collector; src: SHAPE (only the vtable is used)
struct Struct_14113ac90_collector {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_14113ac90_collector) == 0x8, "Struct_14113ac90_collector layout");

typedef float (*LeafFn)(Struct_14113ac90_collector* self, const Struct_14113ac90_node* leaf);
}

extern "C" const Struct_14113ac90_node* hkAabbTreeNodeManager_getNode_Aabb16_35e30(const void* nodes, unsigned int index);  // 141135e30

extern "C" __m128 DAT_1419ba670;  // smallest entry fraction (lower clamp)
extern "C" __m128 DAT_14325b810[];  // lane masks indexed by a 4-bit mask
extern "C" unsigned int DAT_1419bee50[4];  // single-lane bits 1, 2, 4, 8

namespace {
static __forceinline float Dequantize(unsigned short value) {
    return (float)(int)((unsigned int)value << 15);
}

static __forceinline __m128 NodePoint(const unsigned short* q, const Struct_14113ac90_tree* tree) {
    __m128 v = _mm_setr_ps(Dequantize(q[0]), Dequantize(q[1]), Dequantize(q[2]), 0.0f);
    return _mm_sub_ps(_mm_mul_ps(v, tree->positionScale), tree->positionOffset);
}
}

extern "C" void sub_14113ac90(const Struct_14113ac90_tree* tree /* src: GUESS (high) */,
                              const Struct_14113ac90_node* node /* src: GUESS (high) */,
                              const Struct_14113ac90_node* endNode /* src: GUESS (medium) */,
                              const Struct_14113ac90_rays* rays /* src: GUESS (high) */,
                              Struct_14113ac90_collector** collectors /* src: GUESS (medium) */,
                              const float* hitFractions /* src: GUESS (medium) */) {
    alignas(16) float fractions[4] = {hitFractions[0], hitFractions[1], hitFractions[2], hitFractions[3]};
    __m128 maxFraction = _mm_load_ps(fractions);

    for (;;) {
        const __m128 boxMin = NodePoint(&node->quantizedBounds[0], tree);
        const __m128 boxMax = NodePoint(&node->quantizedBounds[3], tree);
        const Struct_14113ac90_node* next = node->nextIndex == 0x7FFF ? nullptr : hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodeManager, node->nextIndex);

        alignas(16) __m128 lo[3];
        alignas(16) __m128 hi[3];
        lo[0] = _mm_shuffle_ps(boxMin, boxMin, 0x00);
        lo[1] = _mm_shuffle_ps(boxMin, boxMin, 0x55);
        lo[2] = _mm_shuffle_ps(boxMin, boxMin, 0xAA);
        hi[0] = _mm_shuffle_ps(boxMax, boxMax, 0x00);
        hi[1] = _mm_shuffle_ps(boxMax, boxMax, 0x55);
        hi[2] = _mm_shuffle_ps(boxMax, boxMax, 0xAA);

        __m128 enter[3];
        __m128 leave[3];
        for (int axis = 0; axis < 3; ++axis) {
            const __m128 a = _mm_mul_ps(_mm_sub_ps(hi[axis], rays->origin[axis]), rays->invDirection[axis]);
            const __m128 b = _mm_mul_ps(_mm_sub_ps(lo[axis], rays->origin[axis]), rays->invDirection[axis]);
            enter[axis] = _mm_min_ps(a, b);
            leave[axis] = _mm_max_ps(a, b);
        }
        const int mask = rays->activeMask;
        const __m128 tNear = _mm_max_ps(_mm_max_ps(_mm_max_ps(enter[0], enter[1]), enter[2]), kVec4_Zero_copy2);
        const __m128 tFar = _mm_min_ps(_mm_min_ps(_mm_min_ps(leave[0], leave[1]), leave[2]), maxFraction);
        const int hits = _mm_movemask_ps(_mm_and_ps(_mm_cmplt_ps(tNear, tFar), hkVector4Comparison_s_maskFromBits[mask]));

        if (hits & mask) {
            if (!(node->rightIndex & 0x8000)) {
                node = hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodeManager, node->leftIndex);
                continue;
            }
            for (int ray = 0; ray < 4; ++ray) {
                if (hits & hkVector4Comparison_s_components[ray]) {
                    Struct_14113ac90_collector* collector = collectors[ray];
                    fractions[ray] = ((LeafFn)collector->vtbl[1])(collector, node);
                }
            }
            maxFraction = _mm_load_ps(fractions);
        }

        if (next == endNode)
            return;
        node = next;
    }
}
