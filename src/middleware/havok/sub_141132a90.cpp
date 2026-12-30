// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::build  // src: GUESS (confidence: medium) (quantises the boxes into a temporary array and builds the tree from them; 16-bit node indices)
// sub_141132a90: builds a quantized BVH tree from input AABBs using hkArray<QuantizedAABB> temporary storage
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141132a90_dstBase: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141132a90_dstBase {
    unsigned char _pad_0[0x2];
    unsigned short maxY;               // 02  src: GUESS (medium)
    unsigned short maxZ;               // 04  src: GUESS (medium)
    unsigned short minX;               // 06  src: GUESS (medium)
    unsigned short minY;               // 08  src: GUESS (medium)
    unsigned short minZ;               // 0A  src: GUESS (medium)
};
}

namespace {
// Struct_141132a90_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141132a90_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141132a90_DAT_1420bce08) == 0x28, "Struct_141132a90_DAT_1420bce08 layout");
}

namespace {
// Struct_141132a90_nodeAddr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141132a90_nodeAddr {
    unsigned char _pad_0[0x18];
    unsigned short parentAndLeafFlag;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141132a90_nodeAddr) == 0x1A, "Struct_141132a90_nodeAddr layout");
}

namespace {
// Struct_141132a90_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141132a90_a1::unk10; class not known)
struct Struct_141132a90_a1_unk10 {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;  // 1A
};
static_assert(sizeof(Struct_141132a90_a1_unk10) == 0x1C, "Struct_141132a90_a1_unk10 layout");
}

namespace {
// Struct_141132a90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141132a90_a1 {
    unsigned char _pad_0[0x10];
    Struct_141132a90_a1_unk10* root;   // 10  src: GUESS (medium)
    unsigned short rootIndex;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x2];
    int leafCount;                          // 1C  src: GUESS (low)
    unsigned char nodeManager[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char minOffset[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maxOffset[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141132a90_a1) == 0x68, "Struct_141132a90_a1 layout");
}

namespace {
// Struct_141132a90_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141132a90_root {
    unsigned char _pad_0[0x10];
    unsigned long long userData;           // 10  src: GUESS (medium)
    unsigned short parentAndLeafFlag;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_141132a90_root) == 0x20, "Struct_141132a90_root layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct QuantizedAABB {
    uint16_t min[3];
    uint16_t max[3];
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_1420c65f0;
extern "C" __m128 DAT_1419ba670;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAabbTreeNodeManager_reserve_37d80(void* a1, uint16_t reqSize, void* slotOut, void* idxIn);  // 141137d80
extern "C" long long hkAabbTreeNodeManager_allocNode_36120(void* self, long long rootNode, long long rootIndex, unsigned short* index);  // 141136120
extern "C" void hkAabbTree_buildBranch_333d0(void* self, void* boxes, void* userData, int count, void* node, void* leaves, bool usesOldLeaves);  // 1411333d0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_refitNode(void* self, void* node, uint16_t index, uint16_t next);  // 141135980
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_visitNodes(void* self, void* root, int a3);  // 141134920

