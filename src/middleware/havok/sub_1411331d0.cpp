// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::build  // src: GUESS (confidence: medium) (builds the tree from 32-byte boxes and their user data; nodes of 0x30 bytes, 32-bit node indices)
// locals: src: GUESS (confidence: medium) (named from their use)
// Rebuilds the node array at a1 from the 32-byte records at a2 (count a4), using growable array a5.
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411331d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411331d0_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411331d0_a1_2) == 0x28, "Struct_1411331d0_a1_2 layout");
}

namespace {
// Struct_1411331d0_a2: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411331d0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char max[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1411331d0_a2) == 0x20, "Struct_1411331d0_a2 layout");
}

namespace {
// Struct_1411331d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411331d0_unk10 {
    unsigned char _pad_0[0x2C];
    unsigned int next;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411331d0_unk10) == 0x30, "Struct_1411331d0_unk10 layout");
}

namespace {
// Struct_1411331d0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411331d0_v17 {
    unsigned char _pad_0[0x10];
    unsigned char max[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411331d0_v17) == 0x18, "Struct_1411331d0_v17 layout");
}

namespace {
// Struct_1411331d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411331d0_a1 {
    unsigned char _pad_0[0x10];
    void* root;                        // 10  src: GUESS (medium)
    int rootIndex;                          // 18  src: GUESS (medium)
    int numLeaves;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411331d0_a1) == 0x20, "Struct_1411331d0_a1 layout");
}

namespace {
// Struct_1411331d0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411331d0_v18 {
    unsigned char _pad_0[0x20];
    long long userData;                    // 20  src: GUESS (medium)
    unsigned int parentAndLeafFlag;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411331d0_v18) == 0x30, "Struct_1411331d0_v18 layout");
}

struct ArrData {
    void* data;
    int count;
    unsigned int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(void* p, int n, void* a, void* b);  // 1411380b0
extern "C" void* hkAabbTreeNodeManager_allocNode_36230(void* p, void* a, void* b, void* c);  // 141136230
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_buildBranch(void* a, void* b, void* c, int n, void* d, void* e, bool f);  // 1411343e0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_refitNode(void* a, void* b, unsigned int c, int d);  // 141135c80
extern "C" void* sub_141134cf0(void* a, void* b, int c);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1411331d0(Struct_1411331d0_a1* self, Struct_1411331d0_a2* volumes /* src: GUESS (medium) */, long long* userDatas /* src: GUESS (medium) */, int numLeaves /* src: GUESS (medium) */, ArrData* leavesOut /* src: GUESS (medium) */) {
    void* result = _AddressOfReturnAddress();
    self->numLeaves = numLeaves;
    if (numLeaves) {
        int leafCapacity = leavesOut->cap & 0x3fffffff;
        if (leafCapacity < numLeaves) {
            int doubledCapacity = 2 * leafCapacity;
            int reqCap = numLeaves;
            if (numLeaves < doubledCapacity) reqCap = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, leavesOut, reqCap, 4);
        }
        leavesOut->count = numLeaves;
        hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(((Struct_1411331d0_a1_2*)self)->nodeManager, 2 * numLeaves - 1, &self->root, &self->rootIndex);
        Struct_1411331d0_v18* rootNode = (Struct_1411331d0_v18*)hkAabbTreeNodeManager_allocNode_36230(((Struct_1411331d0_a1_2*)self)->nodeManager, &self->root, &self->rootIndex, &self->rootIndex);
        self->root = rootNode;
        rootNode->parentAndLeafFlag |= 0x7FFFFFFFu;
        ArrData arrData;
        arrData.data = nullptr;
        arrData.count = 0;
        arrData.cap = 0x80000000u;
        if (numLeaves > 0)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &arrData, numLeaves, 0x20);
        arrData.count = numLeaves;
        long long remaining = numLeaves;
        if (numLeaves > 0) {
            intptr_t nd = -(intptr_t)volumes;
            do {
                __m128 boundsMaximum = *(__m128*)volumes->max;
                Struct_1411331d0_v17* volRec = (Struct_1411331d0_v17*)((char*)arrData.data + nd + (intptr_t)volumes);
                ++volumes;
                *(__m128*)&volRec->max = boundsMaximum;
                *(__m128*)volRec = *(__m128*)((char*)volumes - 0x20);
                --remaining;
            } while (remaining);
        }
        if (numLeaves == 1) {
            Struct_1411331d0_v18* unk10 = (Struct_1411331d0_v18*)self->root;
            long long unk20 = *userDatas;
            unk10->parentAndLeafFlag |= 0x80000000u;
            unk10->userData = unk20;
            ((Struct_1411331d0_unk10*)self->root)->next = 0x7FFFFFFFu;
            __m128* data = (__m128*)arrData.data;
            __m128* rootBounds = (__m128*)self->root;
            rootBounds[0] = data[0];
            rootBounds[1] = data[1];
            *(int*)leavesOut->data = self->rootIndex;
        } else {
            hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_buildBranch(self, arrData.data, userDatas, numLeaves, self->root, leavesOut, false);
        }
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_refitNode(self, self->root, self->rootIndex, 0x7FFFFFFF);
        result = sub_141134cf0(self, self->root, 0);
        arrData.count = 0;
        if ((int)arrData.cap >= 0)
            return ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arrData.data, (arrData.cap & 0x3fffffff) << 5);
    }
    return result;
}
