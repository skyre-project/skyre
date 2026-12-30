// name: AnimatableObject::InitHavokSkeletonAndPose  // src: GUESS (confidence: low) (builds hkaSkeleton vtbl_141a07ce0 and pose arrays from queued nodes, stored at a1+0x358)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141073a30: initializes hkaSkeleton and hkaPose on an animatable object from bone/node queues
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140aa0150.h"
#include "types/Struct_14106fbe0.h"
#include "types/hkaSkeleton.h"
#include "types/bhkRagdollController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "types/NiNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141073a30_lastBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_lastBlock {
    unsigned char _pad_0[0x100];
    unsigned long long next;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073a30_lastBlock) == 0x108, "Struct_141073a30_lastBlock layout");
}

namespace {
// Struct_141073a30_unk358: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_unk358 {
    unsigned char _pad_0[0x18];
    char* skeleton;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073a30_unk358) == 0x20, "Struct_141073a30_unk358 layout");
}

namespace {
// Struct_141073a30_lastBlock_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_lastBlock_2 {
    unsigned char _pad_0[0x800];
    unsigned long long next;  // 800  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073a30_lastBlock_2) == 0x808, "Struct_141073a30_lastBlock_2 layout");
}

namespace {
// Struct_141073a30_v41: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_v41 {
    unsigned char _pad_0[0x30];
    void* name;                        // 30  src: GUESS (medium)
    unsigned short parentIndex;               // 38  src: GUESS (medium)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_141073a30_v41) == 0x40, "Struct_141073a30_v41 layout");
}

namespace {
// Struct_141073a30_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073a30_v7 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073a30_v7) == 0x14, "Struct_141073a30_v7 layout");
}

// Opaque_141073a30_v46: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141073a30_v46;

namespace {
// Struct_141073a30_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073a30_v31 {
    unsigned char _pad_0[0x18];
    unsigned char parentIndices[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkaSkeleton)
    int parentIndexCount;                          // 20  src: GUESS (medium)
    int parentIndexCapacity;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char referencePose[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkaSkeleton)
    int poseCount;                          // 40  src: GUESS (medium)
    int poseCapacity;                          // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_141073a30_v31) == 0x48, "Struct_141073a30_v31 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
struct ScrapHeap;
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
}

typedef unsigned long long u64;

