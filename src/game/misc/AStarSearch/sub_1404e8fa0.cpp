// name: AStarSearch::AStarSearch  // src: GUESS (confidence: low) (Object initializer that zeroes fields, builds BSTArray-backed entries, and sets an owner pointer; fo)
// Object init: stores a3, builds sub-objects and flag entries from a2 (rebuilt initializer for sub_1404e8fa0).
// Offsets 0x118..0x180 are the AStarSearch fields; the 0x118 word is a BSTArray-style size/capacity word (high bit = flag).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e8fa0_dataPtr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404e8fa0_dataPtr_el {
    unsigned char costFilter[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404e8fa0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e8fa0_refPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e8fa0_refPtr) == 0xC, "Struct_1404e8fa0_refPtr layout");
}

namespace {
// Struct_1404e8fa0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e8fa0_self_2 {
    unsigned char _pad_0[0x16C];
    unsigned int upperFlags;  // 16C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e8fa0_self_2) == 0x170, "Struct_1404e8fa0_self_2 layout");
}

namespace {
// Struct_1404e8fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e8fa0_self {
    char* ownerObj;                        // 00  src: GUESS (low)
    unsigned char navmeshArray[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int entryCapacity;                // 118  src: GUESS (medium)
    unsigned char _pad_11C[0x4];
    char* entries;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x38];
    unsigned char entryCount[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long flags;          // 168  src: GUESS (medium)
    unsigned char _pad_170[0x8];
    unsigned long long unk178;          // 178
    unsigned char unk180;               // 180
    unsigned char _pad_181[0x7];
};
static_assert(sizeof(Struct_1404e8fa0_self) == 0x188, "Struct_1404e8fa0_self layout");
}

namespace {
// Struct_1404e8fa0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e8fa0_src {
    unsigned char _pad_0[0xC0];
    float actorRadius;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
    void* unkC8;                        // C8
    unsigned int flags;                 // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1404e8fa0_src) == 0xD8, "Struct_1404e8fa0_src layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1418de280[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_1420d40c0;
extern "C" float DAT_1420d4168;
extern "C" float DAT_1420d4150;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" int* BSNavmeshArrayLock_ctor(void* self, void* src);  // 1411ead60

extern "C" char* sub_1404e8fa0(Struct_1404e8fa0_self* self /* src: GUESS (medium) */, Struct_1404e8fa0_src* src /* src: GUESS (medium) */, char* ownerObj /* src: GUESS (low) */) {
    void* allocArgs1[2];  // src: GUESS (medium)
    void* allocArgs2[2];  // src: GUESS (medium)
    self->ownerObj = ownerObj;
    BSNavmeshArrayLock_ctor(&self->navmeshArray, ownerObj);  // BSTArray ctor at self+8
    float srcValue = src->actorRadius;  // src: GUESS (low)
    float threshold = fPathingLargeActorRadius_Pathfinding;  // src: GUESS (low)
    float scaleA = fWaterTriangleCrossingCostMultiplier_Pathfinding;  // src: GUESS (low)
    float scaleB = fWaterTriangleCostMultiplier_Pathfinding;  // src: GUESS (low)
    unsigned srcFlags = src->flags;  // src: GUESS (medium)
    bool flag40 = (srcFlags & 0x40) != 0;  // src: GUESS (high)
    bool flag20 = (srcFlags & 0x20) != 0;  // src: GUESS (high)
    bool flag10 = (srcFlags & 0x10) != 0;  // src: GUESS (high)
    int* capField = (int*)&self->entryCapacity;  // src: GUESS (medium)
    self->entryCapacity = 0x80000000u;
    BSTArrayBase_ctor(&self->entryCount);
    self->flags = 0;
    allocArgs1[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable;
    allocArgs1[1] = &self->entryCapacity;
    unsigned cap = self->entryCapacity & 0x7FFFFFFFu;  // src: GUESS (medium)
    unsigned slotIdx = BSTArrayBase_AddUninitialized(&self->entryCount, allocArgs1, cap, 0x10);  // src: GUESS (low)
    allocArgs1[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    char* dataBase = (char*)&self->entries;  // src: GUESS (medium)
    char* dataPtr = (char*)&self->entries;  // src: GUESS (medium)
    if (*capField >= 0)
        dataPtr = self->entries;
    int* entry = (int*)&((Struct_1404e8fa0_dataPtr_el*)dataPtr)[(unsigned long long)slotIdx];  // src: GUESS (medium)
    entry[0] = 0x40;
    entry[1] = 0x3F800000;
    entry[2] = 0x3F800000;
    entry[3] = 0x3F800000;
    bool neither = !flag20 && !flag40;  // src: GUESS (low)
    if (!flag10)
        *(unsigned int*)&self->flags |= 0x200u;
    if (neither)
        ((Struct_1404e8fa0_self_2*)self)->upperFlags |= 0x200u;
    if (flag10 && !neither) {
        allocArgs2[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable;
        allocArgs2[1] = &self->entryCapacity;
        unsigned cap2 = self->entryCapacity & 0x7FFFFFFFu;  // src: GUESS (medium)
        unsigned slotIdx2 = BSTArrayBase_AddUninitialized(&self->entryCount, allocArgs2, cap2, 0x10);  // src: GUESS (low)
        if (*capField >= 0)
            dataBase = self->entries;
        int* entry2 = (int*)&((Struct_1404e8fa0_dataPtr_el*)dataBase)[(unsigned long long)slotIdx2];  // src: GUESS (medium)
        entry2[0] = 0x200;
        *(float*)&entry2[1] = scaleB;
        entry2[2] = 0x3F800000;
        *(float*)&entry2[3] = scaleA;
    }
    if (srcValue > threshold)
        ((Struct_1404e8fa0_self_2*)self)->upperFlags |= 0x10u;
    unsigned flagsLow = srcFlags & 0xC;  // src: GUESS (medium)
    self->unk178 = (unsigned long long)src->unkC8;
    Struct_1404e8fa0_refPtr* refPtr = (Struct_1404e8fa0_refPtr*)src->unkC8;  // src: GUESS (medium)
    if (refPtr)
        _InterlockedIncrement((volatile long*)&refPtr->refCount);
    self->unk180 = flagsLow != 8;
    return (char*)self;
}
