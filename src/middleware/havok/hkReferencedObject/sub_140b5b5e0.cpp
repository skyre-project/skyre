// name: hkpWorld::~hkpWorld  // src: HAVOK_SDK (similar code, object vote 0.753, 13 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpWorld::~hkpWorld(void))
// sub_140b5b5e0: hkpWorld::~hkpWorld
#include "types/hkMemoryAllocator.h"
#include "types/hkpViolatedConstraintArray.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpPhantomBroadPhaseListener.h"
#include "types/hkpEntityEntityBroadPhaseListener.h"
#include "types/hkpBroadPhaseBorderListener.h"
#include "types/Struct_140b531c0.h"
#include "types/hkpWorld.h"
#include "types/hkpProcessCollisionInput.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkContainerHeapFree_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkContainerHeapFree_base {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140b5b5e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5b5e0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5b5e0_unk00) == 0x28, "Struct_140b5b5e0_unk00 layout");
}

namespace {
// Struct_140b5b5e0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5b5e0_elem {
    Struct_140b5b5e0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b5b5e0_elem) == 0x18, "Struct_140b5b5e0_elem layout");
}

namespace {
struct RefObj;
}

extern "C" char vtbl_1419f4f58[];
extern "C" char vtbl_141820b98[];
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" long long hkpWorld_removeAll(hkpWorld* self);  // 140b5be80
extern "C" void sub_140b61f30(char* a, char* b);
extern "C" void hkpWorldCallbackUtil_fireWorldDeleted(hkpWorld* self);  // 140b6c290
extern "C" void hkpWorldOperationQueue_dtor(char* self);  // 140b7f410
extern "C" char* hkpBroadPhaseListener_dtor_03d60(char* a);  // 140c03d60

namespace {
__forceinline void hkTlsChunkFree(void* p, int size) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
    alloc->blockFree(p, size);
}

__forceinline void hkContainerHeapFree(char* base, int off) {
    int cap = ((Struct_hkContainerHeapFree_base*)((char*)base + off))->unk0C;
    ((Struct_hkContainerHeapFree_base*)((char*)base + off))->unk08 = 0;
    if (cap >= 0) {
        (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc,
            *(void**)(base + off),
            (cap & 0x3FFFFFFF) << 3);
    }
    *(void**)(base + off) = nullptr;
    ((Struct_hkContainerHeapFree_base*)((char*)base + off))->unk0C = 0x80000000;
}
}