extern "C" void hkaPose_setToReferencePose(Struct_14106fbe0* self);  // 140aa0150
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);  // 140aa77d0
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
extern "C" void ScrapHeap_Deallocate(ScrapHeap* self, u64 p);  // 140cdfc60
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* a);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(char* a, __int64 aw2);  // 140ce3f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void bhkRagdollController_ClearAndFreeEntries(char* self);  // 14107a760
extern "C" void bhkRagdollController_CollectBoneNodes(char* self, void* node, void* newBones, void* bones, void* nodes);  // 141074450

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141a07ce0[];
extern "C" void** DAT_1420bce08;
extern "C" char DAT_1420d1f7c[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Queue1 {
    ScrapHeap* scrap;
    u64 head;
    u64* tailPtr;
    u64 lastBlock;
    u64 freeList;
    u64 writePtr;
    u64 readPtr;
    int count;
    int pad;
};

struct Queue2 {
    void* scrap;
    u64 head;
    u64* tailPtr;
    u64 lastBlock;
    u64 freeList;
    u64 writePtr;
    u64 readPtr;
    int count;
    int pad;
};

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct LocalObj {
    char pad0[4];
    long long f4;
    int fC;
    void* f10;
    long long f18;
    long long f20;
};
#pragma pack(pop)
static_assert(offsetof(LocalObj, f4) == 4 && offsetof(LocalObj, f10) == 0x10 && offsetof(LocalObj, f20) == 0x20, "retail layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141073a30(bhkRagdollController* ragdollController) {
    TagScope tag(0x36);

    NiNode* unk68 = (NiNode*)ragdollController->rootNode;
    if (!unk68)
        return;

    void* ragdollInstance = *(void**)(unk68->FindCollisionObject() + 0x10);

    Queue1 fixedStrings;
    MemoryManager_GetThreadScrapHeap_e3f00((void**)&fixedStrings.scrap);
    fixedStrings.head = 0;
    fixedStrings.tailPtr = &fixedStrings.head;
    fixedStrings.lastBlock = 0;
    fixedStrings.freeList = 0;
    fixedStrings.writePtr = 0;
    fixedStrings.readPtr = 0;
    fixedStrings.count = 0;

    Queue2 pendingPtrs;
    MemoryManager_GetThreadScrapHeap_e3f00(&pendingPtrs.scrap);
    pendingPtrs.head = 0;
    pendingPtrs.tailPtr = &pendingPtrs.head;
    pendingPtrs.lastBlock = 0;
    pendingPtrs.freeList = 0;
    pendingPtrs.writePtr = 0;
    pendingPtrs.readPtr = 0;
    pendingPtrs.count = 0;

    LocalObj loc;
    loc.f4 = 0;
    loc.fC = 0;
    loc.f10 = g_AnimatableObject_InitHavokSkeletonAndPose_data;
    loc.f20 = 0;  // retail [rbp-0x10] = +0x20

    union {
        void* dummyC8;
        char dummyC8_room[0x30];
    };  // stackobj: retail rsp0-0x90 next 0x8 room 0x50; sub_141074450 touches 0x30 through it
    dummyC8 = &loc;
    bhkRagdollController_CollectBoneNodes((char*)ragdollController, ragdollInstance, &fixedStrings, &dummyC8, &pendingPtrs);

    Struct_141073a30_v7* boneNodes = (Struct_141073a30_v7*)&ragdollController->boneNodes[0];
    unsigned unk08 = boneNodes->capacity;
    unsigned neededTotal = boneNodes->count + pendingPtrs.count;
    if (neededTotal > unk08) {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_1417e16e8;
        fn.data = boneNodes;
        BSTArrayBase_SetAllocSize(&boneNodes->count, (void***)&fn, unk08, neededTotal, 8);
    }

    u64* writePtr = (u64*)pendingPtrs.writePtr;
    u64* readPtr;
    u64* head;
    if ((u64*)pendingPtrs.readPtr == writePtr) {
        readPtr = writePtr;
        if (pendingPtrs.lastBlock && (u64)writePtr >= pendingPtrs.lastBlock + 0x100 && ((Struct_141073a30_lastBlock*)pendingPtrs.lastBlock)->next)
            readPtr = (u64*)((Struct_141073a30_lastBlock*)pendingPtrs.lastBlock)->next;
        head = nullptr;
    } else {
        readPtr = nullptr;
        head = (u64*)pendingPtrs.head;
        if (pendingPtrs.head)
            readPtr = (u64*)pendingPtrs.readPtr;
    }
    if (pendingPtrs.lastBlock && (u64)writePtr >= pendingPtrs.lastBlock + 0x100 && ((Struct_141073a30_lastBlock*)pendingPtrs.lastBlock)->next)
        writePtr = (u64*)((Struct_141073a30_lastBlock*)pendingPtrs.lastBlock)->next;

    if (readPtr != writePtr) {
        do {
            IAllocatorFunctor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.data = boneNodes;
            unsigned idx = BSTArrayBase_AddUninitialized(&boneNodes->count, &fn, boneNodes->capacity, 8);
            fn.vtbl = vtbl_1417e1408;
            if (idx != 0xFFFFFFFF)
                *(*(u64**)boneNodes + idx) = *readPtr;
            ++readPtr;
            u64* end = head + 0x20;
            if (readPtr >= end) {
                head = (u64*)*end;
                if (head)
                    readPtr = head;
            }
        } while (readPtr != writePtr);
    }

    bhkRagdollController* curRagdollController = ragdollController;
    if (!((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = tls->heap;
        hkaSkeleton* skel = (hkaSkeleton*)heap->blockAlloc(0x78);
        *(unsigned int*)&skel->memSizeAndFlags = 0x1FFFF;
        *(void**)skel = vtbl_141a07ce0;
        hkStringPtr_ctor_a76c0((char*)&skel->name);
        skel->parentIndices.data = nullptr;
        skel->parentIndices.size = 0;
        skel->parentIndices.capacityAndFlags = 0x80000000;
        skel->bones.data = nullptr;
        skel->bones.size = 0;
        skel->bones.capacityAndFlags = 0x80000000;
        skel->referencePose.data = nullptr;
        skel->referencePose.size = 0;
        skel->referencePose.capacityAndFlags = 0x80000000;
        skel->referenceFloats.data = nullptr;
        skel->referenceFloats.size = 0;
        skel->referenceFloats.capacityAndFlags = 0x80000000;
        skel->floatSlots.data = nullptr;
        skel->floatSlots.size = 0;
        skel->floatSlots.capacityAndFlags = 0x80000000;
        skel->localFrames.data = nullptr;
        skel->localFrames.size = 0;
        skel->localFrames.capacityAndFlags = 0x80000000;
        ((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton = (char*)skel;

        int count = fixedStrings.count;
        Struct_140aa0150* unk18 = (Struct_140aa0150*)((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton;
        int poseCapacity = unk18->unk34 & 0x3FFFFFFF;
        if (poseCapacity < count) {
            int twiceLimit = 2 * poseCapacity;
            int grownTarget = count < twiceLimit ? twiceLimit : count;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&unk18->entries, grownTarget, 0x10);
        }
        int unk30 = unk18->entryCount;
        char* unk28 = (char*)unk18->entries;
        int surplus = unk30 - count - 1;
        if (surplus >= 0) {
            char* cursor = unk28 + 0x10 * ((long long)count + surplus);
            do {
                hkStringPtr_dtor((u64*)cursor, (u64)unk28, 0);
                cursor -= 0x10;
                --surplus;
            } while (surplus >= 0);
            unk30 = unk18->entryCount;
            unk28 = (char*)unk18->entries;
        }
        char* dstCursor = unk28 + 0x10LL * unk30;
        s64 growth = count - unk30;
        if (growth > 0) {
            do {
                if (dstCursor) {
                    hkStringPtr_ctor_a76c0(dstCursor);
                    dstCursor[8] = 0;
                }
                dstCursor += 0x10;
                --growth;
            } while (growth);
        }
        unk18->entryCount = count;

        curRagdollController = ragdollController;
        Struct_141073a30_v31* animRecord = (Struct_141073a30_v31*)((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton;
        int v32 = animRecord->parentIndexCapacity & 0x3FFFFFFF;
        if (v32 < count) {
            int twiceAllocated = 2 * v32;
            int targetAllocated = count < twiceAllocated ? twiceAllocated : count;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&animRecord->parentIndices, targetAllocated, 2);
        }
        animRecord->parentIndexCount = count;

        Struct_141073a30_v31* animRecordTwo = (Struct_141073a30_v31*)((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton;
        int trackAllocated = animRecordTwo->poseCapacity & 0x3FFFFFFF;
        if (trackAllocated < count) {
            int twiceTrack = 2 * trackAllocated;
            int grownTracks = count < twiceTrack ? twiceTrack : count;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&animRecordTwo->referencePose, grownTracks, 0x30);
        }
        animRecordTwo->poseCount = count;

        u64 reloadedReadPtr = fixedStrings.readPtr;
        u64 reloadedWritePtr = fixedStrings.writePtr;
        u64 offset;
        u64 reloadedHead = 0;
        if (reloadedReadPtr == reloadedWritePtr) {
            offset = reloadedWritePtr;
            if (fixedStrings.lastBlock) {
                if (reloadedWritePtr >= fixedStrings.lastBlock + 0x800) {
                    reloadedReadPtr = ((Struct_141073a30_lastBlock_2*)fixedStrings.lastBlock)->next;
                    if (reloadedReadPtr)
                        offset = reloadedReadPtr;
                }
                if (fixedStrings.lastBlock && reloadedWritePtr >= fixedStrings.lastBlock + 0x800 && ((Struct_141073a30_lastBlock_2*)fixedStrings.lastBlock)->next)
                    reloadedWritePtr = ((Struct_141073a30_lastBlock_2*)fixedStrings.lastBlock)->next;
            }
        } else {
            offset = 0;
            reloadedHead = fixedStrings.head;
            if (fixedStrings.head)
                offset = reloadedReadPtr;
            if (fixedStrings.lastBlock && reloadedWritePtr >= fixedStrings.lastBlock + 0x800 && ((Struct_141073a30_lastBlock_2*)fixedStrings.lastBlock)->next)
                reloadedWritePtr = ((Struct_141073a30_lastBlock_2*)fixedStrings.lastBlock)->next;
        }

        if (offset != reloadedWritePtr) {
            int innerIndex = 0;
            do {
                long long entryOffset = 0x10LL * innerIndex;
                u64* stringEntry = (u64*)(*(char**)(((Struct_141073a30_unk358*)curRagdollController->shareData)->skeleton + 0x28) + entryOffset);
                Opaque_141073a30_v46* dupText = (Opaque_141073a30_v46*)hkString_strDup_a5e80(((Struct_141073a30_v41*)offset)->name);
                hkStringPtr_ctor_a77f0(stringEntry, (u64)dupText, 0);
                curRagdollController = ragdollController;
                *(char*)(*(char**)(((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton + 0x28) + entryOffset + 8) = 1;
                __m128* xformDest = (__m128*)(*(char**)(((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton + 0x38) + 0x30LL * innerIndex);
                _mm_storeu_ps((float*)&xformDest[0], _mm_loadu_ps((const float*)(offset + 0x00)));
                _mm_storeu_ps((float*)&xformDest[1], _mm_loadu_ps((const float*)(offset + 0x10)));
                _mm_storeu_ps((float*)&xformDest[2], _mm_loadu_ps((const float*)(offset + 0x20)));
                *(uint16_t*)(*(char**)(((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton + 0x18) + 2LL * innerIndex) = ((Struct_141073a30_v41*)offset)->parentIndex;
                offset += 0x40;
                u64* chainLimit = (u64*)(reloadedHead + 0x800);
                if (offset >= (u64)chainLimit) {
                    reloadedHead = *chainLimit;
                    if (reloadedHead)
                        offset = reloadedHead;
                }
                ++innerIndex;
            } while (offset != reloadedWritePtr);
        }
    }

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap2 = tls2->heap;
    Struct_14106fbe0* outObject = (Struct_14106fbe0*)heap2->blockAlloc(0x50);
    if (outObject) {
        outObject->skeleton = ((Struct_141073a30_unk358*)curRagdollController->shareData)->skeleton;
        outObject->localPose = 0;
        outObject->unk10 = 0;
        outObject->localPoseCapacity = 0x80000000;
        outObject->modelPose = nullptr;
        outObject->unk20 = 0;
        outObject->modelPoseCapacity = 0x80000000;
        outObject->boneFlags = nullptr;
        outObject->unk30 = 0;
        outObject->boneFlagsCapacity = 0x80000000;
        outObject->unk38 = 0;
        outObject->floatSlotValues = nullptr;
        outObject->floatSlotCount = 0;
        outObject->floatSlotCapacity = 0x80000000;

        int frameTotal = *(int*)((char*)outObject->skeleton + 0x30);
        int paddedTotal = (frameTotal + 3) & ~3;
        if ((outObject->modelPoseCapacity & 0x3FFFFFFF) < paddedTotal)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->modelPose, paddedTotal, 0x30);
        if ((outObject->localPoseCapacity & 0x3FFFFFFF) < paddedTotal)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->localPose, paddedTotal, 0x30);
        if ((outObject->boneFlagsCapacity & 0x3FFFFFFF) < paddedTotal)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->boneFlags, paddedTotal, 4);

        int rawAllocated = outObject->modelPoseCapacity & 0x3FFFFFFF;
        if (rawAllocated < frameTotal) {
            int twiceRaw = 2 * rawAllocated;
            int targetRaw = frameTotal < twiceRaw ? twiceRaw : frameTotal;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->modelPose, targetRaw, 0x30);
        }
        outObject->unk20 = frameTotal;

        int allocatedAlt = outObject->localPoseCapacity & 0x3FFFFFFF;
        if (allocatedAlt < frameTotal) {
            int twiceAlt = 2 * allocatedAlt;
            int targetAlt = frameTotal < twiceAlt ? twiceAlt : frameTotal;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->localPose, targetAlt, 0x30);
        }
        outObject->unk10 = frameTotal;

        int allocatedAux = outObject->boneFlagsCapacity & 0x3FFFFFFF;
        if (allocatedAux < frameTotal) {
            int twiceAux = 2 * allocatedAux;
            int targetAux = frameTotal < twiceAux ? twiceAux : frameTotal;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->boneFlags, targetAux, 4);
        }
        outObject->unk30 = frameTotal;

        int unk00 = *(int*)((char*)outObject->skeleton + 0x60);
        int paddedExtent = (unk00 + 3) & ~3;
        int unk4C = outObject->floatSlotCapacity;
        if ((unk4C & 0x3FFFFFFF) < paddedExtent) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->floatSlotValues, paddedExtent, 4);
            unk4C = outObject->floatSlotCapacity;
        }
        int extentNow = unk4C & 0x3FFFFFFF;
        if (extentNow < unk00) {
            int targetExtent = unk00 < 2 * extentNow ? 2 * extentNow : unk00;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&outObject->floatSlotValues, targetExtent, 4);
        }
        int cur48 = outObject->floatSlotCount;
        int extentGap = unk00 - cur48;
        unsigned* cursor = (unsigned*)((char*)outObject->floatSlotValues + 4LL * cur48);
        if (extentGap > 0) {
            for (s64 i = extentGap; i; --i)
                *cursor++ = 0;
        }
        outObject->floatSlotCount = unk00;
    }

    *(char**)&ragdollController->animationPose = (char*)outObject;
    hkaPose_setToReferencePose(outObject);

    int boneTotal = *(int*)(((Struct_141073a30_unk358*)ragdollController->shareData)->skeleton + 0x30);
    int boneAllocNow = (int)ragdollController->boneTransformCapacity & 0x3FFFFFFF;
    if (boneAllocNow < boneTotal) {
        int boneTwice = 2 * boneAllocNow;
        int boneTarget = boneTotal < boneTwice ? boneTwice : boneTotal;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&ragdollController->boneTransforms, boneTarget, 0x30);
    }
    ragdollController->boneTransformCount = boneTotal;

    bhkRagdollController_ClearAndFreeEntries((char*)&loc);

    int reloadedCount = pendingPtrs.count;
    u64 pendingHead = pendingPtrs.head;
    if (reloadedCount) {
        u64 reloadedReadPtr = pendingPtrs.readPtr;
        do {
            reloadedReadPtr += 8;
            pendingPtrs.readPtr = reloadedReadPtr;
            if (reloadedReadPtr >= pendingHead + 0x100) {
                u64 pendingNext = ((Struct_141073a30_lastBlock*)pendingHead)->next;
                if (pendingHead == pendingPtrs.lastBlock) {
                    pendingPtrs.writePtr = 0;
                    pendingPtrs.readPtr = 0;
                    pendingPtrs.tailPtr = &pendingPtrs.head;
                    pendingPtrs.lastBlock = 0;
                } else {
                    pendingPtrs.readPtr = pendingNext;
                }
                DeallocateFromScrapHeap((char*)&pendingPtrs.scrap, pendingHead);
                pendingHead = pendingNext;
                pendingPtrs.head = pendingNext;
                reloadedCount = pendingPtrs.count;
                reloadedReadPtr = pendingPtrs.readPtr;
            }
            --reloadedCount;
            pendingPtrs.count = reloadedCount;
        } while (reloadedCount);
    }
    if (pendingHead) {
        do {
            u64 pendingAfter = ((Struct_141073a30_lastBlock*)pendingHead)->next;
            if (pendingHead == pendingPtrs.lastBlock) {
                pendingPtrs.writePtr = 0;
                pendingPtrs.readPtr = 0;
                pendingPtrs.tailPtr = &pendingPtrs.head;
                pendingPtrs.lastBlock = 0;
            } else {
                pendingPtrs.readPtr = pendingAfter;
            }
            DeallocateFromScrapHeap((char*)&pendingPtrs.scrap, pendingHead);
            pendingHead = pendingAfter;
            pendingPtrs.head = pendingAfter;
        } while (pendingHead);
    }
    pendingPtrs.tailPtr = &pendingPtrs.head;
    pendingPtrs.lastBlock = 0;
    pendingPtrs.writePtr = 0;
    pendingPtrs.readPtr = 0;
    u64 freeList = pendingPtrs.freeList;
    if (freeList) {
        do {
            u64 freeNext = ((Struct_141073a30_lastBlock*)freeList)->next;
            DeallocateFromScrapHeap((char*)&pendingPtrs.scrap, freeList);
            freeList = freeNext;
            pendingPtrs.freeList = freeNext;
        } while (freeList);
    }
    ScrapHeapAllocator_Dtor(&pendingPtrs.scrap);

    if (fixedStrings.count) {
        u64 reloadedReadPtr = fixedStrings.readPtr;
        do {
            BSFixedString_Release((char**)(reloadedReadPtr + 0x30));
            reloadedReadPtr = fixedStrings.readPtr + 0x40;
            fixedStrings.readPtr = reloadedReadPtr;
            u64 reloadedHead = fixedStrings.head;
            if (reloadedReadPtr >= reloadedHead + 0x800) {
                u64 fixedNext = ((Struct_141073a30_lastBlock_2*)reloadedHead)->next;
                if (reloadedHead == fixedStrings.lastBlock) {
                    fixedStrings.writePtr = 0;
                    fixedStrings.readPtr = 0;
                    fixedStrings.tailPtr = &fixedStrings.head;
                    fixedStrings.lastBlock = 0;
                } else {
                    fixedStrings.readPtr = fixedNext;
                }
                ScrapHeap_Deallocate(fixedStrings.scrap, reloadedHead);
                fixedStrings.head = fixedNext;
                reloadedReadPtr = fixedStrings.readPtr;
            }
            --fixedStrings.count;
        } while (fixedStrings.count);
    }
    u64 fixedWalk = fixedStrings.head;
    if (fixedWalk) {
        do {
            u64 fixedAfter = ((Struct_141073a30_lastBlock_2*)fixedWalk)->next;
            if (fixedWalk == fixedStrings.lastBlock) {
                fixedStrings.writePtr = 0;
                fixedStrings.readPtr = 0;
                fixedStrings.tailPtr = &fixedStrings.head;
                fixedStrings.lastBlock = 0;
            } else {
                fixedStrings.readPtr = fixedAfter;
            }
            ScrapHeap_Deallocate(fixedStrings.scrap, fixedWalk);
            fixedWalk = fixedAfter;
            fixedStrings.head = fixedAfter;
        } while (fixedWalk);
    }
    fixedStrings.tailPtr = &fixedStrings.head;
    fixedStrings.lastBlock = 0;
    fixedStrings.writePtr = 0;
    fixedStrings.readPtr = 0;
    u64 reloadedFreeList = fixedStrings.freeList;
    if (reloadedFreeList) {
        do {
            u64 freeSpare = ((Struct_141073a30_lastBlock_2*)reloadedFreeList)->next;
            ScrapHeap_Deallocate(fixedStrings.scrap, reloadedFreeList);
            reloadedFreeList = freeSpare;
            fixedStrings.freeList = freeSpare;
        } while (reloadedFreeList);
    }
    ScrapHeapAllocator_Dtor(&fixedStrings.scrap);
}
