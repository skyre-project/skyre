// BGSDynamicPersistenceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDynamicPersistenceManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDynamicPersistenceManager.cpp.
#include "types/NiRefObject.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/ScrapHeap.h"
#include "types/TESForm.h"
#include "types/_nested.h"
#include <intrin.h>
#include "texture_list_scrap_array.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_1402043d0.h"
#include <windows.h>
#include <stdint.h>
#include "types/QueuedPromoteLocationReferencesTask.h"
#include "types/BSTask.h"
#include "types/Struct_1402050e0.h"
#include "types/IOManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseRef_a0_11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_11 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1402044e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402044e0_data_el {
    unsigned char formID[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1402044e0_data_el) == 0xC, "Struct_1402044e0_data_el layout");
}
namespace {
struct Struct_1402044e0_node;
}
namespace {
// Struct_1402044e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402044e0_node {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1402044e0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402044e0_node) == 0x10, "Struct_1402044e0_node layout");
}
extern "C" __declspec(thread) unsigned char tls_promoteReferences;
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_142079388[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BGSSaveLoadGame_InitForms(char* self, bool flag);  // 140615af0
extern "C" void BSScrapArray_Clear_05d10(char* self);  // 140205d10
extern "C" char BSScatterTable_Insert_059c0(char* self, unsigned* key, unsigned char* value);  // 1402059c0
extern "C" void ConstructUnloadedRef(void* key, char** outRef);  // 140205ff0
namespace {
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>: {vptr, array*}; dtor drops to the base vftable.
struct HeapFunctor {
    void* vt;
    void* arr;
    __forceinline HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~HeapFunctor() { vt = vtbl_1417e1408; }
};
// local hash set / map object (0x28 bytes) filled by sub_1402059c0 and torn down by sub_140205d10
struct HashMapLocal {
    unsigned pad;
    unsigned buckets;  // +4
    unsigned freeCount;  // +8
    unsigned cursor;                    // +0xC
    void* sentinel;                     // +0x10
    void* allocator;                    // +0x18
    char* data;                         // +0x20
};

inline void ReleaseRef(char* r) {  // r is the refcounted object; counter at +0x28, owner subobject at +0x20
    if (r && (_InterlockedDecrement((volatile long*)&((Struct_ReleaseRef_a0_11*)r)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_11*)r)->unk20[0])->DeleteThis();
}

// push *v onto the heap-allocated BSTArray<unsigned> a4
inline void PushId(char* a4Arg, unsigned v) {
    clib::BSTArray<void>* a4 = (clib::BSTArray<void>*)a4Arg;
    HeapFunctor f(a4);
    unsigned idx = BSTArrayBase_AddUninitialized(&a4->size, &f, a4->capacity, 4);
    ((unsigned*)(*(char**)a4))[idx] = v;
}
}
struct MemoryManager;
extern "C" char* BSTArrayHeapAllocator_ctor(void* a) throw(...);  // 140ce0cb0
extern "C" void* DAT_14219e5b8;
extern "C" void* DAT_1421a3e48;
struct BGSDynamicPersistenceManager;
namespace {
// Struct_140205600_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205600_slot {
    void* task;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140205600_slot) == 0x8, "Struct_140205600_slot layout");
}
extern "C" unsigned int BGSDynamicPersistenceManager_Pause(void* self);  // 1402050e0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" IOManager* DAT_14331f570;
namespace {
// BSScrapArray<NiPointer<T>>: allocator +0, data +8, capacity +0x10, size +0x18 (sub_140205860 inits the size at
// self+0x18; retail v13 = v11+0x18). Ours had the size at +0x20 and walked into null entries (crash loading a save in
// sub_140205600, called with DAT_14219e5b8 from sub_14061d5f0, 11-08)
struct ScrapArray {
    char h[8];
    void** data;
    char m[0x8];
    unsigned count;
    unsigned pad;
};
}
extern "C" char* BSTArray_ctor(void* arr, const BGSDynamicPersistenceManager* self);  // 140205860
namespace {
// Struct_140204360_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSDynamicPersistenceManager by the code it comes from or goes to, field names from there)
struct Struct_140204360_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* taskArrayLock;                        // 18
    unsigned int pauseCount;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140204360_self) == 0x28, "Struct_140204360_self layout");
}

