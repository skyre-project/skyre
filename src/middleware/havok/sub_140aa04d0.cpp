// name: hkaPose::init  // src: FO4_PDB (hkaPose::init, grow rv6 G1)
// sub_140aa04d0: resizes internal arrays and initializes entries via sub_140a9f120 / sub_140a9f180
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140a9f000.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa04d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa04d0_unk00 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2C];
    int floatSlotCount;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa04d0_unk00) == 0x64, "Struct_140aa04d0_unk00 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" long long hkaPose_setPoseLocalSpace(char* self, char** poseLocal);  // 140a9f120
extern "C" long long hkaPose_setPoseModelSpace(char* self, void** source);  // 140a9f180

extern "C" void sub_140aa04d0(Struct_140a9f000* poseState /* src: GUESS (medium) */, int space /* name src: FO4_PDB */, long long skeleton /* name src: FO4_PDB */, void** pose /* name src: FO4_PDB */) {
    (void)skeleton;
    int count = ((Struct_140aa04d0_unk00*)poseState->unk00)->boneCount;

    ArrData* arr1 = (ArrData*)&poseState->modelPose;
    int cap1 = arr1->capAndFlags & 0x3FFFFFFF;
    if (cap1 < count) {
        int doubleCap = cap1 * 2;
        int newCap = (count < doubleCap) ? doubleCap : count;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr1, newCap, 0x30);
    }
    arr1->size = count;

    ArrData* arr0 = (ArrData*)&poseState->localPose;
    int cap0 = arr0->capAndFlags & 0x3FFFFFFF;
    if (cap0 < count) {
        int doubleCap = cap0 * 2;
        int newCap = (count < doubleCap) ? doubleCap : count;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr0, newCap, 0x30);
    }
    arr0->size = count;

    ArrData* arr2 = (ArrData*)&poseState->boneFlags;
    int cap2 = arr2->capAndFlags & 0x3FFFFFFF;
    if (cap2 < count) {
        int doubleCap = cap2 * 2;
        int newCap = (count < doubleCap) ? doubleCap : count;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr2, newCap, 4);
    }
    arr2->size = count;

    if (space == 1)
        hkaPose_setPoseLocalSpace((char*)poseState, (char**)pose);
    else
        hkaPose_setPoseModelSpace((char*)poseState, pose);

    ArrData* arr3 = (ArrData*)&poseState->floatSlots;
    int count2_aligned = (((Struct_140aa04d0_unk00*)poseState->unk00)->floatSlotCount + 3) & ~3;
    if ((arr3->capAndFlags & 0x3FFFFFFF) < count2_aligned) {
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr3, count2_aligned, 4);
    }

    int count2 = ((Struct_140aa04d0_unk00*)poseState->unk00)->floatSlotCount;
    int cap3 = arr3->capAndFlags & 0x3FFFFFFF;
    if (cap3 < count2) {
        int doubleCap = cap3 * 2;
        int newCap = (count2 < doubleCap) ? doubleCap : count2;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr3, newCap, 4);
    }

    int diff = count2 - arr3->size;
    int* ptr = (int*)arr3->data + arr3->size;
    if (diff > 0) {
        for (long long i = diff; i > 0; --i) {
            *ptr++ = 0;
        }
    }
    arr3->size = count2;
}
