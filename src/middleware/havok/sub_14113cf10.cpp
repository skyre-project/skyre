// name: hkAabbTree::getClosestPoint_14113cf10  // src: GUESS (confidence: medium) (walks the tree by the distance of the boxes to a point, with a stack of 128 entries, and lets a callback shorten the distance)
// sub_14113cf10: BVH closest-point traversal with 128-entry inplace stack and SIMD AABB distance test
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14113cf10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113cf10_a1 {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113cf10_a1) == 0x28, "Struct_14113cf10_a1 layout");
}

namespace {
// Struct_14113cf10_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113cf10_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113cf10_DAT_1420bce08) == 0x28, "Struct_14113cf10_DAT_1420bce08 layout");
}

struct ArrData;

extern "C" void*** DAT_1420bce08;
extern "C" float DAT_141867468;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Aabb16_35e50(char* a, char* b);  // 141135e50

struct ArrData {
    uint16_t** data;
    int size;
    int capAndFlags;
    uint16_t* storage[128];
};

namespace {

struct QueryCallback {
    struct Vtbl {
        void* pad0;
        float(__fastcall* processLeaf)(QueryCallback*, void*);
    };
    Vtbl* vtbl;
};

__forceinline __m128 unpackPoint(uint16_t x, uint16_t y, uint16_t z, __m128 zero) {
    __m128 vx = _mm_cvtepi32_ps(_mm_cvtsi32_si128((int)(uint32_t)x << 15));
    __m128 vy = _mm_cvtepi32_ps(_mm_cvtsi32_si128((int)(uint32_t)y << 15));
    __m128 vz = _mm_cvtepi32_ps(_mm_cvtsi32_si128((int)(uint32_t)z << 15));
    return _mm_unpacklo_ps(_mm_unpacklo_ps(vx, vz), _mm_unpacklo_ps(vy, zero));
}

}  // namespace

extern "C" void __fastcall sub_14113cf10(__m128* tree /* src: GUESS (medium) */, __m128* queryPt /* src: GUESS (medium) */, QueryCallback* visitor /* src: GUESS (medium) */) {
    int* root = (int*)((Struct_14113cf10_a1*)tree)->rootNode;
    if (!root) {
        return;
    }

    float maxDistSq = kFloat_3p40282e38;
    ArrData stack;
    stack.data = stack.storage;
    stack.size = 0;
    stack.capAndFlags = 0x80000080u;

    if (root[6] >= 0) {
        int count = 1;
        stack.storage[0] = (uint16_t*)root;
        stack.size = 1;
        __m128 zero = _mm_setzero_ps();

        for (;;) {
            int idx = count--;
            int* node = (int*)stack.data[idx - 1];
            stack.size = count;

            if (node[6] < 0) {
                maxDistSq = visitor->vtbl->processLeaf(visitor, node);
                if (maxDistSq == 0.0f) {
                    break;
                }
                count = stack.size;
            } else {
                uint16_t* child0 = (uint16_t*)hkAabbTreeNodeManager_getNode_Aabb16_35e50((char*)((Struct_14113cf10_a1*)tree)->nodeManager, (char*)(uintptr_t)(uint32_t)node[4]);
                uint16_t* child1 = (uint16_t*)hkAabbTreeNodeManager_getNode_Aabb16_35e50((char*)((Struct_14113cf10_a1*)tree)->nodeManager, (char*)(uintptr_t)(uint32_t)node[5]);

                __m128 scale = tree[7];
                __m128 offset = tree[4];

                __m128 max0 = _mm_sub_ps(_mm_mul_ps(unpackPoint(child0[0], child0[1], child0[2], zero), scale), offset);
                __m128 min0 = _mm_sub_ps(_mm_mul_ps(unpackPoint(child0[3], child0[4], child0[5], zero), scale), offset);
                __m128 max1 = _mm_sub_ps(_mm_mul_ps(unpackPoint(child1[0], child1[1], child1[2], zero), scale), offset);
                __m128 min1 = _mm_sub_ps(_mm_mul_ps(unpackPoint(child1[3], child1[4], child1[5], zero), scale), offset);

                __m128 pt = *queryPt;
                float dist0;
                if ((_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(pt, max0), _mm_cmple_ps(min0, pt))) & 7) == 7) {
                    dist0 = 0.0f;
                } else {
                    __m128 d = _mm_sub_ps(_mm_max_ps(_mm_min_ps(pt, max0), min0), pt);
                    __m128 d2 = _mm_mul_ps(d, d);
                    __m128 sum = _mm_add_ss(_mm_shuffle_ps(d2, d2, 0xAA), _mm_add_ss(_mm_shuffle_ps(d2, d2, 0x55), d2));
                    volatile float tmp0;
                    _mm_store_ss((float*)&tmp0, sum);
                    dist0 = tmp0;
                }

                float dist1;
                if ((_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(pt, max1), _mm_cmple_ps(min1, pt))) & 7) == 7) {
                    dist1 = 0.0f;
                } else {
                    __m128 d = _mm_sub_ps(_mm_max_ps(_mm_min_ps(pt, max1), min1), pt);
                    __m128 d2 = _mm_mul_ps(d, d);
                    __m128 sum = _mm_add_ss(_mm_shuffle_ps(d2, d2, 0xAA), _mm_add_ss(_mm_shuffle_ps(d2, d2, 0x55), d2));
                    volatile float tmp1;
                    _mm_store_ss((float*)&tmp1, sum);
                    dist1 = tmp1;
                }

                int mask = ((maxDistSq > dist1 ? 2 : 0) + (maxDistSq > dist0 ? 1 : 0)) & 3;
                if (mask == 1) {
                    if (count == (stack.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &stack, 8);
                        count = stack.size;
                    }
                    stack.data[count] = child0;
                    count = stack.size + 1;
                    stack.size = count;
                } else if (mask == 2) {
                    if (count == (stack.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &stack, 8);
                        count = stack.size;
                    }
                    stack.data[count] = child1;
                    count = stack.size + 1;
                    stack.size = count;
                } else if (mask == 3) {
                    int cap = stack.capAndFlags & 0x3FFFFFFF;
                    if (dist0 < dist1) {
                        if (count == cap) {
                            hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &stack, 8);
                            count = stack.size;
                        }
                        stack.data[count] = child1;
                        int next = stack.size + 1;
                        stack.size = next;
                        if (next == (stack.capAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &stack, 8);
                            next = stack.size;
                        }
                        stack.data[next] = child0;
                        count = stack.size + 1;
                        stack.size = count;
                    } else {
                        if (count == cap) {
                            hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &stack, 8);
                            count = stack.size;
                        }
                        stack.data[count] = child0;
                        int next = stack.size + 1;
                        stack.size = next;
                        if (next == (stack.capAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &stack, 8);
                            next = stack.size;
                        }
                        stack.data[next] = child1;
                        count = stack.size + 1;
                        stack.size = count;
                    }
                }
            }

            if (!count) {
                break;
            }
        }
    } else {
        visitor->vtbl->processLeaf(visitor, root);
    }

    stack.size = 0;
    if (stack.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, uint16_t**, unsigned int))((Struct_14113cf10_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (void***)(&hkContainerHeapAllocator_s_alloc),
            stack.data,
            (stack.capAndFlags & 0x3FFFFFFF) << 3);
    }
}