// sub_1402044e0  name: BGSDynamicPersistenceManager::PromoteReferences  // src: LE_MAP (?PromoteReferences@BGSDynamicPersistenceManager@@QAEXPBV?$BSTArray@UUnloadedRefData@@VBSTArrayHeapAllocator@@@@PAVTESForm@@PAV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@VBSTArrayHeapAllocator@@@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402044e0: resolve a list of 12-byte entries (formid at +0) into reference ids, appended to the output
// BSTArray<unsigned> a4 (data +0, capacity +8, size +0x10). Under alloc tag 0x67: entries whose form is loaded
// (sub_1401e5860) are resolved immediately (vfunc +0x160 -> ref, filtered by sub_1402049c0(a1, ref, a3), id via
// sub_1402f60c0); unresolved ones are remembered in a local hash set (sub_1402059c0) and a scrap array, then resolved in
// a second pass with sub_140205ff0 while the TLS flag byte +0x5DC is set. Finally clears the flag, runs
// sub_140615af0(DAT_143223e18, 0) unless bit 1 of its +0x340 is set, and tears the locals down.
unsigned BGSDynamicPersistenceManager::PromoteReferences(clib::BSTArray<void>* apRefDataArray /* name src: FO4_PDB */, TESForm* apOwner /* name src: FO4_PDB */, clib::BSTArray<void>* apPromotedReferences /* name src: FO4_PDB */) {
    SKD_FN(1402044e0);
    unsigned savedTag = tls_memContext;  // src: GUESS (high)
    tls_memContext = 0x67;
    if (apPromotedReferences->data)
        apPromotedReferences->size = 0;
    ScrapArr scrap;
    unsigned wantCount = apRefDataArray->size + apPromotedReferences->size;  // src: GUESS (medium)
    unsigned oldCap = apPromotedReferences->capacity;  // src: GUESS (medium)
    if (wantCount > oldCap) {
        HeapFunctor f((char*)apPromotedReferences);
        BSTArrayBase_SetAllocSize(&apPromotedReferences->size, &f, oldCap, wantCount, 4);
    }
    HashMapLocal hashSet;  // src: GUESS (medium)
    hashSet.buckets = 0;
    hashSet.freeCount = 0;
    hashSet.cursor = 0;
    hashSet.sentinel = g_BGSDynamicPersistenceManager_PromoteReferences_data;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    hashSet.allocator = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    hashSet.data = 0;

    for (unsigned i = 0; i < apRefDataArray->size; ++i) {
        unsigned* entry = (unsigned*)((Struct_1402044e0_data_el*)apRefDataArray->data)[i].formID;  // src: GUESS (medium)
        TESForm* form = TESForm_GetFormByNumericID(*entry);
        if (form) {
            TESObjectREFR* ref = form->AsReference2();
            if (ref) {
                _InterlockedIncrement((volatile long*)&ref->_refCount);
                if (this->PromoteReference(ref, apOwner)) {
                    unsigned tmp;
                    unsigned* id = ref->GetHandle(&tmp);
                    PushId((char*)apPromotedReferences, *id);
                }
            }
            ReleaseRef((char*)ref);
        } else {
            unsigned hashValue;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hashValue, *entry);
            Struct_1402044e0_node* node = 0;
            if (hashSet.data) {
                node = &((Struct_1402044e0_node*)hashSet.data)[((hashSet.buckets - 1) & hashValue)];
                if (!node->next)
                    node = 0;
            }
            bool found = false;
            if (node) {
                while (node->formID != *entry) {
                    node = node->next;
                    if ((char*)node == (char*)hashSet.sentinel)
                        goto notfound;
                }
                found = true;
            }
        notfound:
            if (!found) {
                unsigned char val = 1;
                BSScatterTable_Insert_059c0((char*)&hashSet, entry, &val);
                ScrapFunctor sf(&scrap);
                unsigned idx = BSTArrayBase_AddUninitialized(&scrap.size, &sf, scrap.cap, 8);
                ((unsigned**)scrap.data)[idx] = entry;
            }
        }
    }

    tls_promoteReferences = 1;
    TESObjectREFR* lastRef = 0;  // src: GUESS (low)
    unsigned j = 0;
    if (scrap.size) {
        do {
            ConstructUnloadedRef(((char**)scrap.data)[j], (char**)&lastRef);
            if (lastRef && this->PromoteReference(lastRef, apOwner)) {
                unsigned tmp;
                unsigned* id = lastRef->GetHandle(&tmp);
                PushId((char*)apPromotedReferences, *id);
            }
            ++j;
        } while (j < scrap.size);
    }
    tls_promoteReferences = 0;
    if ((pSaveLoadGame->globalFlags & 2) == 0)
        BGSSaveLoadGame_InitForms((char*)pSaveLoadGame, 0);
    ReleaseRef((char*)lastRef);
    BSScrapArray_Clear_05d10((char*)&hashSet);
    tls_memContext = savedTag;
    return savedTag;  // src: GUESS (low)
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void SKD_MAY_THROW(140ce0970)(void* self) throw(...);  // BSTArrayBase::BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1402043d0 {
    unsigned int previous;
    explicit AllocTagScope1402043d0(unsigned int tag) : previous(tls_memContext) { tls_memContext = tag; }
    ~AllocTagScope1402043d0() { tls_memContext = previous; }
};
// the 0x28-byte record: a singleton base, the array's two halves and a text pointer with its lengths
struct StoreSingleton1402043d0 {
    StoreSingleton1402043d0() { BGSDynamicPersistenceManager_pInstance = (Struct_1402043d0*)this; }
    __declspec(noinline) ~StoreSingleton1402043d0() { BGSDynamicPersistenceManager_pInstance = 0; }
};
struct StoreBuffer1402043d0 {
    char bytes[0x10];
    StoreBuffer1402043d0() { BSTArrayHeapAllocator_ctor(this); }
    ~StoreBuffer1402043d0() { BSTArrayHeapAllocator_dtor(this); }
};
struct StoreSize1402043d0 {
    char bytes[0x8];
    StoreSize1402043d0() { SKD_MAY_THROW(140ce0970)(this); }
    ~StoreSize1402043d0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct StoreArray1402043d0 {
    StoreBuffer1402043d0 buffer;
    StoreSize1402043d0 size;
};
struct StoreText1402043d0 {
    char* data;
    unsigned short length;
    unsigned short capacity;
    StoreText1402043d0() : data(0), length(0), capacity(0) {}
};
struct StoreRecord1402043d0 : StoreSingleton1402043d0 {
    StoreArray1402043d0 items;  // 00
    StoreText1402043d0 text;    // 18
    static void* operator new(size_t size) throw() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* block) { operator_delete_sized(block, 0x28); }
};
}

