// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::rebuild  // src: GUESS (confidence: medium) (collects the leaves, gives the inner nodes back and builds the hierarchy again)
// sub_141136470: builds hierarchy/tree nodes from gathered index arrays and cleans up temporary buffers
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141136470_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141136470_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141136470_DAT_1420bce08) == 0x28, "Struct_141136470_DAT_1420bce08 layout");
}

namespace {
// Struct_141136470_dst12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141136470_dst12 {
    double bounds;                       // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141136470_dst12) == 0x10, "Struct_141136470_dst12 layout");
}

namespace {
// Struct_141136470_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141136470_a1::unk10; class not known)
struct Struct_141136470_a1_unk10 {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;  // 1A
};
static_assert(sizeof(Struct_141136470_a1_unk10) == 0x1C, "Struct_141136470_a1_unk10 layout");
}

namespace {
// Struct_141136470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136470_a1 {
    unsigned char _pad_0[0x10];
    Struct_141136470_a1_unk10* root;   // 10  src: GUESS (medium)
    unsigned short rootIndex;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    int leafCount;                          // 1C  src: GUESS (medium)
    unsigned char nodeManager[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141136470_a1) == 0x28, "Struct_141136470_a1 layout");
}

namespace {
// Struct_141136470_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136470_node {
    unsigned char _pad_0[0x10];
    unsigned long long firstPtr;           // 10  src: GUESS (low)
    unsigned short parentAndLeafFlag;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_141136470_node) == 0x20, "Struct_141136470_node layout");
}

namespace {
// Struct_141136470_res: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136470_res {
    double bounds;                       // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long userData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141136470_res) == 0x18, "Struct_141136470_res layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" long long hkAabbTree_collectNodes_34fa0(char* self, unsigned short firstNode, ArrData* a3, ArrData* leavesOut);  // 141134fa0
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Aabb16_35e30(char* a, char* b);  // 141135e30
extern "C" long long hkAabbTreeNodeManager_deleteNode_37250(char* self, unsigned short index);  // 141137250
extern "C" void hkAabbTree_buildBranch_333d0(char* self, void* boxes, void* userData, int count, void* node, ArrData* leaves, char usesOldLeaves);  // 1411333d0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_refitNode(char* self, void* node, unsigned short index, unsigned int next);  // 141135980
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_visitNodes(char* self, void* root, unsigned int a3);  // 141134920

}  // namespace
extern "C" void sub_141136470(Struct_141136470_a1* tree /* src: GUESS (medium) */) {
    unsigned short rootIdx = tree->rootIndex;

    ArrData arr4;
    ArrData arr3;
    arr4.data = nullptr;
    arr4.size = 0;
    arr3.data = nullptr;
    arr3.size = 0;
    arr4.capAndFlags = 0x80000000;
    arr3.capAndFlags = 0x80000000;

    hkAabbTree_collectNodes_34fa0((char*)tree, rootIdx, &arr3, &arr4);

    int n3 = arr3.size;
    int i = 0;
    if (n3 > 0) {
        do {
            unsigned short val = ((unsigned short*)arr3.data)[i];
            if (val != tree->rootIndex) {
                hkAabbTreeNodeManager_deleteNode_37250((char*)&tree->nodeManager, val);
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

        void* ptrsData = nullptr;
        int count2 = tree->leafCount;
        ArrData arr1;
        arr1.data = nullptr;
        arr1.size = 0;
        arr1.capAndFlags = 0x80000000;
        if (count2 > 0) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr1, count2 < 0 ? 0 : count2, 8);
            ptrsData = arr1.data;
        }
        arr1.size = count2;

        int j = 0;
        if (tree->leafCount > 0) {
            int off12 = 0;
            do {
                unsigned short idx = ((unsigned short*)arr4.data)[j];
                Struct_141136470_res* res = (Struct_141136470_res*)hkAabbTreeNodeManager_getNode_Aabb16_35e30((char*)&tree->nodeManager, (char*)(uintptr_t)idx);
                Struct_141136470_dst12* dst12 = (Struct_141136470_dst12*)((char*)arr2.data + off12);
                ++j;
                off12 += 12;
                dst12->bounds = res->bounds;
                dst12->unk08 = res->unk08;
                ((uint64_t*)arr1.data)[j - 1] = res->userData;
            } while (j < tree->leafCount);
            ptrsData = arr1.data;
        }

        int finalCount = tree->leafCount;
        if (finalCount == 1) {
            uint64_t firstPtr = *(uint64_t*)ptrsData;
            Struct_141136470_node* node = (Struct_141136470_node*)tree->root;
            node->firstPtr = firstPtr;
            node->parentAndLeafFlag |= 0x8000u;
            tree->root->unk1A = 0x7FFF;
        } else {
            hkAabbTree_buildBranch_333d0((char*)tree, arr2.data, ptrsData, finalCount, tree->root, &arr4, 1);
        }

        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_refitNode((char*)tree, tree->root, tree->rootIndex, 0x7FFF);
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_visitNodes((char*)tree, tree->root, 0);

        arr1.size = 0;
        if ((int)arr1.capAndFlags >= 0) {
            (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_141136470_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr1.data, (arr1.capAndFlags & 0x3FFFFFFFu) << 3);
        }
        arr1.data = nullptr;
        arr1.capAndFlags = 0x80000000;

        arr2.size = 0;
        if ((int)arr2.capAndFlags >= 0) {
            (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_141136470_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, arr2.data, (arr2.capAndFlags & 0x3FFFFFFFu) * 12);
        }
        arr2.data = nullptr;
        arr2.capAndFlags = 0x80000000;
    }

    arr3.size = 0;
    if ((int)arr3.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_141136470_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr3.data, (arr3.capAndFlags & 0x3FFFFFFFu) * 2);
    }
    arr3.data = nullptr;
    arr3.capAndFlags = 0x80000000;

    arr4.size = 0;
    if ((int)arr4.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_141136470_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr4.data, (arr4.capAndFlags & 0x3FFFFFFFu) * 2);
    }
}
