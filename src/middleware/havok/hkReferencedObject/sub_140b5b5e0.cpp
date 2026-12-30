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
    Struct_140b5b5e0_unk00* vtbl;  // 00  src: GUESS (medium)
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
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b5b5e0(hkpWorld* self /* src: GUESS (high) */) {
    Struct_140b531c0* jobData = (Struct_140b531c0*)self->multithreadedSimulationJobData;
    *(void**)self = vtbl_1419f4f58;
    if (jobData) {
        if (jobData->unk128) {
            hkTlsChunkFree(jobData->unk128, 0x200);
        }
        hkTlsChunkFree(jobData, 0x170);
    }

    hkReferencedObject_RemoveReference((RefObj*)self->maintenanceMgr);
    LPCRITICAL_SECTION cs1 = (LPCRITICAL_SECTION)self->modifyConstraintCriticalSection;
    self->maintenanceMgr = nullptr;
    if (cs1) {
        DeleteCriticalSection(cs1);
        hkTlsChunkFree(cs1, 0x28);
        self->modifyConstraintCriticalSection = nullptr;
    }

    LPCRITICAL_SECTION cs2 = (LPCRITICAL_SECTION)self->propertyMasterLock;
    if (cs2) {
        DeleteCriticalSection(cs2);
        hkTlsChunkFree(cs2, 0x28);
        self->propertyMasterLock = nullptr;
    }

    LPCRITICAL_SECTION cs3 = (LPCRITICAL_SECTION)self->islandDirtyListCriticalSection;
    if (cs3) {
        DeleteCriticalSection(cs3);
        hkTlsChunkFree(cs3, 0x28);
        self->islandDirtyListCriticalSection = nullptr;
    }

    RefObj* watchDog = (RefObj*)self->memoryWatchDog;
    if (watchDog) {
        hkReferencedObject_RemoveReference(watchDog);
    }
    self->memoryWatchDog = nullptr;

    hkpWorld_removeAll(self);

    unsigned char dummyOut;
    self->RemoveEntity(&dummyOut, (char*)self->fixedRigidBody);

    char* fixedIslandPtr = (char*)self->fixedIsland;
    self->fixedRigidBody = nullptr;
    sub_140b61f30((char*)self, fixedIslandPtr);

    hkpSimulationIsland* islandToFree = self->fixedIsland;
    if (islandToFree) {
        ((void (*)(void*, unsigned int))(*(hkpSimulationIsland_vtbl**)islandToFree)->__vecDelDtor)(islandToFree, 1);
    }

    intptr_t count = self->worldExtensions.size;
    intptr_t i = 0;
    self->fixedIsland = nullptr;
    if (count > 0) {
        do {
            char** arr = (char**)self->worldExtensions.data;
            Struct_140b5b5e0_elem* elem = (Struct_140b5b5e0_elem*)arr[i];
            (*(void (**)(void*, char*))(elem->vtbl)->unk20)(elem, (char*)self);
            elem->unk10 = nullptr;
            hkReferencedObject_RemoveReference((RefObj*)elem);
            ++i;
        } while (i < count);
    }

    hkpWorldCallbackUtil_fireWorldDeleted(self);

    hkReferencedObject_RemoveReference((RefObj*)self->broadPhase);
    RefObj* dispatcherRef = (RefObj*)self->collisionDispatcher;
    self->broadPhase = nullptr;
    hkReferencedObject_RemoveReference(dispatcherRef);

    char* phaseDispatch = (char*)self->broadPhaseDispatcher;
    self->collisionDispatcher = nullptr;
    if (phaseDispatch) {
        hkpBroadPhaseListener_dtor_03d60(phaseDispatch);
        hkTlsChunkFree(phaseDispatch, 0x218);
    }

    RefObj* borderRef = (RefObj*)self->broadPhaseBorder;
    if (borderRef) {
        hkReferencedObject_RemoveReference(borderRef);
    }

    hkpPhantomBroadPhaseListener* phantomListener = self->phantomBroadPhaseListener;
    if (phantomListener) {
        ((void (*)(void*, unsigned int))(*(hkpPhantomBroadPhaseListener_vtbl**)phantomListener)->__vecDelDtor)(phantomListener, 1);
    }

    hkpEntityEntityBroadPhaseListener* entityListener = self->entityEntityBroadPhaseListener;
    if (entityListener) {
        ((void (*)(void*, unsigned int))(*(hkpEntityEntityBroadPhaseListener_vtbl**)entityListener)->__vecDelDtor)(entityListener, 1);
    }

    hkpBroadPhaseBorderListener* borderListener = self->broadPhaseBorderListener;
    if (borderListener) {
        ((void (*)(void*, unsigned int))(*(hkpBroadPhaseBorderListener_vtbl**)borderListener)->__vecDelDtor)(borderListener, 1);
    }

    hkReferencedObject_RemoveReference((RefObj*)self->collisionFilter);
    hkReferencedObject_RemoveReference((RefObj*)self->convexListFilter);

    hkpProcessCollisionInput* v26_pre = self->collisionInput;
    hkpCollisionAgentConfig* agentConfig = v26_pre->config;
    if (agentConfig) {
        hkTlsChunkFree(agentConfig, 0x10);
    }

    hkpProcessCollisionInput* procInput = self->collisionInput;
    if (procInput) {
        if (procInput->spareAgentSector) {
            hkTlsChunkFree(procInput->spareAgentSector, 0x200);
        }
        hkTlsChunkFree(procInput, 0xA0);
    }

    hkReferencedObject_RemoveReference((RefObj*)self->simulation);

    char* pendingQueue = (char*)self->pendingOperations;
    if (pendingQueue) {
        hkpWorldOperationQueue_dtor(pendingQueue);
        hkTlsChunkFree(pendingQueue, 0x38);
    }

    RefObj* kdTreeRef = (RefObj*)self->kdTreeManager;
    if (kdTreeRef) {
        hkReferencedObject_RemoveReference(kdTreeRef);
    }

    hkpViolatedConstraintArray* violatedArray = self->violatedConstraintArray;
    if (violatedArray) {
        hkTlsChunkFree(violatedArray, 0x408);
    }

    hkContainerHeapFree((char*)self, 0x278);
    hkContainerHeapFree((char*)self, 0x268);
    hkContainerHeapFree((char*)self, 0x258);
    hkContainerHeapFree((char*)self, 0x248);
    hkContainerHeapFree((char*)self, 0x238);
    hkContainerHeapFree((char*)self, 0x228);
    hkContainerHeapFree((char*)self, 0x218);
    hkContainerHeapFree((char*)self, 0x208);
    hkContainerHeapFree((char*)self, 0x1F8);
    hkContainerHeapFree((char*)self, 0x1E8);
    hkContainerHeapFree((char*)self, 0x1D8);
    hkContainerHeapFree((char*)self, 0x1C8);
    hkContainerHeapFree((char*)self, 0x1B8);
    hkContainerHeapFree((char*)self, 0x1A8);
    hkContainerHeapFree((char*)self, 0x198);

    RefObj* lateWatchDog = (RefObj*)self->memoryWatchDog;
    if (lateWatchDog) {
        hkReferencedObject_RemoveReference(lateWatchDog);
    }
    self->memoryWatchDog = nullptr;

    hkContainerHeapFree((char*)self, 0x60);
    hkContainerHeapFree((char*)self, 0x50);
    hkContainerHeapFree((char*)self, 0x40);

    *(void**)self = vtbl_141820b98;
}
