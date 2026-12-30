// name: hkAabbTree::linearCast_14113a170  // src: GUESS (confidence: medium) (walks the tree along a ray widened by the box's half size and gives each hit leaf to a callback or an array; returns the number of hits)
// sub_14113a170: BVH ray/segment query with padding, callback, and result array (32-bit node links)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14113a170_skipNode: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14113a170_skipNode {
    unsigned char _pad_0[0x20];
    unsigned long long userData;           // 20  src: GUESS (medium)
    int rightIndex;                          // 28  src: GUESS (medium)
    int nextIndex;                          // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_14113a170_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113a170_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char rootNode[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113a170_a1_2) == 0x18, "Struct_14113a170_a1_2 layout");
}

namespace {
// Struct_14113a170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113a170_a1 {
    unsigned char _pad_0[0x10];
    unsigned char rootNode[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nodeManager[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113a170_a1) == 0x28, "Struct_14113a170_a1 layout");
}

extern "C" unsigned long long hkAabbTreeNodeManager_getNode(char* a, char* b);  // 141135e90

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_141a98810;

extern "C" int sub_14113a170(Struct_14113a170_a1* tree /* src: GUESS (medium) */, void* a2, const __m128* rayPts /* src: GUESS (medium) */, void* hitCallback /* src: GUESS (medium) */, float padDist /* src: GUESS (medium) */, uint64_t* hitOut /* src: GUESS (medium) */, int hitLimit /* src: GUESS (medium) */) {
    (void)a2;
    if (!tree)
        return 0;

    __m128* node = *reinterpret_cast<__m128**>((char*)((Struct_14113a170_a1_2*)tree)->rootNode);
    if (!node)
        return 0;

    int count = 0;
    __m128 maxT = kVec4_1;
    __m128 rayStart = rayPts[0];
    __m128 rayDelta = _mm_sub_ps(rayPts[1], rayStart);
    __m128 pad = _mm_set_ss(padDist);
    pad = _mm_add_ps(_mm_shuffle_ps(pad, pad, 0), rayPts[2]);

    __m128 zeroMask = _mm_cmpeq_ps(kVec4_Zero_copy2, rayDelta);
    __m128 safeDelta = _mm_or_ps(_mm_and_ps(zeroMask, kVec4_1_copy3), _mm_andnot_ps(zeroMask, rayDelta));
    safeDelta = _mm_shuffle_ps(safeDelta, _mm_unpackhi_ps(safeDelta, kVec4_1_copy3), 0xC4);
    __m128 rcp = _mm_rcp_ps(safeDelta);
    __m128 nr = _mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, safeDelta), rcp));
    __m128 invDelta = _mm_or_ps(_mm_andnot_ps(zeroMask, nr), _mm_and_ps(zeroMask, kVec4_HugeInverseOfZero));

    do {
        __m128 boxMin = _mm_sub_ps(node[0], pad);
        int skipIdx = ((Struct_14113a170_skipNode*)node)->nextIndex;
        __m128 boxMax = _mm_add_ps(node[1], pad);

        __m128* skipNode;
        if (skipIdx == 0x7FFFFFFF)
            skipNode = nullptr;
        else
            skipNode = reinterpret_cast<__m128*>(hkAabbTreeNodeManager_getNode((char*)&tree->nodeManager, reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(skipIdx)))));

        __m128 t0 = _mm_mul_ps(_mm_sub_ps(boxMin, rayStart), invDelta);
        __m128 t1 = _mm_mul_ps(_mm_sub_ps(boxMax, rayStart), invDelta);
        __m128 tMin = _mm_min_ps(t0, t1);
        __m128 tMax = _mm_max_ps(t0, t1);

        __m128 minYZ = _mm_max_ps(_mm_shuffle_ps(tMin, tMin, 0x55), _mm_shuffle_ps(tMin, tMin, 0xAA));
        __m128 tEnter = _mm_max_ps(_mm_max_ps(tMin, kVec4_Zero_copy2), minYZ);

        __m128 maxYZ = _mm_min_ps(_mm_shuffle_ps(tMax, tMax, 0x55), _mm_shuffle_ps(tMax, tMax, 0xAA));
        __m128 tExit = _mm_min_ps(_mm_min_ps(tMax, maxT), maxYZ);

        if ((_mm_movemask_ps(_mm_cmplt_ps(tEnter, tExit)) & 1) != 0) {
            if (((Struct_14113a170_skipNode*)node)->rightIndex >= 0) {
                int childIdx = *(int*)&((Struct_14113a170_skipNode*)node)->userData;
                node = reinterpret_cast<__m128*>(hkAabbTreeNodeManager_getNode((char*)&tree->nodeManager, reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(childIdx)))));
                continue;
            }
            if (hitCallback) {
                float newMaxT = (*reinterpret_cast<float (**)(void*, void*)>(*reinterpret_cast<char**>(hitCallback) + 0x8))(hitCallback, node);
                __m128 v = _mm_set_ss(newMaxT);
                maxT = _mm_shuffle_ps(v, v, 0);
            } else if (hitOut) {
                *hitOut++ = *(uint64_t*)&((Struct_14113a170_skipNode*)node)->userData;
                if (count >= hitLimit)
                    return count;
            }
            ++count;
        }
        node = skipNode;
    } while (node);

    return count;
}
