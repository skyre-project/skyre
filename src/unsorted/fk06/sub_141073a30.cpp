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
    unsigned long long unk100;  // 100
};
static_assert(sizeof(Struct_141073a30_lastBlock) == 0x108, "Struct_141073a30_lastBlock layout");
}

namespace {
// Struct_141073a30_unk358: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_unk358 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_141073a30_unk358) == 0x20, "Struct_141073a30_unk358 layout");
}

namespace {
// Struct_141073a30_lastBlock_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_lastBlock_2 {
    unsigned char _pad_0[0x800];
    unsigned long long unk800;  // 800
};
static_assert(sizeof(Struct_141073a30_lastBlock_2) == 0x808, "Struct_141073a30_lastBlock_2 layout");
}

namespace {
// Struct_141073a30_v41: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073a30_v41 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    unsigned short unk38;               // 38
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_141073a30_v41) == 0x40, "Struct_141073a30_v41 layout");
}

namespace {
// Struct_141073a30_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073a30_v7 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141073a30_v7) == 0x14, "Struct_141073a30_v7 layout");
}

// Opaque_141073a30_v46: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141073a30_v46;

namespace {
// Struct_141073a30_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141073a30_v31 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    int unk40;                          // 40
    int unk44;                          // 44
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

extern "C" unsigned int* hkaPose_setToReferencePose(Struct_14106fbe0* a1);  // 140aa0150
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
extern "C" void bhkRagdollController_CollectBoneNodes(char* a1, void* a2, void* a3, void* a4, void* a5);  // 141074450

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

extern "C" void sub_141073a30(bhkRagdollController* ragdollController) {
    TagScope tag(0x36);

    NiNode* unk68 = (NiNode*)ragdollController->rootNode;
    if (!unk68)
        return;

    void* ragdollInstance = *(void**)(unk68->FindCollisionObject() + 0x10);

    Queue1 q1;
    MemoryManager_GetThreadScrapHeap_e3f00((void**)&q1.scrap);
    q1.head = 0;
    q1.tailPtr = &q1.head;
    q1.lastBlock = 0;
    q1.freeList = 0;
    q1.writePtr = 0;
    q1.readPtr = 0;
    q1.count = 0;

    Queue2 q2;
    MemoryManager_GetThreadScrapHeap_e3f00(&q2.scrap);
    q2.head = 0;
    q2.tailPtr = &q2.head;
    q2.lastBlock = 0;
    q2.freeList = 0;
    q2.writePtr = 0;
    q2.readPtr = 0;
    q2.count = 0;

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
    bhkRagdollController_CollectBoneNodes((char*)ragdollController, ragdollInstance, &q1, &dummyC8, &q2);

    Struct_141073a30_v7* boneNodes = (Struct_141073a30_v7*)&ragdollController->boneNodes[0];
    unsigned unk08 = boneNodes->unk08;
    unsigned v9 = boneNodes->unk10 + q2.count;
    if (v9 > unk08) {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_1417e16e8;
        fn.data = boneNodes;
        BSTArrayBase_SetAllocSize(&boneNodes->unk10, (void***)&fn, unk08, v9, 8);
    }

    u64* writePtr = (u64*)q2.writePtr;
    u64* readPtr;
    u64* head;
    if ((u64*)q2.readPtr == writePtr) {
        readPtr = writePtr;
        if (q2.lastBlock && (u64)writePtr >= q2.lastBlock + 0x100 && ((Struct_141073a30_lastBlock*)q2.lastBlock)->unk100)
            readPtr = (u64*)((Struct_141073a30_lastBlock*)q2.lastBlock)->unk100;
        head = nullptr;
    } else {
        readPtr = nullptr;
        head = (u64*)q2.head;
        if (q2.head)
            readPtr = (u64*)q2.readPtr;
    }
    if (q2.lastBlock && (u64)writePtr >= q2.lastBlock + 0x100 && ((Struct_141073a30_lastBlock*)q2.lastBlock)->unk100)
        writePtr = (u64*)((Struct_141073a30_lastBlock*)q2.lastBlock)->unk100;

    if (readPtr != writePtr) {
        do {
            IAllocatorFunctor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.data = boneNodes;
            unsigned idx = BSTArrayBase_AddUninitialized(&boneNodes->unk10, &fn, boneNodes->unk08, 8);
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
    if (!((Struct_141073a30_unk358*)ragdollController->shareData)->unk18) {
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
        ((Struct_141073a30_unk358*)ragdollController->shareData)->unk18 = (char*)skel;

        int count = q1.count;
        Struct_140aa0150* unk18 = (Struct_140aa0150*)((Struct_141073a30_unk358*)ragdollController->shareData)->unk18;
        int poseCapacity = unk18->unk34 & 0x3FFFFFFF;
        if (poseCapacity < count) {
            int v22 = 2 * poseCapacity;
            int v23 = count < v22 ? v22 : count;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&unk18->unk28, v23, 0x10);
        }
        int unk30 = unk18->unk30;
        char* unk28 = (char*)unk18->unk28;
        int v26 = unk30 - count - 1;
        if (v26 >= 0) {
            char* cursor = unk28 + 0x10 * ((long long)count + v26);
            do {
                hkStringPtr_dtor((u64*)cursor, (u64)unk28, 0);
                cursor -= 0x10;
                --v26;
            } while (v26 >= 0);
            unk30 = unk18->unk30;
            unk28 = (char*)unk18->unk28;
        }
        char* dstCursor = unk28 + 0x10LL * unk30;
        s64 v30 = count - unk30;
        if (v30 > 0) {
            do {
                if (dstCursor) {
                    hkStringPtr_ctor_a76c0(dstCursor);
                    dstCursor[8] = 0;
                }
                dstCursor += 0x10;
                --v30;
            } while (v30);
        }
        unk18->unk30 = count;

        curRagdollController = ragdollController;
        Struct_141073a30_v31* v31 = (Struct_141073a30_v31*)((Struct_141073a30_unk358*)ragdollController->shareData)->unk18;
        int v32 = v31->unk24 & 0x3FFFFFFF;
        if (v32 < count) {
            int v33 = 2 * v32;
            int v34 = count < v33 ? v33 : count;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v31->unk18, v34, 2);
        }
        v31->unk20 = count;

        Struct_141073a30_v31* v35 = (Struct_141073a30_v31*)((Struct_141073a30_unk358*)ragdollController->shareData)->unk18;
        int v36 = v35->unk44 & 0x3FFFFFFF;
        if (v36 < count) {
            int v37 = 2 * v36;
            int v38 = count < v37 ? v37 : count;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v35->unk38, v38, 0x30);
        }
        v35->unk40 = count;

        u64 reloadedReadPtr = q1.readPtr;
        u64 reloadedWritePtr = q1.writePtr;
        u64 offset;
        u64 reloadedHead = 0;
        if (reloadedReadPtr == reloadedWritePtr) {
            offset = reloadedWritePtr;
            if (q1.lastBlock) {
                if (reloadedWritePtr >= q1.lastBlock + 0x800) {
                    reloadedReadPtr = ((Struct_141073a30_lastBlock_2*)q1.lastBlock)->unk800;
                    if (reloadedReadPtr)
                        offset = reloadedReadPtr;
                }
                if (q1.lastBlock && reloadedWritePtr >= q1.lastBlock + 0x800 && ((Struct_141073a30_lastBlock_2*)q1.lastBlock)->unk800)
                    reloadedWritePtr = ((Struct_141073a30_lastBlock_2*)q1.lastBlock)->unk800;
            }
        } else {
            offset = 0;
            reloadedHead = q1.head;
            if (q1.head)
                offset = reloadedReadPtr;
            if (q1.lastBlock && reloadedWritePtr >= q1.lastBlock + 0x800 && ((Struct_141073a30_lastBlock_2*)q1.lastBlock)->unk800)
                reloadedWritePtr = ((Struct_141073a30_lastBlock_2*)q1.lastBlock)->unk800;
        }

        if (offset != reloadedWritePtr) {
            int innerIndex = 0;
            do {
                long long v44 = 0x10LL * innerIndex;
                u64* v45 = (u64*)(*(char**)(((Struct_141073a30_unk358*)curRagdollController->shareData)->unk18 + 0x28) + v44);
                Opaque_141073a30_v46* v46 = (Opaque_141073a30_v46*)hkString_strDup_a5e80(((Struct_141073a30_v41*)offset)->unk30);
                hkStringPtr_ctor_a77f0(v45, (u64)v46, 0);
                curRagdollController = ragdollController;
                *(char*)(*(char**)(((Struct_141073a30_unk358*)ragdollController->shareData)->unk18 + 0x28) + v44 + 8) = 1;
                __m128* v49 = (__m128*)(*(char**)(((Struct_141073a30_unk358*)ragdollController->shareData)->unk18 + 0x38) + 0x30LL * innerIndex);
                _mm_storeu_ps((float*)&v49[0], _mm_loadu_ps((const float*)(offset + 0x00)));
                _mm_storeu_ps((float*)&v49[1], _mm_loadu_ps((const float*)(offset + 0x10)));
                _mm_storeu_ps((float*)&v49[2], _mm_loadu_ps((const float*)(offset + 0x20)));
                *(uint16_t*)(*(char**)(((Struct_141073a30_unk358*)ragdollController->shareData)->unk18 + 0x18) + 2LL * innerIndex) = ((Struct_141073a30_v41*)offset)->unk38;
                offset += 0x40;
                u64* v50 = (u64*)(reloadedHead + 0x800);
                if (offset >= (u64)v50) {
                    reloadedHead = *v50;
                    if (reloadedHead)
                        offset = reloadedHead;
                }
                ++innerIndex;
            } while (offset != reloadedWritePtr);
        }
    }

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap2 = tls2->heap;
    Struct_14106fbe0* v52 = (Struct_14106fbe0*)heap2->blockAlloc(0x50);
    if (v52) {
        v52->unk00 = ((Struct_141073a30_unk358*)curRagdollController->shareData)->unk18;
        v52->unk08 = 0;
        v52->unk10 = 0;
        v52->unk14 = 0x80000000;
        v52->unk18 = nullptr;
        v52->unk20 = 0;
        v52->unk24 = 0x80000000;
        v52->unk28 = nullptr;
        v52->unk30 = 0;
        v52->unk34 = 0x80000000;
        v52->unk38 = 0;
        v52->unk40 = nullptr;
        v52->unk48 = 0;
        v52->unk4C = 0x80000000;

        int v54 = *(int*)((char*)v52->unk00 + 0x30);
        int v55 = (v54 + 3) & ~3;
        if ((v52->unk24 & 0x3FFFFFFF) < v55)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk18, v55, 0x30);
        if ((v52->unk14 & 0x3FFFFFFF) < v55)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk08, v55, 0x30);
        if ((v52->unk34 & 0x3FFFFFFF) < v55)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk28, v55, 4);

        int v56 = v52->unk24 & 0x3FFFFFFF;
        if (v56 < v54) {
            int v57 = 2 * v56;
            int v58 = v54 < v57 ? v57 : v54;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk18, v58, 0x30);
        }
        v52->unk20 = v54;

        int v59 = v52->unk14 & 0x3FFFFFFF;
        if (v59 < v54) {
            int v60 = 2 * v59;
            int v61 = v54 < v60 ? v60 : v54;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk08, v61, 0x30);
        }
        v52->unk10 = v54;

        int v62 = v52->unk34 & 0x3FFFFFFF;
        if (v62 < v54) {
            int v63 = 2 * v62;
            int v64 = v54 < v63 ? v63 : v54;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk28, v64, 4);
        }
        v52->unk30 = v54;

        int unk00 = *(int*)((char*)v52->unk00 + 0x60);
        int v66 = (unk00 + 3) & ~3;
        int unk4C = v52->unk4C;
        if ((unk4C & 0x3FFFFFFF) < v66) {
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk40, v66, 4);
            unk4C = v52->unk4C;
        }
        int v68 = unk4C & 0x3FFFFFFF;
        if (v68 < unk00) {
            int v69 = unk00 < 2 * v68 ? 2 * v68 : unk00;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&v52->unk40, v69, 4);
        }
        int cur48 = v52->unk48;
        int v70 = unk00 - cur48;
        unsigned* cursor = (unsigned*)((char*)v52->unk40 + 4LL * cur48);
        if (v70 > 0) {
            for (s64 i = v70; i; --i)
                *cursor++ = 0;
        }
        v52->unk48 = unk00;
    }

    *(char**)&ragdollController->animationPose = (char*)v52;
    hkaPose_setToReferencePose(v52);

    int v73 = *(int*)(((Struct_141073a30_unk358*)ragdollController->shareData)->unk18 + 0x30);
    int v74 = (int)ragdollController->boneTransformCapacity & 0x3FFFFFFF;
    if (v74 < v73) {
        int v75 = 2 * v74;
        int v76 = v73 < v75 ? v75 : v73;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&ragdollController->boneTransforms, v76, 0x30);
    }
    ragdollController->boneTransformCount = v73;

    bhkRagdollController_ClearAndFreeEntries((char*)&loc);

    int reloadedCount = q2.count;
    u64 v78 = q2.head;
    if (reloadedCount) {
        u64 reloadedReadPtr = q2.readPtr;
        do {
            reloadedReadPtr += 8;
            q2.readPtr = reloadedReadPtr;
            if (reloadedReadPtr >= v78 + 0x100) {
                u64 v80 = ((Struct_141073a30_lastBlock*)v78)->unk100;
                if (v78 == q2.lastBlock) {
                    q2.writePtr = 0;
                    q2.readPtr = 0;
                    q2.tailPtr = &q2.head;
                    q2.lastBlock = 0;
                } else {
                    q2.readPtr = v80;
                }
                DeallocateFromScrapHeap((char*)&q2.scrap, v78);
                v78 = v80;
                q2.head = v80;
                reloadedCount = q2.count;
                reloadedReadPtr = q2.readPtr;
            }
            --reloadedCount;
            q2.count = reloadedCount;
        } while (reloadedCount);
    }
    if (v78) {
        do {
            u64 v81 = ((Struct_141073a30_lastBlock*)v78)->unk100;
            if (v78 == q2.lastBlock) {
                q2.writePtr = 0;
                q2.readPtr = 0;
                q2.tailPtr = &q2.head;
                q2.lastBlock = 0;
            } else {
                q2.readPtr = v81;
            }
            DeallocateFromScrapHeap((char*)&q2.scrap, v78);
            v78 = v81;
            q2.head = v81;
        } while (v78);
    }
    q2.tailPtr = &q2.head;
    q2.lastBlock = 0;
    q2.writePtr = 0;
    q2.readPtr = 0;
    u64 freeList = q2.freeList;
    if (freeList) {
        do {
            u64 v83 = ((Struct_141073a30_lastBlock*)freeList)->unk100;
            DeallocateFromScrapHeap((char*)&q2.scrap, freeList);
            freeList = v83;
            q2.freeList = v83;
        } while (freeList);
    }
    ScrapHeapAllocator_Dtor(&q2.scrap);

    if (q1.count) {
        u64 reloadedReadPtr = q1.readPtr;
        do {
            BSFixedString_Release((char**)(reloadedReadPtr + 0x30));
            reloadedReadPtr = q1.readPtr + 0x40;
            q1.readPtr = reloadedReadPtr;
            u64 reloadedHead = q1.head;
            if (reloadedReadPtr >= reloadedHead + 0x800) {
                u64 v86 = ((Struct_141073a30_lastBlock_2*)reloadedHead)->unk800;
                if (reloadedHead == q1.lastBlock) {
                    q1.writePtr = 0;
                    q1.readPtr = 0;
                    q1.tailPtr = &q1.head;
                    q1.lastBlock = 0;
                } else {
                    q1.readPtr = v86;
                }
                ScrapHeap_Deallocate(q1.scrap, reloadedHead);
                q1.head = v86;
                reloadedReadPtr = q1.readPtr;
            }
            --q1.count;
        } while (q1.count);
    }
    u64 v85 = q1.head;
    if (v85) {
        do {
            u64 v87 = ((Struct_141073a30_lastBlock_2*)v85)->unk800;
            if (v85 == q1.lastBlock) {
                q1.writePtr = 0;
                q1.readPtr = 0;
                q1.tailPtr = &q1.head;
                q1.lastBlock = 0;
            } else {
                q1.readPtr = v87;
            }
            ScrapHeap_Deallocate(q1.scrap, v85);
            v85 = v87;
            q1.head = v87;
        } while (v85);
    }
    q1.tailPtr = &q1.head;
    q1.lastBlock = 0;
    q1.writePtr = 0;
    q1.readPtr = 0;
    u64 reloadedFreeList = q1.freeList;
    if (reloadedFreeList) {
        do {
            u64 v89 = ((Struct_141073a30_lastBlock_2*)reloadedFreeList)->unk800;
            ScrapHeap_Deallocate(q1.scrap, reloadedFreeList);
            reloadedFreeList = v89;
            q1.freeList = v89;
        } while (reloadedFreeList);
    }
    ScrapHeapAllocator_Dtor(&q1.scrap);
}
