// name: AabbTree::CastRayBundle  // src: GUESS (confidence: low) (walks a node tree with four rays at once, slab test per node, calls a per-ray collector on hit leaves)
// sub_14113b210: casts a bundle of four rays through an AABB node tree from a start node up to an end node, and for each
// leaf a ray hits asks that ray's collector for the new hit distance, which then limits the further walk for that ray.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// a tree node; src: SHAPE (unk<offset>; read with movaps, so 16-aligned)
struct Struct_14113b210_node {
    __m128 boundsMin;                   // 00  // src: GUESS (confidence: medium) (splatted and subtracted from the ray origin)
    __m128 boundsMax;                   // 10  // src: GUESS (confidence: medium)
    uint16_t child;                     // 20  // src: GUESS (confidence: medium) (index of the node to descend to)
    unsigned char _pad_22[0x6];
    uint16_t flags;                     // 28  // src: GUESS (confidence: medium) (bit 15 = leaf)
    uint16_t next;                      // 2A  // src: GUESS (confidence: medium) (index of the next node, 0x7FFF = none)
    unsigned char _pad_2c[0x4];
};
static_assert(sizeof(Struct_14113b210_node) == 0x30, "Struct_14113b210_node layout");
static_assert(offsetof(Struct_14113b210_node, child) == 0x20, "child");
static_assert(offsetof(Struct_14113b210_node, flags) == 0x28, "flags");
static_assert(offsetof(Struct_14113b210_node, next) == 0x2A, "next");

// the tree; src: SHAPE (only the node storage passed to the index lookup)
struct Struct_14113b210_tree {
    unsigned char _pad_0[0x20];
    unsigned char nodeStore[0x10];  // 20  // src: GUESS (confidence: low) (passed to sub_141135e70 with a node index)
};
static_assert(offsetof(Struct_14113b210_tree, nodeStore) == 0x20, "nodeStore");

// four rays in SoA form; src: SHAPE
struct Struct_14113b210_rays {
    __m128 origin[3];                   // 00  // src: GUESS (confidence: medium) (x, y, z of four rays)
    __m128 invDirection[3];             // 30  // src: GUESS (confidence: medium) (multiplied with the slab distances)
    int activeMask;                     // 60  // src: GUESS (confidence: medium) (bit per live ray, also the index of a lane mask table)
    unsigned char _pad_64[0xC];
};
static_assert(sizeof(Struct_14113b210_rays) == 0x70, "Struct_14113b210_rays layout");
static_assert(offsetof(Struct_14113b210_rays, activeMask) == 0x60, "activeMask");

struct Struct_14113b210_collector;
typedef float (*CollectorHitFn)(Struct_14113b210_collector* self, Struct_14113b210_node* leaf);
// a per-ray hit collector; src: SHAPE (vtable slot 1 returns the new hit distance)
struct Struct_14113b210_collector {
    void** vtbl;
};
}

extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70

extern "C" __m128 DAT_1419ba670;  // lower bound of the ray parameter
extern "C" __m128 DAT_14325b810[16];  // lane masks per bit mask
extern "C" unsigned int DAT_1419bee50[4];  // single-lane bits 1, 2, 4, 8

namespace {
__forceinline Struct_14113b210_node* NodeAt(Struct_14113b210_tree* tree, uint16_t index) {
    return (Struct_14113b210_node*)hkAabbTreeNodeManager_getNode_Size48((char*)tree->nodeStore, (char*)(uintptr_t)index);
}
}

extern "C" void sub_14113b210(Struct_14113b210_tree* tree /* src: GUESS (medium) */, Struct_14113b210_node* node /* src: GUESS (medium) */,
                              Struct_14113b210_node* endNode /* src: GUESS (medium) */, Struct_14113b210_rays* rays /* src: GUESS (medium) */,
                              Struct_14113b210_collector** collectors /* src: GUESS (medium) */, const float* maxDistances /* src: GUESS (medium) */) {
    alignas(16) float maxT[4];
    maxT[0] = maxDistances[0];
    maxT[1] = maxDistances[1];
    maxT[2] = maxDistances[2];
    maxT[3] = maxDistances[3];
    __m128 farLimit = _mm_load_ps(maxT);

    for (;;) {
        const __m128 bmin = node->boundsMin;
        const __m128 bmax = node->boundsMax;
        Struct_14113b210_node* next = node->next == 0x7FFF ? nullptr : NodeAt(tree, node->next);

        alignas(16) __m128 hi[3];
        alignas(16) __m128 lo[3];
        alignas(16) __m128 tNear[3];
        alignas(16) __m128 tFar[3];
        hi[0] = _mm_shuffle_ps(bmax, bmax, 0x00);
        hi[1] = _mm_shuffle_ps(bmax, bmax, 0x55);
        lo[2] = _mm_shuffle_ps(bmin, bmin, 0xAA);
        hi[2] = _mm_shuffle_ps(bmax, bmax, 0xAA);
        lo[0] = _mm_shuffle_ps(bmin, bmin, 0x00);
        lo[1] = _mm_shuffle_ps(bmin, bmin, 0x55);
        for (int axis = 0; axis < 3; ++axis) {
            __m128 t0 = _mm_mul_ps(_mm_sub_ps(lo[axis], rays->origin[axis]), rays->invDirection[axis]);
            __m128 t1 = _mm_mul_ps(_mm_sub_ps(hi[axis], rays->origin[axis]), rays->invDirection[axis]);
            tNear[axis] = _mm_min_ps(t0, t1);
            tFar[axis] = _mm_max_ps(t0, t1);
        }

        const int active = rays->activeMask;
        __m128 enter = _mm_max_ps(_mm_max_ps(_mm_max_ps(tNear[0], tNear[1]), tNear[2]), kVec4_Zero_copy2);
        __m128 leave = _mm_min_ps(_mm_min_ps(_mm_min_ps(tFar[0], tFar[1]), tFar[2]), farLimit);
        int hits = _mm_movemask_ps(_mm_and_ps(_mm_cmplt_ps(enter, leave), hkVector4Comparison_s_maskFromBits[active]));

        if (active & hits) {
            if (!(node->flags & 0x8000)) {
                node = NodeAt(tree, node->child);
                continue;
            }
            for (int ray = 0; ray < 4; ++ray) {
                if (hkVector4Comparison_s_components[ray] & hits) {
                    Struct_14113b210_collector* collector = collectors[ray];
                    maxT[ray] = ((CollectorHitFn)collector->vtbl[1])(collector, node);
                }
            }
            farLimit = _mm_load_ps(maxT);
        }

        if (next == endNode)
            return;
        node = next;
    }
}