extern "C" void sub_140b5b5e0(hkpWorld* a1) {
    Struct_140b531c0* v1 = (Struct_140b531c0*)a1->multithreadedSimulationJobData;
    *(void**)a1 = vtbl_1419f4f58;
    if (v1) {
        if (v1->unk128) {
            hkTlsChunkFree(v1->unk128, 0x200);
        }
        hkTlsChunkFree(v1, 0x170);
    }

    hkReferencedObject_RemoveReference((RefObj*)a1->maintenanceMgr);
    LPCRITICAL_SECTION cs1 = (LPCRITICAL_SECTION)a1->modifyConstraintCriticalSection;
    a1->maintenanceMgr = nullptr;
    if (cs1) {
        DeleteCriticalSection(cs1);
        hkTlsChunkFree(cs1, 0x28);
        a1->modifyConstraintCriticalSection = nullptr;
    }

    LPCRITICAL_SECTION cs2 = (LPCRITICAL_SECTION)a1->propertyMasterLock;
    if (cs2) {
        DeleteCriticalSection(cs2);
        hkTlsChunkFree(cs2, 0x28);
        a1->propertyMasterLock = nullptr;
    }

    LPCRITICAL_SECTION cs3 = (LPCRITICAL_SECTION)a1->islandDirtyListCriticalSection;
    if (cs3) {
        DeleteCriticalSection(cs3);
        hkTlsChunkFree(cs3, 0x28);
        a1->islandDirtyListCriticalSection = nullptr;
    }

    RefObj* v11 = (RefObj*)a1->memoryWatchDog;
    if (v11) {
        hkReferencedObject_RemoveReference(v11);
    }
    a1->memoryWatchDog = nullptr;

    hkpWorld_removeAll(a1);

    unsigned char dummyOut;
    a1->RemoveEntity(&dummyOut, (char*)a1->fixedRigidBody);

    char* v12 = (char*)a1->fixedIsland;
    a1->fixedRigidBody = nullptr;
    sub_140b61f30((char*)a1, v12);

    hkpSimulationIsland* v13 = a1->fixedIsland;
    if (v13) {
        ((void (*)(void*, unsigned int))(*(hkpSimulationIsland_vtbl**)v13)->__vecDelDtor)(v13, 1);
    }

    intptr_t count = a1->worldExtensions.size;
    intptr_t i = 0;
    a1->fixedIsland = nullptr;
    if (count > 0) {
        do {
            char** arr = (char**)a1->worldExtensions.data;
            Struct_140b5b5e0_elem* elem = (Struct_140b5b5e0_elem*)arr[i];
            (*(void (**)(void*, char*))(elem->unk00)->unk20)(elem, (char*)a1);
            elem->unk10 = nullptr;
            hkReferencedObject_RemoveReference((RefObj*)elem);
            ++i;
        } while (i < count);
    }

    hkpWorldCallbackUtil_fireWorldDeleted(a1);

    hkReferencedObject_RemoveReference((RefObj*)a1->broadPhase);
    RefObj* v17 = (RefObj*)a1->collisionDispatcher;
    a1->broadPhase = nullptr;
    hkReferencedObject_RemoveReference(v17);

    char* v18 = (char*)a1->broadPhaseDispatcher;
    a1->collisionDispatcher = nullptr;
    if (v18) {
        hkpBroadPhaseListener_dtor_03d60(v18);
        hkTlsChunkFree(v18, 0x218);
    }

    RefObj* v20 = (RefObj*)a1->broadPhaseBorder;
    if (v20) {
        hkReferencedObject_RemoveReference(v20);
    }

    hkpPhantomBroadPhaseListener* v21 = a1->phantomBroadPhaseListener;
    if (v21) {
        ((void (*)(void*, unsigned int))(*(hkpPhantomBroadPhaseListener_vtbl**)v21)->__vecDelDtor)(v21, 1);
    }

    hkpEntityEntityBroadPhaseListener* v22 = a1->entityEntityBroadPhaseListener;
    if (v22) {
        ((void (*)(void*, unsigned int))(*(hkpEntityEntityBroadPhaseListener_vtbl**)v22)->__vecDelDtor)(v22, 1);
    }

    hkpBroadPhaseBorderListener* v23 = a1->broadPhaseBorderListener;
    if (v23) {
        ((void (*)(void*, unsigned int))(*(hkpBroadPhaseBorderListener_vtbl**)v23)->__vecDelDtor)(v23, 1);
    }

    hkReferencedObject_RemoveReference((RefObj*)a1->collisionFilter);
    hkReferencedObject_RemoveReference((RefObj*)a1->convexListFilter);

    hkpProcessCollisionInput* v26_pre = a1->collisionInput;
    hkpCollisionAgentConfig* v24 = v26_pre->config;
    if (v24) {
        hkTlsChunkFree(v24, 0x10);
    }

    hkpProcessCollisionInput* v26 = a1->collisionInput;
    if (v26) {
        if (v26->spareAgentSector) {
            hkTlsChunkFree(v26->spareAgentSector, 0x200);
        }
        hkTlsChunkFree(v26, 0xA0);
    }

    hkReferencedObject_RemoveReference((RefObj*)a1->simulation);

    char* v29 = (char*)a1->pendingOperations;
    if (v29) {
        hkpWorldOperationQueue_dtor(v29);
        hkTlsChunkFree(v29, 0x38);
    }

    RefObj* v31 = (RefObj*)a1->kdTreeManager;
    if (v31) {
        hkReferencedObject_RemoveReference(v31);
    }

    hkpViolatedConstraintArray* v32 = a1->violatedConstraintArray;
    if (v32) {
        hkTlsChunkFree(v32, 0x408);
    }

    hkContainerHeapFree((char*)a1, 0x278);
    hkContainerHeapFree((char*)a1, 0x268);
    hkContainerHeapFree((char*)a1, 0x258);
    hkContainerHeapFree((char*)a1, 0x248);
    hkContainerHeapFree((char*)a1, 0x238);
    hkContainerHeapFree((char*)a1, 0x228);
    hkContainerHeapFree((char*)a1, 0x218);
    hkContainerHeapFree((char*)a1, 0x208);
    hkContainerHeapFree((char*)a1, 0x1F8);
    hkContainerHeapFree((char*)a1, 0x1E8);
    hkContainerHeapFree((char*)a1, 0x1D8);
    hkContainerHeapFree((char*)a1, 0x1C8);
    hkContainerHeapFree((char*)a1, 0x1B8);
    hkContainerHeapFree((char*)a1, 0x1A8);
    hkContainerHeapFree((char*)a1, 0x198);

    RefObj* v49 = (RefObj*)a1->memoryWatchDog;
    if (v49) {
        hkReferencedObject_RemoveReference(v49);
    }
    a1->memoryWatchDog = nullptr;

    hkContainerHeapFree((char*)a1, 0x60);
    hkContainerHeapFree((char*)a1, 0x50);
    hkContainerHeapFree((char*)a1, 0x40);

    *(void**)a1 = vtbl_141820b98;
}
