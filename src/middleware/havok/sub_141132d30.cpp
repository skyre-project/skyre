// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::build  // src: GUESS (confidence: medium) (quantises the boxes into a temporary array and builds the tree from them; 32-bit node indices)
// Reconstruct sub_141132d30: builds quantized AABB tree from input bounding boxes.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141132d30_dstBase: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141132d30_dstBase {
    unsigned char _pad_0[0x2];
    unsigned short maxY;               // 02  src: GUESS (medium)
    unsigned short maxZ;               // 04  src: GUESS (medium)
    unsigned short minX;               // 06  src: GUESS (medium)
    unsigned short minY;               // 08  src: GUESS (medium)
    unsigned short minZ;               // 0A  src: GUESS (medium)
};
}

namespace {
// Struct_141132d30_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141132d30_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141132d30_DAT_1420bce08) == 0x28, "Struct_141132d30_DAT_1420bce08 layout");
}

namespace {
// Struct_141132d30_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141132d30_root {
    unsigned char _pad_0[0x18];
    unsigned int parentAndLeafFlag;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141132d30_root) == 0x1C, "Struct_141132d30_root layout");
}

namespace {
// Struct_141132d30_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141132d30_a1::unk10; class not known)
struct Struct_141132d30_a1_unk10 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_141132d30_a1_unk10) == 0x20, "Struct_141132d30_a1_unk10 layout");
}

namespace {
// Struct_141132d30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141132d30_a1 {
    unsigned char _pad_0[0x10];
    Struct_141132d30_a1_unk10* root;   // 10  src: GUESS (medium)
    int rootIndex;                          // 18  src: GUESS (medium)
    int leafCount;                          // 1C  src: GUESS (low)
    unsigned char nodeManager[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char minOffset[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maxOffset[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141132d30_a1) == 0x68, "Struct_141132d30_a1 layout");
}

namespace {
// Struct_141132d30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141132d30_node {
    unsigned char _pad_0[0x10];
    unsigned long long userData;           // 10  src: GUESS (medium)
    unsigned int parentAndLeafFlag;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141132d30_node) == 0x20, "Struct_141132d30_node layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct QuantizedBox {
    uint16_t v[6];
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_1420c65f0;
extern "C" __m128 DAT_1419ba670;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_buildBranch(void* self, void* boxes, void* userData, int count, long long node, void* leaves, char usesOldLeaves);  // 141133940
extern "C" void hkAabbTree_collectNodePointers(char* self, char* rootNode);  // 141134a70
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_refitNode(void* self, long long node, unsigned int index, unsigned int next);  // 141135aa0
extern "C" long long hkAabbTreeNodeManager_allocNode_36180(void* nodeManager, void* rootNode, void* rootIndex, int* nodeIndexOut);  // 141136180
extern "C" long long hkAabbTreeNodeManager_reserve_37e90(char* self, int size, long long* rootNode, int* rootIndex);  // 141137e90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141132d30(Struct_141132d30_a1* tree /* src: GUESS (medium) */, const __m128* boxIn /* src: GUESS (medium) */, int64_t* userData /* src: GUESS (medium) */, int leafCount /* src: GUESS (medium) */, ArrData* leaves /* src: GUESS (medium) */) {
    int64_t count = leafCount;
    tree->leafCount = leafCount;
    if (!leafCount) {
        return;
    }

    int cap = leaves->capAndFlags & 0x3FFFFFFF;
    if (cap < leafCount) {
        int newCap = cap * 2;
        int req = leafCount;
        if (leafCount < newCap) {
            req = newCap;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, leaves, req, 4);
    }
    leaves->size = count;

    hkAabbTreeNodeManager_reserve_37e90((char*)&tree->nodeManager, count * 2 - 1, (long long*)&tree->root, &tree->rootIndex);
    Struct_141132d30_root* root = (Struct_141132d30_root*)hkAabbTreeNodeManager_allocNode_36180(&tree->nodeManager, &tree->root, &tree->rootIndex, &tree->rootIndex);
    *(long long*)&tree->root = (long long)root;
    root->parentAndLeafFlag |= 0x7FFFFFFFu;

    ArrData localArr;
    localArr.data = nullptr;
    localArr.size = 0;
    localArr.capAndFlags = 0x80000000u;

    if ((int)count > 0) {
        int req = (int)count < 0 ? 0 : (int)count;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &localArr, req, 12);
    }
    localArr.size = count;

    int64_t rem = count;
    if ((int)count > 0) {
        int64_t offset = 0;
        const __m128* src = boxIn;
        do {
            __m128 vecHi = _mm_add_ps(src[1], *(__m128*)&tree->maxOffset);
            __m128 vecLo = _mm_add_ps(*(__m128*)&tree->minOffset, src[0]);
            char* dstBase = (char*)localArr.data;
            src += 2;
            __m128 scale = *(__m128*)&tree->scale;
            vecHi = _mm_mul_ps(vecHi, scale);
            vecLo = _mm_mul_ps(vecLo, scale);
            vecHi = _mm_min_ps(vecHi, hkVector4Util_hkAabbUint32MaxVal);
            vecLo = _mm_min_ps(vecLo, hkVector4Util_hkAabbUint32MaxVal);
            vecHi = _mm_max_ps(vecHi, kVec4_Zero_copy2);
            vecLo = _mm_max_ps(vecLo, kVec4_Zero_copy2);

            __m128i i1 = _mm_cvttps_epi32(vecHi);
            __m128i i0 = _mm_cvttps_epi32(vecLo);

            uint32_t x1 = _mm_cvtsi128_si32(i1);
            __m128i i1_y = _mm_srli_si128(i1, 4);
            __m128i i1_z = _mm_srli_si128(i1, 8);
            *(uint16_t*)(dstBase + offset) = x1 >> 15;

            uint32_t x0 = _mm_cvtsi128_si32(i0);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->minX = x0 >> 15;

            uint32_t y1 = _mm_cvtsi128_si32(i1_y);
            __m128i i0_y = _mm_srli_si128(i0, 4);
            __m128i i0_z = _mm_srli_si128(i0, 8);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->maxY = y1 >> 15;

            uint32_t y0 = _mm_cvtsi128_si32(i0_y);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->minY = y0 >> 15;

            uint32_t z1 = _mm_cvtsi128_si32(i1_z);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->maxZ = z1 >> 15;

            uint32_t z0 = _mm_cvtsi128_si32(i0_z);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->minZ = z0 >> 15;

            offset += 12;
            --rem;
        } while (rem != 0);
    }

    if ((int)count == 1) {
        Struct_141132d30_node* node = (Struct_141132d30_node*)tree->root;
        int64_t val = *userData;
        node->parentAndLeafFlag |= 0x80000000u;
        node->userData = val;
        tree->root->unk1C = 0x7FFFFFFFu;

        const QuantizedBox* box = (const QuantizedBox*)localArr.data;
        *(QuantizedBox*)(tree->root) = *box;
        *(int*)(leaves->data) = tree->rootIndex;
    } else {
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_buildBranch(tree, localArr.data, userData, count, (long long)tree->root, leaves, 0);
    }

    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_refitNode(tree, (long long)tree->root, tree->rootIndex, 0x7FFFFFFFu);
    hkAabbTree_collectNodePointers((char*)tree, (char*)tree->root);

    int capFlags = localArr.capAndFlags;
    localArr.size = 0;
    if (capFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((Struct_141132d30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, localArr.data, (capFlags & 0x3FFFFFFF) * 12);
    }
}
