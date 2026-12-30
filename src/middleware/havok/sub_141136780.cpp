// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::rebuild  // src: GUESS (confidence: medium) (collects the leaves, gives the inner nodes back and builds the hierarchy again)
// sub_141136780: builds hierarchy nodes from collected indices and cleans up temporary arrays
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141136780_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141136780_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141136780_DAT_1420bce08) == 0x28, "Struct_141136780_DAT_1420bce08 layout");
}

namespace {
// Struct_141136780_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141136780_a1::unk10; class not known)
struct Struct_141136780_a1_unk10 {
    unsigned char _pad_0[0x1C];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_141136780_a1_unk10) == 0x20, "Struct_141136780_a1_unk10 layout");
}

namespace {
// Struct_141136780_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136780_a1 {
    unsigned char _pad_0[0x10];
    Struct_141136780_a1_unk10* root;   // 10  src: GUESS (medium)
    int rootIndex;                          // 18  src: GUESS (medium)
    int leafCount;                          // 1C  src: GUESS (medium)
    unsigned char nodeManager[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141136780_a1) == 0x28, "Struct_141136780_a1 layout");
}

namespace {
// Struct_141136780_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136780_node {
    unsigned char _pad_0[0x10];
    void* firstPtr;                        // 10  src: GUESS (low)
    unsigned int parentAndLeafFlag;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141136780_node) == 0x20, "Struct_141136780_node layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

// Retail element stride is 12 (+0x14b `lea r14,[r14+0xc]`, movsd at -0xc, dword at -0x4; allocated with elemSize 12):
// pack to 4 so MSVC does not pad it to 16 (padstride class, padw3 2026-11-22: 16-byte steps overran the 12*n block).
#pragma pack(push, 4)
struct Elem12 {
    double a;
    int b;
};
#pragma pack(pop)
static_assert(sizeof(Elem12) == 12, "retail stride 0xc");

struct SrcElem {
    double a;
    int b;
    int pad;
    void* ptr;
};
}  // namespace

extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_buildBranch(char* self, void* boxes, void* userData, int count, void* node, ArrData* leaves, char usesOldLeaves);  // 141133940
extern "C" void hkAabbTree_collectNodePointers(char* a1, char* a2, int a3);  // 141134a70
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_collectNodes(char* self, int firstNode, ArrData* a3, ArrData* leafOut);  // 1411351a0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_refitNode(char* self, void* node, int index, unsigned int next);  // 141135aa0
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Aabb16_35e50(char* a, char* b);  // 141135e50
extern "C" __int64 hkAabbTreeNodeManager_releaseNode_372a0(char* self, int nodeIdx);  // 1411372a0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141136780(Struct_141136780_a1* tree /* src: GUESS (low) */) {
    ArrData arr4;
    ArrData arr3;
    arr4.data = nullptr;
    arr4.size = 0;
    arr4.capAndFlags = 0x80000000;
    arr3.data = nullptr;
    arr3.size = 0;
    arr3.capAndFlags = 0x80000000;

    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_collectNodes((char*)tree, tree->rootIndex, &arr3, &arr4);

    int n3 = arr3.size;
    int i = 0;
    if (n3 > 0) {
        int* idxBuf = (int*)arr3.data;
        do {
            int val = idxBuf[i];
            if (val != tree->rootIndex) {
                hkAabbTreeNodeManager_releaseNode_372a0((char*)&tree->nodeManager, val);
                n3 = arr3.size;
            }
            ++i;
        } while (i < n3);
    }

    int count = arr4.size;
    tree->leafCount = count;
    if (count != 0) {
        ArrData arr2;
        arr2.data = nullptr;
        arr2.size = 0;
        arr2.capAndFlags = 0x80000000;
        if (count > 0) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr2, count < 0 ? 0 : count, 12);
        }
        arr2.size = count;

        int count2 = tree->leafCount;
        ArrData arr1;
        arr1.data = nullptr;
        arr1.size = 0;
        arr1.capAndFlags = 0x80000000;
        if (count2 > 0) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr1, count2 < 0 ? 0 : count2, 8);
        }
        arr1.size = count2;

        int j = 0;
        if (tree->leafCount > 0) {
            int idx = 0;
            do {
                int key = ((int*)arr4.data)[idx];
                SrcElem* src = (SrcElem*)hkAabbTreeNodeManager_getNode_Aabb16_35e50((char*)&tree->nodeManager, (char*)(uintptr_t)(unsigned int)key);
                Elem12* dst2 = (Elem12*)arr2.data;
                ++idx;
                ++j;
                dst2[idx - 1].a = src->a;
                dst2[idx - 1].b = src->b;
                ((void**)arr1.data)[idx - 1] = src->ptr;
            } while (j < tree->leafCount);
        }

        int finalCount = tree->leafCount;
        if (finalCount == 1) {
            void* firstPtr = *(void**)arr1.data;
            Struct_141136780_node* node = (Struct_141136780_node*)tree->root;
            node->parentAndLeafFlag |= 0x80000000;
            node->firstPtr = firstPtr;
            tree->root->unk1C = 0x7FFFFFFF;
        } else {
            hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_buildBranch((char*)tree, arr2.data, arr1.data, finalCount, tree->root, &arr4, 1);
        }

        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_refitNode((char*)tree, tree->root, tree->rootIndex, 0x7FFFFFFF);
        hkAabbTree_collectNodePointers((char*)tree, (char*)tree->root, 0);

        arr1.size = 0;
        if ((int)arr1.capAndFlags >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_141136780_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr1.data, (arr1.capAndFlags & 0x3FFFFFFF) << 3);
        }
        arr1.data = nullptr;
        arr1.capAndFlags = 0x80000000;

        arr2.size = 0;
        if ((int)arr2.capAndFlags >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_141136780_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr2.data, (arr2.capAndFlags & 0x3FFFFFFF) * 12);
        }
        arr2.data = nullptr;
        arr2.capAndFlags = 0x80000000;
    }

    arr3.size = 0;
    if ((int)arr3.capAndFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((Struct_141136780_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr3.data, (arr3.capAndFlags & 0x3FFFFFFF) << 2);
    }
    arr3.data = nullptr;
    arr3.capAndFlags = 0x80000000;

    arr4.size = 0;
    if ((int)arr4.capAndFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((Struct_141136780_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr4.data, (arr4.capAndFlags & 0x3FFFFFFF) << 2);
    }
}
