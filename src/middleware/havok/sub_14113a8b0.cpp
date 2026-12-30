// name: hkAabbTree::rayCast_14113a8b0  // src: GUESS (confidence: medium) (walks the tree along a ray and gives each hit leaf to a callback that may shorten the ray)
// sub_14113a8b0: BVH raycast query with callback (16-bit node links)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14113a8b0_skipNode: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14113a8b0_skipNode {
    unsigned char _pad_0[0x20];
    unsigned short leftIndex;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
    unsigned short rightIndex;               // 28  src: GUESS (medium)
    unsigned short nextIndex;               // 2A  src: GUESS (medium)
};
}

namespace {
// Struct_14113a8b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113a8b0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char rootNode[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113a8b0_a1_2) == 0x18, "Struct_14113a8b0_a1_2 layout");
}

namespace {
// Struct_14113a8b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113a8b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char rootNode[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nodeManager[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113a8b0_a1) == 0x28, "Struct_14113a8b0_a1 layout");
}

extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70

extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_141a98810;

extern "C" void sub_14113a8b0(Struct_14113a8b0_a1* tree /* src: GUESS (medium) */, const __m128* fromPt /* src: GUESS (medium) */, const __m128* toPt /* src: GUESS (medium) */, void* hitCallback /* src: GUESS (medium) */, float maxFrac /* src: GUESS (medium) */) {
    if (!tree)
        return;

    __m128* node = *reinterpret_cast<__m128**>((char*)((Struct_14113a8b0_a1_2*)tree)->rootNode);
    if (!node)
        return;

    __m128 zero = kVec4_Zero_copy2;
    __m128 rayStart = *fromPt;
    __m128 rayDelta = _mm_sub_ps(*toPt, rayStart);
    __m128 maxT = _mm_set_ss(maxFrac);
    maxT = _mm_shuffle_ps(maxT, maxT, 0);

    __m128 zeroMask = _mm_cmpeq_ps(zero, rayDelta);
    __m128 safeDelta = _mm_or_ps(_mm_and_ps(zeroMask, kVec4_1_copy3), _mm_andnot_ps(zeroMask, rayDelta));
    safeDelta = _mm_shuffle_ps(safeDelta, _mm_unpackhi_ps(safeDelta, kVec4_1_copy3), 0xC4);
    __m128 rcp = _mm_rcp_ps(safeDelta);
    __m128 nr = _mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, safeDelta), rcp));
    __m128 invDelta = _mm_or_ps(_mm_andnot_ps(zeroMask, nr), _mm_and_ps(zeroMask, kVec4_HugeInverseOfZero));

    do {
        uint16_t skipIdx = *(uint16_t*)&((Struct_14113a8b0_skipNode*)node)->nextIndex;
        __m128 boxMin = node[0];
        __m128 boxMax = node[1];

        __m128* skipNode;
        if (skipIdx == 0x7FFF)
            skipNode = nullptr;
        else
            skipNode = reinterpret_cast<__m128*>(hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, reinterpret_cast<char*>(static_cast<uintptr_t>(skipIdx))));

        __m128 t0 = _mm_mul_ps(_mm_sub_ps(boxMin, rayStart), invDelta);
        __m128 t1 = _mm_mul_ps(_mm_sub_ps(boxMax, rayStart), invDelta);
        __m128 tMin = _mm_min_ps(t0, t1);
        __m128 tMax = _mm_max_ps(t0, t1);

        __m128 minYZ = _mm_max_ps(_mm_shuffle_ps(tMin, tMin, 0x55), _mm_shuffle_ps(tMin, tMin, 0xAA));
        __m128 tEnter = _mm_max_ps(_mm_max_ps(tMin, zero), minYZ);

        __m128 maxYZ = _mm_min_ps(_mm_shuffle_ps(tMax, tMax, 0x55), _mm_shuffle_ps(tMax, tMax, 0xAA));
        __m128 tExit = _mm_min_ps(_mm_min_ps(tMax, maxT), maxYZ);

        if ((_mm_movemask_ps(_mm_cmplt_ps(tEnter, tExit)) & 1) != 0) {
            if ((*(uint16_t*)&((Struct_14113a8b0_skipNode*)node)->rightIndex & 0x8000) == 0) {
                uint16_t childIdx = *(uint16_t*)&((Struct_14113a8b0_skipNode*)node)->leftIndex;
                node = reinterpret_cast<__m128*>(hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, reinterpret_cast<char*>(static_cast<uintptr_t>(childIdx))));
                continue;
            }
            float newMaxT = (*reinterpret_cast<float (**)(void*, void*)>(*reinterpret_cast<char**>(hitCallback) + 0x8))(hitCallback, node);
            zero = kVec4_Zero_copy2;
            __m128 v = _mm_set_ss(newMaxT);
            maxT = _mm_shuffle_ps(v, v, 0);
        }
        node = skipNode;
    } while (node);
}