extern "C" void sub_141132a90(Struct_141132a90_a1* tree /* src: GUESS (medium) */, const __m128* boxIn /* src: GUESS (medium) */, uint64_t* userData /* src: GUESS (medium) */, int leafCount /* src: GUESS (medium) */, ArrData* leaves /* src: GUESS (medium) */) {
    tree->leafCount = leafCount;
    if (!leafCount)
        return;

    int cap = leaves->capacityAndFlags & 0x3FFFFFFF;
    if (cap < leafCount) {
        int newCap = 2 * cap;
        int req = leafCount;
        if (leafCount < newCap)
            req = newCap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, leaves, req, 2);
    }
    leaves->size = leafCount;

    hkAabbTreeNodeManager_reserve_37d80(&tree->nodeManager, 2 * leafCount - 1, &tree->root, &tree->rootIndex);
    Struct_141132a90_nodeAddr* nodeAddr = (Struct_141132a90_nodeAddr*)hkAabbTreeNodeManager_allocNode_36120(&tree->nodeManager, (long long)&tree->root, (long long)&tree->rootIndex, &tree->rootIndex);
    *(long long*)&tree->root = (long long)nodeAddr;
    nodeAddr->parentAndLeafFlag |= 0x7FFFu;

    ArrData tempArr;
    tempArr.data = nullptr;
    tempArr.size = 0;
    tempArr.capacityAndFlags = 0x80000000;

    if (leafCount > 0) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tempArr, leafCount < 0 ? 0 : leafCount, 12);
    }
    tempArr.size = leafCount;

    if (leafCount > 0) {
        size_t offset = 0;
        int64_t count = leafCount;
        const __m128* src = boxIn;
        do {
            __m128 vMin = _mm_add_ps(src[1], *(__m128*)&tree->maxOffset);
            __m128 vMax = _mm_add_ps(*(__m128*)&tree->minOffset, src[0]);
            char* dstBase = (char*)tempArr.data;
            src += 2;
            vMin = _mm_mul_ps(vMin, *(__m128*)&tree->scale);
            vMax = _mm_mul_ps(vMax, *(__m128*)&tree->scale);
            vMin = _mm_min_ps(vMin, hkVector4Util_hkAabbUint32MaxVal);
            vMax = _mm_min_ps(vMax, hkVector4Util_hkAabbUint32MaxVal);
            vMin = _mm_max_ps(vMin, kVec4_Zero_copy2);
            vMax = _mm_max_ps(vMax, kVec4_Zero_copy2);
            __m128i iMin = _mm_cvttps_epi32(vMin);
            __m128i iMax = _mm_cvttps_epi32(vMax);

            uint32_t min0 = _mm_cvtsi128_si32(iMin);
            __m128i iMin1 = _mm_srli_si128(iMin, 4);
            __m128i iMin2 = _mm_srli_si128(iMin, 8);
            *(uint16_t*)(dstBase + offset + 0x0) = min0 >> 15;

            uint32_t max0 = _mm_cvtsi128_si32(iMax);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->minX = max0 >> 15;

            uint32_t min1 = _mm_cvtsi128_si32(iMin1);
            __m128i iMax1 = _mm_srli_si128(iMax, 4);
            __m128i iMax2 = _mm_srli_si128(iMax, 8);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->maxY = min1 >> 15;

            uint32_t max1 = _mm_cvtsi128_si32(iMax1);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->minY = max1 >> 15;

            uint32_t min2 = _mm_cvtsi128_si32(iMin2);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->maxZ = min2 >> 15;

            uint32_t max2 = _mm_cvtsi128_si32(iMax2);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->minZ = max2 >> 15;

            offset += 12;
            --count;
        } while (count);
    }

    if (leafCount == 1) {
        uint64_t val = *userData;
        Struct_141132a90_root* root = (Struct_141132a90_root*)tree->root;
        root->userData = val;
        root->parentAndLeafFlag |= 0x8000u;
        tree->root->unk1A = 0x7FFFu;
        QuantizedAABB* srcBox = (QuantizedAABB*)tempArr.data;
        QuantizedAABB* dstBox = (QuantizedAABB*)tree->root;
        *dstBox = *srcBox;
        *(uint16_t*)leaves->data = tree->rootIndex;
    } else {
        hkAabbTree_buildBranch_333d0(tree, tempArr.data, userData, leafCount, tree->root, leaves, false);
    }

    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_refitNode(tree, tree->root, tree->rootIndex, 0x7FFFu);
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_visitNodes(tree, tree->root, 0);

    int capFlags = tempArr.capacityAndFlags;
    tempArr.size = 0;
    if (capFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, int))((Struct_141132a90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, tempArr.data, 12 * (capFlags & 0x3FFFFFFF));
    }
}
