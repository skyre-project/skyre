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
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411331d0_a1_2) == 0x28, "Struct_1411331d0_a1_2 layout");
}

namespace {
// Struct_1411331d0_a2: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411331d0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1411331d0_a2) == 0x20, "Struct_1411331d0_a2 layout");
}

namespace {
// Struct_1411331d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411331d0_unk10 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1411331d0_unk10) == 0x30, "Struct_1411331d0_unk10 layout");
}

namespace {
// Struct_1411331d0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411331d0_v17 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411331d0_v17) == 0x18, "Struct_1411331d0_v17 layout");
}

namespace {
// Struct_1411331d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411331d0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int numLeaves;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411331d0_a1) == 0x20, "Struct_1411331d0_a1 layout");
}

namespace {
// Struct_1411331d0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411331d0_v18 {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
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
        hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(((Struct_1411331d0_a1_2*)self)->unk20, 2 * numLeaves - 1, &self->unk10, &self->unk18);
        Struct_1411331d0_v18* rootNode = (Struct_1411331d0_v18*)hkAabbTreeNodeManager_allocNode_36230(((Struct_1411331d0_a1_2*)self)->unk20, &self->unk10, &self->unk18, &self->unk18);
        self->unk10 = rootNode;
        rootNode->unk28 |= 0x7FFFFFFFu;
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
                __m128 boundsMaximum = *(__m128*)volumes->unk10;
                Struct_1411331d0_v17* volRec = (Struct_1411331d0_v17*)((char*)arrData.data + nd + (intptr_t)volumes);
                ++volumes;
                *(__m128*)&volRec->unk10 = boundsMaximum;
                *(__m128*)volRec = *(__m128*)((char*)volumes - 0x20);
                --remaining;
            } while (remaining);
        }
        if (numLeaves == 1) {
            Struct_1411331d0_v18* unk10 = (Struct_1411331d0_v18*)self->unk10;
            long long unk20 = *userDatas;
            unk10->unk28 |= 0x80000000u;
            unk10->unk20 = unk20;
            ((Struct_1411331d0_unk10*)self->unk10)->unk2C = 0x7FFFFFFFu;
            __m128* data = (__m128*)arrData.data;
            __m128* rootBounds = (__m128*)self->unk10;
            rootBounds[0] = data[0];
            rootBounds[1] = data[1];
            *(int*)leavesOut->data = self->unk18;
        } else {
            hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_buildBranch(self, arrData.data, userDatas, numLeaves, self->unk10, leavesOut, false);
        }
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_refitNode(self, self->unk10, self->unk18, 0x7FFFFFFF);
        result = sub_141134cf0(self, self->unk10, 0);
        arrData.count = 0;
        if ((int)arrData.cap >= 0)
            return ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arrData.data, (arrData.cap & 0x3fffffff) << 5);
    }
    return result;
}
