// BSVMLoadTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSVMLoadTask.h
#include "types/SynchronizedPriorityQueue.h"
#include "types/MemoryManager.h"
#include "types/BSTask.h"
#include "types/BSVMLoadTask.h"
#include <stdint.h>
#include "types/IOManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401e7ab0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7ab0_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1401e7ab0_unk08_el) == 0x8, "Struct_1401e7ab0_unk08_el layout");
}

namespace {
struct Struct_1401e7ab0_tlsEntry;
}
namespace {
// Struct_1401e7ab0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e7ab0_slot {
    unsigned char _pad_0[0x28];
    Struct_1401e7ab0_tlsEntry* tlsEntry;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x4];
    unsigned char lock[0x4];  // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7ab0_slot) == 0x38, "Struct_1401e7ab0_slot layout");
}

// Opaque_1401e80c0_bufferOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e80c0_bufferOwner;

namespace {
// Struct_1401e7ab0_tlsEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e7ab0_tlsEntry {
    unsigned int maxThreads;                 // 00  src: GUESS (medium)
    unsigned int tlsSlot;                 // 04  src: GUESS (medium)
    Struct_1401e7ab0_unk08_el* threadEntries;   // 08  src: GUESS (medium)
    long nextIndex;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7ab0_tlsEntry) == 0x18, "Struct_1401e7ab0_tlsEntry layout");
}
extern "C" void BSTask_dtor_c26b0(BSTask*);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void sub_14019d530(void* a, void* b);
extern "C" IOManager* DAT_14331f570;
namespace {
struct LockRelease {
    void* p;
    ~LockRelease() {
        char* entry = (char*)p;  // src: GUESS (medium) lock entry being released
        if (entry) {
            _mm_lfence();
            if (*(volatile unsigned long*)entry == GetCurrentThreadId()) {
                if (*(volatile long*)(entry + 4) == 1) {
                    *(volatile unsigned long*)entry = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(entry + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(entry + 4));
                }
            }
        }
    }
};
}
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSScript_ObjectBindPolicy_LoadFromBoundInfoBuffer(char* self, void* auiCObjHandle, void* akHandleReaderWriter, void* in);  // 14148a0c0
extern "C" void BSMemStorage_dtor(char* self);  // 140ec16c0
extern "C" void BSScript_IHandleReaderWriter_dtor(void** a);  // 14148fc10
extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))
extern "C" char DAT_1417fa198[];
extern "C" char DAT_1417fa230[];
namespace {
struct Mem {
    void** vt;
    int a;
    char b;
    void* c;
    char d;
    char p[7];
    int e;
    int f;
    void* g;
    ~Mem() { BSMemStorage_dtor((char*)this); }
};
}

// sub_1401e7780  name: BSVMLoadTask::`scalar deleting destructor'  // src: LE_MAP (??_GBSVMLoadTask@@UAEPAXI@Z, matched by vtable slot 0x0 of BSVMLoadTask)
// sub_1401e7780: call sub_140fc26b0((BSTask*)a1); if (a2 & 1) sub_1415a743c(a1, 0x38); return a1
BSVMLoadTask* BSVMLoadTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401e7780);
    BSTask_dtor_c26b0(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1401e7ab0  name: BSVMLoadTask::Finish  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSTask; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1401e7ab0: per-thread TLS-cached lookup with lock release and refcount drop on a1.
__int64 BSVMLoadTask::Finish_1401e7ab0() {
    SKD_FN(1401e7ab0);
    IOManager* ioMgr = pIOManager;  // src: GUESS (medium) global manager
    BSVMLoadTask* taskRef = this;  // src: GUESS (medium) task pointer passed to callee
    if (this)
        _InterlockedIncrement((volatile long*)&this->refCount);
    SynchronizedPriorityQueue* subMgr = ioMgr->postProcessQueue;  // src: GUESS (low) sub-manager at IOManager+E0
    Struct_1401e7ab0_slot* slot = (Struct_1401e7ab0_slot*)((char**)subMgr->queues)[(unsigned char)(*(int*)((__int64)this + 0x10) >> 16)];  // src: GUESS (low) per-slot entry
    void* cached;  // src: GUESS (medium) TLS-cached value
    {
        LockRelease g;  // src: GUESS (medium) scoped lock release guard
        BSAutoLock_BSSpinLock_ctor(&g.p, (volatile unsigned long*)&slot->lock);
        Struct_1401e7ab0_tlsEntry* tlsEntry = slot->tlsEntry;  // src: GUESS (medium) TLS slot table entry
        cached = TlsGetValue(tlsEntry->tlsSlot);
        if (!cached) {
            cached = nullptr;
            unsigned int tlsIndex = _InterlockedExchangeAdd(&tlsEntry->nextIndex, 1);  // src: GUESS (medium) allocated index
            if (tlsIndex < tlsEntry->maxThreads) {
                cached = (*(void* (**)(void*, unsigned int))(*(char**)slot + 8))(slot, tlsIndex);
                unsigned __int64 tlsSlotOffset = (unsigned __int64)tlsIndex * 2;  // src: GUESS (low) table offset
                *(void**)((char*)tlsEntry->threadEntries + 8 * tlsSlotOffset + 8) = cached;
                tlsEntry->threadEntries[tlsSlotOffset].unk00 = GetCurrentThreadId();
                TlsSetValue(tlsEntry->tlsSlot, cached);
            }
        }
        sub_14019d530(cached, &taskRef);
    }
    subMgr->AllocateInterface();
    long long prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&this->refCount, -1);  // src: GUESS (medium) refcount before decrement
    if ((int)prevRefCount == 1)
        return ((long long (*)(void*, int))(*(const BSVMLoadTask_vtbl**)this)->__vecDelDtor)(this, 1);
    return prevRefCount;  // src: GUESS (low)
}

