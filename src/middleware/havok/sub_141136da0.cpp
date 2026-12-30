// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::rebuild  // src: GUESS (confidence: medium) (collects the leaves, gives the inner nodes back and builds the hierarchy again)
// sub_141136da0: builds and finalizes tree node hierarchy from collected leaf indices
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141136da0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141136da0_a1::unk10; class not known)
struct Struct_141136da0_a1_unk10 {
    unsigned char _pad_0[0x2C];
    int unk2C;  // 2C
};
static_assert(sizeof(Struct_141136da0_a1_unk10) == 0x30, "Struct_141136da0_a1_unk10 layout");
}

namespace {
// Struct_141136da0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136da0_a1 {
    unsigned char _pad_0[0x10];
    Struct_141136da0_a1_unk10* unk10;   // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141136da0_a1) == 0x28, "Struct_141136da0_a1 layout");
}

namespace {
// Struct_141136da0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136da0_p {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141136da0_p) == 0x30, "Struct_141136da0_p layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct Elem32 {
    __m128 a;
    __m128 b;
};

struct LeafRes {
    __m128 a;
    __m128 b;
    uint64_t c;
};
}

extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAabbTree_collectNodesInternal(char* self, int rootIndex, ArrData* innerNodes, ArrData* leaves);  // 141135590
extern "C" unsigned long long hkAabbTreeNodeManager_getNode(char* a, char* b);  // 141135e90
extern "C" __int64 hkAabbTreeNodeManager_releaseNode_37340(__int64 a1, int nodeIdx);  // 141137340
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_buildBranch(char* self, void* boxes, void* userData, int count, void* node, ArrData* leaves, char usesOldLeaves);  // 1411343e0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_refitNode(char* self, void* node, int index, unsigned int next);  // 141135c80
extern "C" void sub_141134cf0(char* a1, void* a2, int a3);

namespace {
template <int ElemSize>
struct HkArr {
    ArrData d;
    __forceinline HkArr() {
        d.data = nullptr;
        d.size = 0;
        d.capAndFlags = 0x80000000;
    }
    __forceinline HkArr(int n) {
        d.data = nullptr;
        d.size = 0;
        d.capAndFlags = 0x80000000;
        if (n > 0) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &d, n < 0 ? 0 : n, ElemSize);
        }
        d.size = n;
    }
    __forceinline ~HkArr() {
        d.size = 0;
        int cap = (int)d.capAndFlags;
        if (cap >= 0) {
            typedef void(__fastcall * FreeFn)(void***, void*, unsigned int);
            ((FreeFn)(hkContainerHeapAllocator_s_alloc[4]))(&hkContainerHeapAllocator_s_alloc, d.data, (cap & 0x3FFFFFFF) * ElemSize);
        }
        d.data = nullptr;
        d.capAndFlags = 0x80000000;
    }
};
}

extern "C" void sub_141136da0(Struct_141136da0_a1* tree /* src: GUESS (medium) */) {
    HkArr<4> arr4;
    HkArr<4> arr3;

    hkAabbTree_collectNodesInternal((char*)tree, tree->unk18, &arr3.d, &arr4.d);

    int n3 = arr3.d.size;
    for (int i = 0; i < n3; ++i) {
        int val = ((int*)arr3.d.data)[i];
        if (val != tree->unk18) {
            hkAabbTreeNodeManager_releaseNode_37340((__int64)&tree->unk20, val);
            n3 = arr3.d.size;
        }
    }

    int n4 = arr4.d.size;
    tree->unk1C = n4;
    if (n4 != 0) {
        HkArr<0x20> arr2(n4);
        int count = tree->unk1C;
        HkArr<8> arr1(count);

        for (int i = 0; i < tree->unk1C; ++i) {
            int idx = ((int*)arr4.d.data)[i];
            LeafRes* res = (LeafRes*)hkAabbTreeNodeManager_getNode((char*)&tree->unk20, (char*)(uintptr_t)(unsigned int)idx);
            Elem32* dst = &((Elem32*)arr2.d.data)[i];
            dst->a = res->a;
            dst->b = res->b;
            ((uint64_t*)arr1.d.data)[i] = res->c;
        }

        int finalCount = tree->unk1C;
        if (finalCount == 1) {
            uint64_t v = *(uint64_t*)arr1.d.data;
            Struct_141136da0_p* p = (Struct_141136da0_p*)tree->unk10;
            p->unk28 |= 0x80000000;
            p->unk20 = v;
            tree->unk10->unk2C = 0x7FFFFFFF;
        } else {
            hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_buildBranch((char*)tree, arr2.d.data, arr1.d.data, finalCount, tree->unk10, &arr4.d, 1);
        }

        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_refitNode((char*)tree, tree->unk10, tree->unk18, 0x7FFFFFFFu);
        sub_141134cf0((char*)tree, tree->unk10, 0);
    }
}