// sub_1402043d0  name: BGSDynamicPersistenceManager::Create  // src: FO4_PDB (order: between 1402043b0 and 140204490; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 197, here 181)
// Allocates a 0x28-byte record via the MM singleton, stores it in globals, with TLS tag 0x59 scope.
// static
// body: MUDCRAB (unmapped/support/ItemStore2043d0_2043d0.cpp)
void BGSDynamicPersistenceManager::Create() {
    SKD_FN(1402043d0);
    AllocTagScope1402043d0 tag(0x59);
    pDynamicPersistenceManager = (Struct_1402043d0*)new StoreRecord1402043d0;
}

// sub_140205600  name: BGSDynamicPersistenceManager::RunQueuedTasks  // src: FO4_PDB (?RunQueuedTasks@BGSDynamicPersistenceManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 9.2)
// sub_140205600: locked teardown/drain of a refcounted pointer array at this+0x0 (count +0x10), owner lock at +0x18.
void BGSDynamicPersistenceManager::RunQueuedTasks() {
    SKD_FN(140205600);
    Struct_1402050e0* const self_ = (Struct_1402050e0*)this;
    BGSDynamicPersistenceManager* self = this;
    ScrapArray arr;  // src: GUESS (medium) scrap array snapshot built by sub_140205860
    unsigned i;  // src: GUESS (high) loop index over arr.data

    BGSDynamicPersistenceManager_Pause(self);
    BSRecursiveLock_Lock(&self->taskArrayLock, 0);
    BSTArray_ctor(&arr, this);
    _mm_lfence();
    if (self_->lockOwnerThread == GetCurrentThreadId()) {
        if (self_->lockCount == 1) {
            self_->lockOwnerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&self->taskArrayLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&self->taskArrayLock.lockCount);
        }
    }

    for (i = 0; i < arr.count; ++i) {
        Struct_140205600_slot* slot = (Struct_140205600_slot*)&arr.data[i];  // src: GUESS (medium) element slot
        BSTask* obj = (BSTask*)slot->task;  // src: GUESS (medium) element object
        if (obj->taskState != 6) {
            obj->Run();
            obj->Finish();
        }
    }

    if (_InterlockedExchangeAdd((volatile long*)&self->pauseCount, -1) == 1) {
        BSRecursiveLock_Lock(&self->taskArrayLock, 0);
        for (unsigned j = 0; j < self_->taskCount; ++j) {  // src: GUESS (medium) index over this entries
            QueuedPromoteLocationReferencesTask* entry = (QueuedPromoteLocationReferencesTask*)((char**)*(char**)self)[j];  // src: GUESS (medium) array entry [retyped entry -> QueuedPromoteLocationReferencesTask: GUESS (confidence: medium), read off the code]
            if (entry)
                _InterlockedIncrement((volatile long*)&entry->refCount);
            if (!entry->taskState)
                pIOManager->AddTask(entry);
            if (_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                ((void (*)(void*, unsigned))(*(QueuedPromoteLocationReferencesTask_vtbl**)entry)->__vecDelDtor)(entry, 1);
        }
        _mm_lfence();
        if (self_->lockOwnerThread == GetCurrentThreadId()) {
            if (self_->lockCount == 1) {
                self_->lockOwnerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&self->taskArrayLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&self->taskArrayLock.lockCount);
            }
        }
    }

    {
        void** cursor = arr.data;  // src: GUESS (medium) walking pointer over arr.data
        if (cursor) {
            unsigned n = arr.count;  // src: GUESS (medium) remaining element count
            if (n) {
                do {
                    QueuedPromoteLocationReferencesTask* item = (QueuedPromoteLocationReferencesTask*)*cursor;  // src: GUESS (medium) element being released [retyped item -> QueuedPromoteLocationReferencesTask: GUESS (confidence: medium), read off the code]
                    if (item && _InterlockedExchangeAdd((volatile long*)&item->refCount, -1) == 1)
                        ((void (*)(void*, unsigned))(*(QueuedPromoteLocationReferencesTask_vtbl**)item)->__vecDelDtor)(item, 1);
                    ++cursor;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.count = 0;
            ((void (*)())BSTArrayBase_dtor_e0ca0)();
        }
    }
}

// sub_140204360  name: BGSDynamicPersistenceManager::BGSDynamicPersistenceManager  // src: FO4_PDB (??0BGSDynamicPersistenceManager@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.1 above the next one)
// Init object at self: set global to self, call sub-inits at self and self+0x10, zero +0x18/+0x20, return self.
char* BGSDynamicPersistenceManager::Construct_140204360() {
    SKD_FN(140204360);
    Struct_140204360_self* self /* src: GUESS (medium) */ = (Struct_140204360_self*)this;
    try {
        BGSDynamicPersistenceManager_pInstance = self;
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        ((char* (*)(void* a))BSTArrayBase_ctor)(&self->unk10);  // src: GUESS (low)
        self->taskArrayLock = 0;
        self->pauseCount = 0;
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