// sub_1401e7cb0  name: BSVMLoadTask::GetDescription  // src: LE_MAP (?GetDescription@BSVMLoadTask@@UBE_NPADI@Z, matched by vtable slot 0x4 of BSVMLoadTask)
// sub_1401e7cb0 (SkyrimSE.exe 1.7.104.0): strcpy_s(dst, n, "VMLoadTask"); return true
char BSVMLoadTask::GetDescription(char* dest /* src: GUESS (low) */, unsigned int maxCount /* src: GUESS (low) */) {
    SKD_FN(1401e7cb0);
    (void)((void*)this);
    strcpy_s(dest, maxCount, "VMLoadTask");
    return true;
}

// sub_1401e7ce0  name: BSVMLoadTask::PostProcess  // src: LE_MAP (?PostProcess@BSVMLoadTask@@UAEXXZ, matched by vtable slot 0x6 of BSVMLoadTask)
// sub_1401e7ce0: lazy-init guard on DAT_14369ac98, then tail-call sub_140cdfc60((ScrapHeap*)(mgr_lookup()), *(self+0x18)).
void BSVMLoadTask::FreeUnk18() {
    SKD_FN(1401e7ce0);
    // one-time init of the memory manager before first lookup
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    heap->Deallocate((u64)this->buffer);
}

// sub_1401e80c0  name: BSVMLoadTask::Run  // src: LE_MAP (?Run@BSVMLoadTask@@UAEXXZ, matched by vtable slot 0x1 of BSVMLoadTask)
void BSVMLoadTask::Run_1401e80c0() {
    SKD_FN(1401e80c0);
    Mem memStorage;  // src: GUESS (medium) temp BSMemStorage, destructor releases it
    void* callArgs[2];  // src: GUESS (low) argument pair passed to sub_14148a0c0
    Opaque_1401e80c0_bufferOwner* bufferOwner = (Opaque_1401e80c0_bufferOwner*)this->buffer;  // src: GUESS (low)
    int fieldValue = this->bufferSize;  // src: GUESS (low)
    memStorage.a = 0;
    memStorage.b = 0;
    memStorage.c = 0;
    memStorage.d = 0;
    memStorage.vt = (void**)BSMemStorage_vftable;
    memStorage.e = fieldValue;
    memStorage.f = 0;
    memStorage.g = bufferOwner;
    char* owner = (char*)this->file;  // src: GUESS (low)
    memStorage.b = owner[0x2e9];
    callArgs[0] = SkyrimScript_DataFileHandleReaderWriter_vftable;
    callArgs[1] = owner;
    BSScript_ObjectBindPolicy_LoadFromBoundInfoBuffer((char*)&GameVM_pInstance->objectBindPolicy, this->objHandle, callArgs, &memStorage);
    BSScript_IHandleReaderWriter_dtor(callArgs);
}
