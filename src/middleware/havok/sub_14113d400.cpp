// name: hkAabbTree::getClosestPoint_14113d400  // src: GUESS (confidence: medium) (walks the tree by the distance of the boxes to a point, with a stack of 128 entries, and lets a callback shorten the distance)
// sub_14113d400: Havok AABB tree closest-point traversal with inline 128-entry node stack
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14113d400_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113d400_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113d400_DAT_1420bce08) == 0x28, "Struct_14113d400_DAT_1420bce08 layout");
}

namespace {
// Struct_14113d400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113d400_a1 {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113d400_a1) == 0x28, "Struct_14113d400_a1 layout");
}

namespace {
// Struct_14113d400_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113d400_root {
    unsigned char _pad_0[0x28];
    unsigned short rightIndex;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14113d400_root) == 0x2A, "Struct_14113d400_root layout");
}

namespace {
struct ArrData {
    void** data;
    int size;
    unsigned int capAndFlags;
    void* localBuf[128];
};
}  // namespace

extern "C" float DAT_141867468;
extern "C" void** DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70

namespace {
__forceinline void PushNode(ArrData& stack, int& curSize, void* node) {
    if (curSize == (int)(stack.capAndFlags & 0x3FFFFFFFu)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 8);
        curSize = stack.size;
    }
    stack.data[curSize] = node;
    curSize = stack.size + 1;
    stack.size = curSize;
}

__forceinline float AabbDistSq(__m128 pt, __m128 bmin, __m128 bmax, __m128 zero, float* spill) {
    __m128 le1 = _mm_cmple_ps(pt, bmax);
    __m128 le2 = _mm_cmple_ps(bmin, pt);
    if ((_mm_movemask_ps(_mm_and_ps(le1, le2)) & 7) == 7) {
        return _mm_cvtss_f32(zero);
    }
    __m128 d = _mm_sub_ps(_mm_max_ps(_mm_min_ps(pt, bmax), bmin), pt);
    __m128 d2 = _mm_mul_ps(d, d);
    __m128 y = _mm_shuffle_ps(d2, d2, 0x55);
    __m128 xy = _mm_add_ss(y, d2);
    __m128 z = _mm_shuffle_ps(d2, d2, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    _mm_store_ss(spill, xyz);
    return *spill;
}
}  // namespace

extern "C" void sub_14113d400(Struct_14113d400_a1* tree /* src: GUESS (medium) */, __m128* queryPt /* src: GUESS (medium) */, void* visitor /* src: GUESS (medium) */) {
    Struct_14113d400_root* root = (Struct_14113d400_root*)tree->rootNode;
    if (!root)
        return;

    float maxDistSq = kFloat_3p40282e38;
    ArrData stack;
    stack.data = stack.localBuf;
    stack.size = 0;
    stack.capAndFlags = 0x80000080u;

    if ((root->rightIndex & 0x8000u) == 0) {
        int curSize = 1;
        stack.localBuf[0] = root;
        stack.size = 1;
        __m128 zero = _mm_setzero_ps();

        do {
            int idx = curSize--;
            uint16_t* node = (uint16_t*)stack.data[idx - 1];
            stack.size = curSize;

            if ((node[0x14] & 0x8000u) != 0) {
                float res = (*(float(__fastcall**)(void*, void*))(*(uintptr_t*)visitor + 8))(visitor, node);
                maxDistSq = res;
                if (res == 0.0f)
                    break;
                curSize = stack.size;
            } else {
                __m128* child0 = (__m128*)hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, (char*)(uintptr_t)node[0x10]);
                __m128* child1 = (__m128*)hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, (char*)(uintptr_t)node[0x11]);

                __m128 pt = *queryPt;
                __m128 c0Min = child0[0];
                __m128 c0Max = child0[1];
                __m128 c1Min = child1[0];
                __m128 c1Max = child1[1];

                float spill;
                float dist0 = AabbDistSq(pt, c0Min, c0Max, zero, &spill);
                float dist1 = AabbDistSq(pt, c1Min, c1Max, zero, &spill);

                int mask = 0;
                if (maxDistSq > dist1)
                    mask = 2;
                if (maxDistSq > dist0)
                    mask += 1;
                mask &= 3;

                if (mask == 1) {
                    PushNode(stack, curSize, child0);
                } else if (mask == 2) {
                    PushNode(stack, curSize, child1);
                } else if (mask == 3) {
                    if (dist0 < dist1) {
                        PushNode(stack, curSize, child1);
                        PushNode(stack, curSize, child0);
                    } else {
                        PushNode(stack, curSize, child0);
                        PushNode(stack, curSize, child1);
                    }
                }
            }
        } while (curSize != 0);
    } else {
        (*(float(__fastcall**)(void*, void*))(*(uintptr_t*)visitor + 8))(visitor, root);
    }

    stack.size = 0;
    if ((int)stack.capAndFlags >= 0) {
        unsigned int byteSize = (stack.capAndFlags & 0x3FFFFFFFu) << 3;
        (*(void(__fastcall**)(void***, void**, unsigned int))((Struct_14113d400_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, stack.data, byteSize);
    }
}
