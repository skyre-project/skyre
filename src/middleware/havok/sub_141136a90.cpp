// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::rebuild  // src: GUESS (confidence: medium) (collects the leaves, gives the inner nodes back and builds the hierarchy again)
// sub_141136a90: builds hierarchy / tree from indexed entries using hkArray buffers
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141136a90_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141136a90_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141136a90_DAT_1420bce08) == 0x28, "Struct_141136a90_DAT_1420bce08 layout");
}

namespace {
// Struct_141136a90_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141136a90_a1::unk10; class not known)
struct Struct_141136a90_a1_unk10 {
    unsigned char _pad_0[0x2A];
    unsigned short unk2A;  // 2A
};
static_assert(sizeof(Struct_141136a90_a1_unk10) == 0x2C, "Struct_141136a90_a1_unk10 layout");
}

namespace {
// Struct_141136a90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136a90_a1 {
    unsigned char _pad_0[0x10];
    Struct_141136a90_a1_unk10* rootNode;   // 10  src: GUESS (medium)
    unsigned short firstNode;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    int leafCount;                          // 1C  src: GUESS (medium)
    unsigned char nodeManager[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141136a90_a1) == 0x28, "Struct_141136a90_a1 layout");
}

namespace {
// Struct_141136a90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136a90_node {
    unsigned char _pad_0[0x20];
    unsigned long long leafData;           // 20  src: GUESS (medium)
    unsigned short parentAndLeafFlag;               // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141136a90_node) == 0x30, "Struct_141136a90_node layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct Entry32 {
    __m128 lo;
    __m128 hi;
};

struct FullEntry {
    __m128 lo;
    __m128 hi;
    uint64_t val;
};
}

extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkAabbTree_buildBranch_33ed0(char* self, void* boxes, void* userData, int count, void* node, ArrData* leaves, char usesOldLeaves);  // 141133ed0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u16_visitNodes(char* self, void* root, int a3);  // 141134ba0
extern "C" unsigned long long hkAabbTree_collectNodes_35390(char* self, unsigned short firstNode, ArrData* a3, ArrData* leafOut);  // 141135390
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u16_refitNode(char* self, void* node, unsigned short index, unsigned int next);  // 141135bb0
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70
extern "C" void* hkAabbTreeNodeManager_deleteNode_372f0(char* self, short index);  // 1411372f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141136a90(Struct_141136a90_a1* tree /* src: GUESS (medium) */) {
    ArrData arr4;
    ArrData arr3;
    ArrData arr2;
    ArrData arr1;

    unsigned short firstNode = tree->firstNode;
    arr4.data = nullptr;
    arr4.size = 0;
    arr4.capAndFlags = 0x80000000;
    arr3.data = nullptr;
    arr3.size = 0;
    arr3.capAndFlags = 0x80000000;

    hkAabbTree_collectNodes_35390((char*)tree, firstNode, &arr3, &arr4);

    int n3 = arr3.size;
    int i = 0;
    if (n3 > 0) {
        short* idxArr = (short*)arr3.data;
        do {
            short id = *idxArr;
            if (id != (short)tree->firstNode) {
                hkAabbTreeNodeManager_deleteNode_372f0((char*)&tree->nodeManager, id);
                n3 = arr3.size;
            }
            ++i;
            ++idxArr;
        } while (i < n3);
    }

    int count = arr4.size;
    tree->leafCount = count;
    if (count != 0) {
        arr2.data = nullptr;
        arr2.size = 0;
        arr2.capAndFlags = 0x80000000;
        if (count > 0) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr2, count < 0 ? 0 : count, 0x20);
        }
        arr2.size = count;

        uint64_t* leafPtrs = nullptr;
        int count2 = tree->leafCount;
        arr1.data = nullptr;
        arr1.size = 0;
        arr1.capAndFlags = 0x80000000;
        if (count2 > 0) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr1, count2 < 0 ? 0 : count2, 8);
            leafPtrs = (uint64_t*)arr1.data;
        }
        arr1.size = count2;

        int j = 0;
        if (tree->leafCount > 0) {
            int64_t off1 = 0;
            int64_t off2 = 0;
            int64_t off4 = 0;
            do {
                unsigned short idx = *(unsigned short*)((char*)arr4.data + off4);
                FullEntry* fe = (FullEntry*)hkAabbTreeNodeManager_getNode_Size48((char*)&tree->nodeManager, (char*)(uintptr_t)idx);
                char* base2 = (char*)arr2.data;
                off4 += 2;
                ++j;
                off2 += 0x20;
                off1 += 8;
                Entry32* dst = (Entry32*)(base2 + off2 - 0x20);
                dst->lo = fe->lo;
                dst->hi = fe->hi;
                uint64_t val = fe->val;
                *(uint64_t*)((char*)arr1.data + off1 - 8) = val;
            } while (j < tree->leafCount);
            leafPtrs = (uint64_t*)arr1.data;
        }

        int finalCount = tree->leafCount;
        if (finalCount == 1) {
            uint64_t val0 = *leafPtrs;
            Struct_141136a90_node* node = (Struct_141136a90_node*)tree->rootNode;
            node->leafData = val0;
            node->parentAndLeafFlag |= 0x8000u;
            tree->rootNode->unk2A = 0x7fff;
        } else {
            hkAabbTree_buildBranch_33ed0((char*)tree, arr2.data, leafPtrs, finalCount, tree->rootNode, &arr4, 1);
        }

        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u16_refitNode((char*)tree, tree->rootNode, tree->firstNode, 0x7fff);
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u16_visitNodes((char*)tree, tree->rootNode, 0);

        arr1.size = 0;
        if (arr1.capAndFlags >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_141136a90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr1.data, (arr1.capAndFlags & 0x3fffffff) << 3);
        }
        arr1.data = nullptr;
        arr1.capAndFlags = 0x80000000;

        arr2.size = 0;
        if (arr2.capAndFlags >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_141136a90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr2.data, (arr2.capAndFlags & 0x3fffffff) << 5);
        }
        arr2.data = nullptr;
        arr2.capAndFlags = 0x80000000;
    }

    arr3.size = 0;
    if (arr3.capAndFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((Struct_141136a90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr3.data, (arr3.capAndFlags & 0x3fffffff) * 2);
    }
    arr3.data = nullptr;
    arr3.capAndFlags = 0x80000000;

    arr4.size = 0;
    if (arr4.capAndFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((Struct_141136a90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr4.data, (arr4.capAndFlags & 0x3fffffff) * 2);
    }
}
