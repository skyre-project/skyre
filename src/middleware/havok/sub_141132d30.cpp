// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::build  // src: GUESS (confidence: medium) (quantises the boxes into a temporary array and builds the tree from them; 32-bit node indices)
// Reconstruct sub_141132d30: builds quantized AABB tree from input bounding boxes.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141132d30_dstBase: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141132d30_dstBase {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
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
    unsigned int unk18;  // 18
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
    Struct_141132d30_a1_unk10* unk10;   // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141132d30_a1) == 0x68, "Struct_141132d30_a1 layout");
}

namespace {
// Struct_141132d30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141132d30_node {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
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
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_buildBranch(void* self, void* boxes, void* userData, int count, long long node, void* leaves, char usesOldLeaves);  // 141133940
extern "C" void hkAabbTree_collectNodePointers(char* self, char* rootNode);  // 141134a70
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_refitNode(void* self, long long node, unsigned int index, unsigned int next);  // 141135aa0
extern "C" long long hkAabbTreeNodeManager_allocNode_36180(void* nodeManager, void* rootNode, void* rootIndex, int* nodeIndexOut);  // 141136180
extern "C" long long hkAabbTreeNodeManager_reserve_37e90(char* self, int size, long long* rootNode, int* rootIndex);  // 141137e90

extern "C" void sub_141132d30(Struct_141132d30_a1* a1, const __m128* a2, int64_t* userData /* src: GUESS (medium) */, int a4, ArrData* leaves /* src: GUESS (medium) */) {
    int64_t count = a4;
    a1->unk1C = a4;
    if (!a4) {
        return;
    }

    int cap = leaves->capAndFlags & 0x3FFFFFFF;
    if (cap < a4) {
        int newCap = cap * 2;
        int req = a4;
        if (a4 < newCap) {
            req = newCap;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, leaves, req, 4);
    }
    leaves->size = count;

    hkAabbTreeNodeManager_reserve_37e90((char*)&a1->unk20, count * 2 - 1, (long long*)&a1->unk10, &a1->unk18);
    Struct_141132d30_root* root = (Struct_141132d30_root*)hkAabbTreeNodeManager_allocNode_36180(&a1->unk20, &a1->unk10, &a1->unk18, &a1->unk18);
    *(long long*)&a1->unk10 = (long long)root;
    root->unk18 |= 0x7FFFFFFFu;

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
        const __m128* src = a2;
        do {
            __m128 v1 = _mm_add_ps(src[1], *(__m128*)&a1->unk50);
            __m128 v0 = _mm_add_ps(*(__m128*)&a1->unk40, src[0]);
            char* dstBase = (char*)localArr.data;
            src += 2;
            __m128 scale = *(__m128*)&a1->unk60;
            v1 = _mm_mul_ps(v1, scale);
            v0 = _mm_mul_ps(v0, scale);
            v1 = _mm_min_ps(v1, hkVector4Util_hkAabbUint32MaxVal);
            v0 = _mm_min_ps(v0, hkVector4Util_hkAabbUint32MaxVal);
            v1 = _mm_max_ps(v1, kVec4_Zero_copy2);
            v0 = _mm_max_ps(v0, kVec4_Zero_copy2);

            __m128i i1 = _mm_cvttps_epi32(v1);
            __m128i i0 = _mm_cvttps_epi32(v0);

            uint32_t x1 = _mm_cvtsi128_si32(i1);
            __m128i i1_y = _mm_srli_si128(i1, 4);
            __m128i i1_z = _mm_srli_si128(i1, 8);
            *(uint16_t*)(dstBase + offset) = x1 >> 15;

            uint32_t x0 = _mm_cvtsi128_si32(i0);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->unk06 = x0 >> 15;

            uint32_t y1 = _mm_cvtsi128_si32(i1_y);
            __m128i i0_y = _mm_srli_si128(i0, 4);
            __m128i i0_z = _mm_srli_si128(i0, 8);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->unk02 = y1 >> 15;

            uint32_t y0 = _mm_cvtsi128_si32(i0_y);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->unk08 = y0 >> 15;

            uint32_t z1 = _mm_cvtsi128_si32(i1_z);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->unk04 = z1 >> 15;

            uint32_t z0 = _mm_cvtsi128_si32(i0_z);
            *(uint16_t*)&((Struct_141132d30_dstBase*)((char*)dstBase + offset))->unk0A = z0 >> 15;

            offset += 12;
            --rem;
        } while (rem != 0);
    }

    if ((int)count == 1) {
        Struct_141132d30_node* node = (Struct_141132d30_node*)a1->unk10;
        int64_t val = *userData;
        node->unk18 |= 0x80000000u;
        node->unk10 = val;
        a1->unk10->unk1C = 0x7FFFFFFFu;

        const QuantizedBox* box = (const QuantizedBox*)localArr.data;
        *(QuantizedBox*)(a1->unk10) = *box;
        *(int*)(leaves->data) = a1->unk18;
    } else {
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_buildBranch(a1, localArr.data, userData, count, (long long)a1->unk10, leaves, 0);
    }

    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_refitNode(a1, (long long)a1->unk10, a1->unk18, 0x7FFFFFFFu);
    hkAabbTree_collectNodePointers((char*)a1, (char*)a1->unk10);

    int capFlags = localArr.capAndFlags;
    localArr.size = 0;
    if (capFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((Struct_141132d30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, localArr.data, (capFlags & 0x3FFFFFFF) * 12);
    }
}
