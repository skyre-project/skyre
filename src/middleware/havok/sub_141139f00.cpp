// name: hkAabbTree::linearCast_141139f00  // src: GUESS (confidence: medium) (walks the tree along a ray widened by the box's half size and gives each hit leaf to a callback or an array; returns the number of hits)
// sub_141139f00: BVH ray/segment AABB traversal with callback or leaf array collection
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141139f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139f00_a1 {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141139f00_a1) == 0x28, "Struct_141139f00_a1 layout");
}

extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_141a98810;

namespace {
struct BvhNode {
    __m128 min;
    __m128 max;
    union {
        uint64_t payload;
        uint16_t childIdx;
    };
    uint16_t flags;
    uint16_t skipIdx;
    uint32_t pad;
};
}

extern "C" int sub_141139f00(
    Struct_141139f00_a1* tree /* src: GUESS (medium) */,
    void* a2,
    const __m128* rayPts /* src: GUESS (medium) */,
    void* hitCallback /* src: GUESS (medium) */,
    float maxFrac /* src: GUESS (medium) */,
    uint64_t* hitOut /* src: GUESS (medium) */,
    int hitLimit /* src: GUESS (medium) */) {
    (void)a2;
    if (!tree)
        return 0;

    BvhNode* node = (BvhNode*)tree->rootNode;
    if (!node)
        return 0;

    int count = 0;
    __m128 maxT = kVec4_1;
    __m128 rayOrig = rayPts[0];
    __m128 rayDir = _mm_sub_ps(rayPts[1], rayOrig);
    __m128 padVec = _mm_set_ss(maxFrac);
    padVec = _mm_shuffle_ps(padVec, padVec, 0);
    padVec = _mm_add_ps(padVec, rayPts[2]);

    __m128 zeroMask = _mm_cmpeq_ps(kVec4_Zero_copy2, rayDir);
    __m128 safeDir = _mm_or_ps(_mm_and_ps(zeroMask, kVec4_1_copy3), _mm_andnot_ps(zeroMask, rayDir));
    __m128 highOne = _mm_unpackhi_ps(safeDir, kVec4_1_copy3);
    safeDir = _mm_shuffle_ps(safeDir, highOne, 0xC4);

    __m128 rcp = _mm_rcp_ps(safeDir);
    __m128 nr = _mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, safeDir), rcp));
    __m128 invDir = _mm_or_ps(_mm_andnot_ps(zeroMask, nr), _mm_and_ps(zeroMask, kVec4_HugeInverseOfZero));

    for (;;) {
        uint16_t skipIdx = node->skipIdx;
        __m128 bmin = _mm_sub_ps(node->min, padVec);
        __m128 bmax = _mm_add_ps(node->max, padVec);

        BvhNode* skipNode;
        if (skipIdx == 0x7FFF) {
            skipNode = nullptr;
        } else {
            skipNode = (BvhNode*)hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, (char*)(uintptr_t)skipIdx);
        }

        __m128 t0 = _mm_mul_ps(_mm_sub_ps(bmin, rayOrig), invDir);
        __m128 t1 = _mm_mul_ps(_mm_sub_ps(bmax, rayOrig), invDir);

        __m128 tmin = _mm_min_ps(t0, t1);
        __m128 tmax = _mm_max_ps(t0, t1);

        __m128 tminY = _mm_shuffle_ps(tmin, tmin, 0x55);
        __m128 tminZ = _mm_shuffle_ps(tmin, tmin, 0xAA);
        tmin = _mm_max_ps(tmin, kVec4_Zero_copy2);
        tmin = _mm_max_ps(tmin, _mm_max_ps(tminY, tminZ));

        __m128 tmaxZ = _mm_shuffle_ps(tmax, tmax, 0xAA);
        __m128 tmaxY = _mm_shuffle_ps(tmax, tmax, 0x55);
        tmax = _mm_min_ps(tmax, maxT);
        tmax = _mm_min_ps(tmax, _mm_min_ps(tmaxY, tmaxZ));

        if ((_mm_movemask_ps(_mm_cmplt_ps(tmin, tmax)) & 1) != 0) {
            if ((node->flags & 0x8000) == 0) {
                node = (BvhNode*)hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, (char*)(uintptr_t)node->childIdx);
                continue;
            }
            if (hitCallback) {
                float newMaxT = (*(float (**)(void*, BvhNode*))(*(char**)hitCallback + 8))(hitCallback, node);
                __m128 tmp = _mm_set_ss(newMaxT);
                maxT = _mm_shuffle_ps(tmp, tmp, 0);
            } else if (hitOut) {
                *hitOut++ = node->payload;
                if (count >= hitLimit)
                    break;
            }
            ++count;
        }

        node = skipNode;
        if (!skipNode)
            break;
    }

    return count;
}
