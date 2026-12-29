// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::build  // src: GUESS (confidence: medium) (quantises the boxes into a temporary array and builds the tree from them; 16-bit node indices)
// sub_141132a90: builds a quantized BVH tree from input AABBs using hkArray<QuantizedAABB> temporary storage
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141132a90_dstBase: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141132a90_dstBase {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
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
    unsigned short unk18;  // 18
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
    Struct_141132a90_a1_unk10* unk10;   // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    int unk1C;                          // 1C
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141132a90_a1) == 0x68, "Struct_141132a90_a1 layout");
}

namespace {
// Struct_141132a90_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141132a90_root {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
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
extern "C" void hkAabbTreeNodeManager_reserve_37d80(void* a1, uint16_t a2, void* a3, void* a4);  // 141137d80
extern "C" long long hkAabbTreeNodeManager_allocNode_36120(void* self, long long rootNode, long long rootIndex, unsigned short* index);  // 141136120
extern "C" void hkAabbTree_buildBranch_333d0(void* self, void* boxes, void* userData, int count, void* node, void* leaves, bool usesOldLeaves);  // 1411333d0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_refitNode(void* self, void* node, uint16_t index, uint16_t next);  // 141135980
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_visitNodes(void* self, void* root, int a3);  // 141134920

extern "C" void sub_141132a90(Struct_141132a90_a1* a1, const __m128* a2, uint64_t* userData /* src: GUESS (medium) */, int a4, ArrData* leaves /* src: GUESS (medium) */) {
    a1->unk1C = a4;
    if (!a4)
        return;

    int cap = leaves->capacityAndFlags & 0x3FFFFFFF;
    if (cap < a4) {
        int newCap = 2 * cap;
        int req = a4;
        if (a4 < newCap)
            req = newCap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, leaves, req, 2);
    }
    leaves->size = a4;

    hkAabbTreeNodeManager_reserve_37d80(&a1->unk20, 2 * a4 - 1, &a1->unk10, &a1->unk18);
    Struct_141132a90_nodeAddr* nodeAddr = (Struct_141132a90_nodeAddr*)hkAabbTreeNodeManager_allocNode_36120(&a1->unk20, (long long)&a1->unk10, (long long)&a1->unk18, &a1->unk18);
    *(long long*)&a1->unk10 = (long long)nodeAddr;
    nodeAddr->unk18 |= 0x7FFFu;

    ArrData tempArr;
    tempArr.data = nullptr;
    tempArr.size = 0;
    tempArr.capacityAndFlags = 0x80000000;

    if (a4 > 0) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tempArr, a4 < 0 ? 0 : a4, 12);
    }
    tempArr.size = a4;

    if (a4 > 0) {
        size_t offset = 0;
        int64_t count = a4;
        const __m128* src = a2;
        do {
            __m128 vMin = _mm_add_ps(src[1], *(__m128*)&a1->unk50);
            __m128 vMax = _mm_add_ps(*(__m128*)&a1->unk40, src[0]);
            char* dstBase = (char*)tempArr.data;
            src += 2;
            vMin = _mm_mul_ps(vMin, *(__m128*)&a1->unk60);
            vMax = _mm_mul_ps(vMax, *(__m128*)&a1->unk60);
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
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->unk06 = max0 >> 15;

            uint32_t min1 = _mm_cvtsi128_si32(iMin1);
            __m128i iMax1 = _mm_srli_si128(iMax, 4);
            __m128i iMax2 = _mm_srli_si128(iMax, 8);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->unk02 = min1 >> 15;

            uint32_t max1 = _mm_cvtsi128_si32(iMax1);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->unk08 = max1 >> 15;

            uint32_t min2 = _mm_cvtsi128_si32(iMin2);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->unk04 = min2 >> 15;

            uint32_t max2 = _mm_cvtsi128_si32(iMax2);
            *(uint16_t*)&((Struct_141132a90_dstBase*)((char*)dstBase + offset))->unk0A = max2 >> 15;

            offset += 12;
            --count;
        } while (count);
    }

    if (a4 == 1) {
        uint64_t val = *userData;
        Struct_141132a90_root* root = (Struct_141132a90_root*)a1->unk10;
        root->unk10 = val;
        root->unk18 |= 0x8000u;
        a1->unk10->unk1A = 0x7FFFu;
        QuantizedAABB* srcBox = (QuantizedAABB*)tempArr.data;
        QuantizedAABB* dstBox = (QuantizedAABB*)a1->unk10;
        *dstBox = *srcBox;
        *(uint16_t*)leaves->data = a1->unk18;
    } else {
        hkAabbTree_buildBranch_333d0(a1, tempArr.data, userData, a4, a1->unk10, leaves, false);
    }

    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_refitNode(a1, a1->unk10, a1->unk18, 0x7FFFu);
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_visitNodes(a1, a1->unk10, 0);

    int capFlags = tempArr.capacityAndFlags;
    tempArr.size = 0;
    if (capFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, int))((Struct_141132a90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, tempArr.data, 12 * (capFlags & 0x3FFFFFFF));
    }
}
