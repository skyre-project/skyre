// name: GThreadList::AddRunningThread  // src: GUESS (confidence: medium) (makes the thread list at the first call and puts a running thread into it under its mutex)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e13d50: lazy-init singleton (alloc'd object + critical section + mutex/semaphore + thread id), then wait-lock and dispatch.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140e13d50_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e13d50_a1;
// Opaque_140e13d50_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e13d50_v11;

namespace {
// Struct_140e13d50_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13d50_p {
    void* threadSet;                        // 00  src: GUESS (medium)
    void* waitable;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* unk20;                        // 20
    void* mutexMemory;                        // 28  src: GUESS (low)
    void* handlers;                        // 30  src: GUESS (low)
    unsigned int rootThreadId;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140e13d50_p) == 0x40, "Struct_140e13d50_p layout");
}

namespace {
// Struct_140e13d50_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13d50_v5 {
    void* handle;                        // 00  src: GUESS (medium)
    unsigned char isRecursive;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    unsigned int lockCount;                 // 0C  src: GUESS (medium)
    void* unk10;                        // 10
    void* waitable;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13d50_v5) == 0x20, "Struct_140e13d50_v5 layout");
}

namespace {
// Struct_140e13d50_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13d50_v7 {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140e13d50_v7) == 0x40, "Struct_140e13d50_v7 layout");
}

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void** GWaitable_ctor(void** self, char flag);  // 140d74900
extern "C" void GHashSetBase_GThread_Set(void* a, void* b, void* c);  // 140e13400
extern "C" long long GMutexImpl_Unlock(void* a, void* b);  // 140e14e50
extern "C" void* DAT_143276810;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3dc40[];
extern "C" char DAT_141a3dc58[];
extern "C" char DAT_141a3dce0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e13d50(Opaque_140e13d50_a1* thread /* src: GUESS (medium) */) {
    Struct_140e13d50_p* newList;
    if (!GThreadList_pRunningThreads) {
        Struct_140e13d50_p* p = (Struct_140e13d50_p*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x40, 0);
        newList = p;
        if (p) {
            p->threadSet = 0;
            GWaitable_ctor((void**)&p->waitable, 0);
            p->waitable = DAT_141a3dc40;
            p->unk20 = DAT_141a3dc58;
            Struct_140e13d50_v5* mutexMemory = (Struct_140e13d50_v5*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x20, 0);
            if (mutexMemory) {
                mutexMemory->unk10 = DAT_141a3dce0;
                mutexMemory->isRecursive = 1;
                mutexMemory->waitable = (char*)&p->waitable;
                mutexMemory->lockCount = 0;
                if (mutexMemory->isRecursive)
                    mutexMemory->handle = CreateMutexW(nullptr, 0, nullptr);
                else
                    mutexMemory->handle = CreateSemaphoreW(nullptr, 1, 1, nullptr);
            } else {
                mutexMemory = 0;
            }
            p->mutexMemory = mutexMemory;
            Struct_140e13d50_v7* unk30 = (Struct_140e13d50_v7*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x40, 0);
            if (unk30) {
                GLock_ctor(unk30, 0);
                unk30->unk28 = 0;
                unk30->unk38 = 0;
                unk30->unk30 = 0;
                p->handlers = unk30;
            } else {
                p->handlers = 0;
            }
            p->rootThreadId = (unsigned)GetCurrentThreadId();
        } else {
            newList = 0;
        }
        GThreadList_pRunningThreads = newList;
    }
    Struct_140e13d50_p* object = (Struct_140e13d50_p*)GThreadList_pRunningThreads;
    Opaque_140e13d50_v11* threadRef = (Opaque_140e13d50_v11*)((void*)thread);
    Struct_140e13d50_v5* unk28 = (Struct_140e13d50_v5*)(char*)object->mutexMemory;
    if (!WaitForSingleObject((HANDLE)unk28->handle, 0xFFFFFFFF))
        ++unk28->lockCount;
    GHashSetBase_GThread_Set(object, object, &threadRef);
    return GMutexImpl_Unlock(object->mutexMemory, (char*)&object->waitable);
}
