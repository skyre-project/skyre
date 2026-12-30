// GarbageCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GarbageCollector.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GarbageCollector.cpp.
#include "ref_release.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESDataHandler.h"
#include "types/BipedAnim.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/GarbageCollection.h"
#include "types/GarbageCollector.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSSaveLoadGame.h"
#include "types/NiRefObject.h"
#include "field_vcall_dyn_cast.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_14064e290_pendingItem: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14064e290_pendingItem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x10];          // 08  src: GUESS (medium)
    long long backLink;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14064e550_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064e550_item {
    unsigned char _pad_0[0x30];
    unsigned char refCount[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_DropUseOfNavMesh_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DropUseOfNavMesh_a0 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_14064e290_garbageCollection: the part of an object this function uses; src: SHAPE (a view, used as GarbageCollection by the code it comes from or goes to, field names from there)
struct Struct_14064e290_garbageCollection {
    unsigned char _pad_0[0x80];
    unsigned char queuedUniqueObjects[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14064e290_garbageCollection) == 0x88, "Struct_14064e290_garbageCollection layout");
}

namespace {
// Struct_14064e400_garbageCollection: the part of an object this function uses; src: SHAPE (a view, used as GarbageCollection by the code it comes from or goes to, field names from there)
struct Struct_14064e400_garbageCollection {
    unsigned char _pad_0[0x68];
    unsigned char queuedBipedAnims[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14064e400_garbageCollection) == 0x70, "Struct_14064e400_garbageCollection layout");
}

namespace {
// Struct_14064e550_garbageCollection: the part of an object this function uses; src: SHAPE (a view, used as GarbageCollection by the code it comes from or goes to, field names from there)
struct Struct_14064e550_garbageCollection {
    unsigned char _pad_0[0xC8];
    unsigned char queuedNavMeshes[0x8];  // C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14064e550_garbageCollection) == 0xD0, "Struct_14064e550_garbageCollection layout");
}

struct TESDataHandler;

namespace {
// Struct_14064e290_dedupArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064e290_dedupArr {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14064e290_dedupArr) == 0x18, "Struct_14064e290_dedupArr layout");
}

namespace {
// Struct_14064e400_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064e400_table {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14064e400_table) == 0x18, "Struct_14064e400_table layout");
}

struct TESForm;
extern "C" long _tls_index;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
extern "C" __declspec(thread) unsigned char tls_collectGarbage;
namespace {
struct TagScope_14064e290 {
    unsigned old;
    explicit TagScope_14064e290(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_14064e290() { tls_memContext = old; }
};
struct Functor_14064e290 {
    void* vt;
    void* arr;
};
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
struct BipedAnim;
extern "C" unsigned DAT_14369a278;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct TagG {
    unsigned* tagSlot;  // src: GUESS (medium)
    unsigned savedTag;  // src: GUESS (medium)
    ~TagG() { *tagSlot = savedTag; }
};
}
extern "C" long long DAT_1431ec8d8;
extern "C" char DAT_1421a4278[];
extern "C" unsigned DAT_1421a4280[];
extern "C" long long DAT_1421a4288[];
extern "C" unsigned DAT_1421a426c;
extern "C" unsigned DAT_1421a4270;
extern "C" void MemoryManager_FreeBlock_0ba70(void*, unsigned long long);  // 14010ba70
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(unsigned*, long long*);  // 14017ebe0
extern "C" char TESObjectREFR_GetRefPersists(long long);  // 1402e4ac0
extern "C" char TESDataHandler_GetClearingData(long long);  // 1401c2280
extern "C" void BSTArrayBase_MoveItems(int*, void*, unsigned long long, int, unsigned, int);  // 140ce0980
extern "C" char BSReadWriteLock_TryLockForWrite_On(long long);  // 1411c07c0
extern "C" void BSReadWriteLock_UnlockForWrite_On(long long);  // 1411c07e0
extern "C" void ReleaseRefCountedBuffer(void*);  // 140222700
// module TLS +0x768
extern "C" char DAT_1417e1408[];
extern "C" void BSTArrayHeapAllocator_ctor(void* heapAlloc);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* heapAlloc);  // 140ce0f30
extern "C" void BSTArrayBase_ctor(void* base);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0
extern "C" void BSTArrayBase_InitialReserve(void* base, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" void sub_14010fd00(void* functor);
extern "C" void BSTArray_Clear_50110(void*);  // 140650110
extern "C" void sub_1406500b0(void*);
extern "C" void sub_14029c850(void*);
extern "C" void BSTSmartPointerArray_dtor_22980(void*);  // 140222980
extern "C" void GarbageCollector_ReleaseRefCountedEntries(void*);  // 1406501b0
extern "C" void BSTArray_dtor_038f0(void*);  // 1402038f0
extern "C" void BSTSmartPointerArray_dtor_50300(void*);  // 140650300
extern "C" void GarbageCollector_ClearRefCountedArray(void*);  // 140650270
namespace {
typedef void (*DtorFn)(void*);

struct HeapAlloc {
    void* data;
    unsigned cap;
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Functor_14064fe10 {
    void* vt;
    void* arr;
    __forceinline Functor_14064fe10(void* a) {
        vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arr = a;
    }
    __forceinline ~Functor_14064fe10() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

template <unsigned N, unsigned SZ, DtorFn D>
struct Arr : HeapAlloc {
    ArrBase base;
    static __forceinline void Reserve(ArrBase* b, const Functor_14064fe10& f) {
        BSTArrayBase_InitialReserve(b, (void*)&f, N, SZ);
    }
    __forceinline Arr() { Reserve(&base, Functor_14064fe10(this)); }
    __forceinline ~Arr() {
        if (D) D(this);
    }
};

struct Obj {
    void* head;                                                   // +0x00
    Arr<0x32, 8, BSTArray_Clear_50110> a08;                       // +0x08
    Arr<0x32, 8, sub_1406500b0> a20;                              // +0x20
    Arr<0x3e8, 4, sub_14029c850> a38;                             // +0x38
    Arr<0x32, 8, BSTSmartPointerArray_dtor_22980> a50;            // +0x50
    Arr<0x32, 8, GarbageCollector_ReleaseRefCountedEntries> a68;  // +0x68
    Arr<0x32, 8, BSTArray_dtor_038f0> a80;                        // +0x80
    Arr<0x32, 8, BSTSmartPointerArray_dtor_50300> a98;            // +0x98
    Arr<0x32, 8, GarbageCollector_ClearRefCountedArray> ab0;      // +0xb0
    Arr<0x32, 8, (DtorFn)0> ac8;                                  // +0xc8 (no whole-array unwind state)
    bool flag;                                                    // +0xe0
    __forceinline Obj() : head(0), flag(false) {}
    static __forceinline void* operator new(size_t, void* p) { return p; }
};
}
struct TESObjectREFR;
namespace {
// Struct_14064f140_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064f140_handle {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064f140_handle) == 0x2C, "Struct_14064f140_handle layout");
}
// 1402e4ac0
namespace {
struct RefGuard {
    char* obj;
    ~RefGuard() {
        if (obj) {
            volatile long* rc = (volatile long*)(obj + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}

// sub_14064df30  name: GarbageCollector::Add  // src: LE_MAP (?Add@GarbageCollector@@QAEXPAVTESBoundObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.2 above the next one)
// sub_14064df30 -- under TLS tag 0x59: if obj (a2) != null: when the TLS flag at +0x678 is clear or the global DAT_143223e18 has bit1 of +0x340 set,
// sub_1401b6ea0(DAT_14219ded8) and destroy obj via vtbl[0](obj,1); else sub_1401b4d80(*(self+0x10),0), append obj to the BSTArray at owner+0x20
// (data/size/alloc) and release the owner's recursive lock (tid at +0, count at +4).
void GarbageCollector::Add(long long* obj /* src: GUESS (medium) */) {
    SKD_FN(14064df30);
    TagScope t(0x59);  // src: GUESS (low) (RAII tag guard)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium) (TLS block pointer)
    if (obj != 0) {
        if (tls->collectGarbage == 0 || (pSaveLoadGame != 0 && ((pSaveLoadGame->globalFlags >> 1) & 1) != 0)) {
            g_pTESDataHandler->ReleaseForm((TESForm*)obj);
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        } else {
            BSRecursiveLock_Lock((unsigned*)this->garbageCollection, 0);
            GarbageCollection* owner = this->garbageCollection;  // src: GUESS (medium) (owner of the BSTArray at +0x20)
            Functor functor((char*)&owner->queuedForms);  // src: GUESS (low) (functor over the array slot)
            unsigned index;  // src: GUESS (medium) (array insert index)
            try {
                index = BSTArrayBase_AddUninitialized(&owner->queuedForms.size, &functor, owner->queuedForms.capacity, 8);
            } catch (...) { throw; }
            if (index != 0xFFFFFFFFu) ((long long**)owner->queuedForms.data)[index] = obj;
            unsigned long* recLock = (unsigned long*)this->garbageCollection;  // src: GUESS (medium) (recursive lock: tid, count)
            unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high) (GetCurrentThreadId result)
            if (recLock[0] == threadId) {
                if (recLock[1] == 1) {
                    recLock[0] = 0;
                    _InterlockedCompareExchange((volatile long*)&recLock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&recLock[1]);
                }
            }
        }
    }
}

// sub_14064e180  name: GarbageCollector::Add  // src: LE_MAP (?Add@GarbageCollector@@QAEXPAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 4.2 above the next one)
// sub_14064e180 -- under TLS tag 0x59: sub_1401b4d80(*(self+0x10),0); if the TLS flag at +0x678 is set, append object (AddRef'd, +8 dword) to the BSTArray at
// owner+0x50 (data/size/alloc); then release the owner's recursive lock (tid +0, count +4).
void GarbageCollector::Add(BSFadeNode* object /* src: GUESS (medium) */) {
    SKD_FN(14064e180);
    TagScope t(0x59);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)this->garbageCollection, 0);
    if (tlsBlock->collectGarbage != 0) {
        GarbageCollection* owner = this->garbageCollection;  // src: GUESS (medium)
        Functor f((char*)&owner->queuedNodes);
        unsigned idx;  // src: GUESS (medium)
        try {
            idx = BSTArrayBase_AddUninitialized(&owner->queuedNodes.size, &f, owner->queuedNodes.capacity, 8);
        } catch (...) { throw; }
        if (idx != 0xFFFFFFFFu) {
            ((long long*)owner->queuedNodes.data)[idx] = (long long)object;
            if (object != nullptr) _InterlockedIncrement((volatile long*)&object->_refCount);
        }
    }
    unsigned long* recLock = (unsigned long*)this->garbageCollection;  // src: GUESS (medium)
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high)
    if (recLock[0] == tid) {
        if (recLock[1] == 1) {
            recLock[0] = 0;
            _InterlockedCompareExchange((volatile long*)&recLock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&recLock[1]);
        }
    }
}

// sub_14064e290  name: GarbageCollector::QueueDeferredRelease  // src: GUESS (confidence: medium) (locks owner, dedups item into array at +0x80 with refcount bump, nulls caller's pointer, unlocks)
// sub_14064e290 -- under alloc-tag scope 0x59: lock the owner (sub_1401b4d80); if the per-thread flag is set, add
// the pending item *pendingItem to the owner's de-duplicated pointer array at +0x80 (linear search, otherwise append via the
// heap array functor, bumping its refcount) and clear its +0x18 back link. Always null *pendingItem, then release the
// owner's recursive spin lock (owner tid at +0, depth at +4).
void GarbageCollector::QueueDeferredRelease(long long* pendingItem /* src: GUESS (high) */) {
    SKD_FN(14064e290);
    TagScope_14064e290 tag(0x59);  // src: GUESS (medium) -- scope guard for the alloc tag
    BSRecursiveLock_Lock((unsigned*)this->garbageCollection, 0);
    if (tls_collectGarbage) {
        Struct_14064e290_dedupArr* dedupArr = (Struct_14064e290_dedupArr*)((Struct_14064e290_garbageCollection*)this->garbageCollection)->queuedUniqueObjects;  // src: GUESS (medium) -- de-duplicated pointer array
        unsigned matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium) -- index of an equal entry, or -1
        unsigned count = dedupArr->count;  // src: GUESS (medium) -- element count
        unsigned i = 0;  // src: GUESS (low) -- scan index
        if (count) {
            while (matchIdx == 0xFFFFFFFFu) {
                matchIdx = i;
                if (((long long*)dedupArr->storage)[i] != *pendingItem) matchIdx = 0xFFFFFFFFu;
                if (++i >= count) {
                    if (matchIdx != 0xFFFFFFFFu) break;
                    goto insert;
                }
            }
        } else {
        insert:
            long long item = *pendingItem;  // src: GUESS (medium) -- value to insert
            Functor_14064e290 functor = {vtbl_1417e16e8, (char*)dedupArr};  // src: GUESS (medium) -- growth functor for the array
            unsigned idx = BSTArrayBase_AddUninitialized(&dedupArr->count, &functor, dedupArr->capacity, 8);  // src: GUESS (medium) -- slot index
            if (idx != 0xFFFFFFFFu) {
                ((long long*)dedupArr->storage)[idx] = item;
                if (item) _InterlockedIncrement((volatile long*)&((Struct_14064e290_pendingItem*)item)->refCount[0]);  // take a reference on the stored item
            }
            ((Struct_14064e290_pendingItem*)(*pendingItem))->backLink = 0;  // clear back link
        }
    }
    *pendingItem = 0;
    GarbageCollection* ownerLock = this->garbageCollection;  // src: GUESS (medium) -- recursive spin lock owner
    _mm_lfence();
    if (ownerLock->lockWord == GetCurrentThreadId()) {
        if (ownerLock->lockCount == 1) {
            ownerLock->lockWord = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&ownerLock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&ownerLock->lockCount);
        }
    }
}

// sub_14064e400  name: GarbageCollector::DeferredRelease  // src: GUESS (confidence: medium) (Lock-guarded; queues the held ref into a BSTArray, then decrements it and calls BipedAnim::Dtor when)
// sub_14064e400: TLS-tag-guarded lock; optionally appends *a2 to a BSTArray, then releases *a2 and the lock.
unsigned GarbageCollector::DeferredRelease(volatile long** lockRef /* src: GUESS (medium) */) {
    SKD_FN(14064e400);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    unsigned* tag = &tls->memContext;  // src: GUESS (medium)
    unsigned saved = *tag;  // src: GUESS (medium)
    *tag = 0x59;
    BSRecursiveLock_Lock((unsigned*)this->garbageCollection, 0);
    // Queue the held ref only when the per-thread flag is set and the global is not flagged.
    if (tls->collectGarbage &&
        (pSaveLoadGame == 0 || ((pSaveLoadGame)->globalFlags & 2) == 0)) {
        Struct_14064e400_table* table = (Struct_14064e400_table*)((Struct_14064e400_garbageCollection*)this->garbageCollection)->queuedBipedAnims;  // src: GUESS (low)
        void* allocFunctor[2];  // src: GUESS (low)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = table;
        unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&table->entryCount, allocFunctor,  // src: GUESS (low)
                                                      table->capacity, 8);  // src: GUESS (low)
        if (slot != 0xFFFFFFFFu) {
            ((void**)table->entries)[slot] = (void*)*lockRef;
            if (*lockRef)
                _InterlockedIncrement(*lockRef);
        }
    }
    volatile long* held = *lockRef;  // src: GUESS (medium)
    if (held) {
        *lockRef = 0;
        if (_InterlockedExchangeAdd(held, -1) == 1) {
            ((BipedAnim*)held)->Destruct();
            operator_delete_sized((void*)held, 0x2778u);
        }
    }
    // Lock word: owner thread id plus recursion count; release only if this thread owns it.
    GarbageCollection* lockWord = this->garbageCollection;  // src: GUESS (low)
    _mm_lfence();
    if (lockWord->lockWord == GetCurrentThreadId()) {
        if ((unsigned int)lockWord->lockCount == 1) {
            lockWord->lockWord = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockWord->lockCount);
        }
    }
    *tag = saved;
    return saved;
}

// sub_14064e550  name: GarbageCollector::RegisterHandle  // src: GUESS (confidence: medium) (locks the collector, appends *item to the handle array via sub_140ce0a20, increments its refcount at)
// sub_14064e550 -- under alloc-tag 0x59: lock the container at self+0x10 (sub_1401b4d80), and when this thread's flag byte
// (TLS +0x678) is set, append `*item` to its handle array (BSTArray add via sub_140ce0a20) taking a reference, then release
// the container's recursive spin lock (owner tid +0 / count +4) and restore the tag.
void GarbageCollector::RegisterHandle(long long* item /* src: GUESS (medium) */) {
    SKD_FN(14064e550);
    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned*)&_tls_index)];  // src: GUESS (medium)
    TagG tagGuard;  // src: GUESS (medium)
    tagGuard.tagSlot = &threadLocal->memContext;
    tagGuard.savedTag = *tagGuard.tagSlot;
    *tagGuard.tagSlot = 0x59;  // alloc tag, restored by the guard's destructor
    BSRecursiveLock_Lock((unsigned*)this->garbageCollection, 0);
    if (threadLocal->collectGarbage != 0) {
        long long entry = *item;  // src: GUESS (medium)
        Struct_14064e400_table* handleArray = (Struct_14064e400_table*)((Struct_14064e550_garbageCollection*)this->garbageCollection)->queuedNavMeshes;  // src: GUESS (medium)
        void* allocCtx[2];  // src: GUESS (low)
        allocCtx[0] = vtbl_1417e16e8;
        allocCtx[1] = handleArray;
        unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&handleArray->entryCount, allocCtx, handleArray->capacity, 8);  // src: GUESS (medium)
        if (slot != 0xffffffffu) {
            ((long long*)handleArray->entries)[(unsigned long long)slot] = entry;
            if (entry != 0) _InterlockedIncrement((long*)&((Struct_14064e550_item*)entry)->refCount[0]);  // take a reference
        }
    }
    unsigned* spinLock = (unsigned*)this->garbageCollection;  // src: GUESS (medium)
    _mm_lfence();
    if (*spinLock == GetCurrentThreadId()) {
        if (spinLock[1] == 1) {
            *spinLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long*)&spinLock[1], 0, 1);
        } else {
            _InterlockedDecrement((long*)&spinLock[1]);
        }
    }
}

// sub_14064eab0  name: GarbageCollector::FlushGarbage  // src: GUESS (confidence: medium) (releases refcounted entries in the owned list, zeroes the count, then unlocks the owner-thread lock)
// sub_14064eab0: release refcounted array at this->+0x10->+0x80 (count +0x90), then unlock owned lock at +0x10.
void GarbageCollector::FlushGarbage() {
    SKD_FN(14064eab0);
    GarbageCollection* garbageCollection = this->garbageCollection;  // src: GUESS (medium)
    if (garbageCollection->queuedUniqueObjects.size) {
        BSRecursiveLock_Lock((unsigned*)garbageCollection, 0);
        GarbageCollection* gcRef = this->garbageCollection;  // src: GUESS (medium)
        volatile long** entries = (volatile long**)gcRef->queuedUniqueObjects.data;  // src: GUESS (medium)
        if (entries) {
            unsigned count = gcRef->queuedUniqueObjects.size;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                    // Drop the last reference: call the object's release slot at +8.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            gcRef->queuedUniqueObjects.size = 0;
        }
        GarbageCollection* gcLock = this->garbageCollection;  // src: GUESS (medium)
        _mm_lfence();
        // Owner thread id at +0, recursion count at +4.
        if (gcLock->lockWord == GetCurrentThreadId()) {
            if (*(volatile long*)&gcLock->lockCount == 1) {
                gcLock->lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&gcLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&gcLock->lockCount);
            }
        }
    }
}

namespace clear_all {

__forceinline void DropUse(NiRefObject* object) {
    if (_InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        object->DeleteThis();
}
struct Counted {  // BSIntrusiveRefCounted
    virtual void* DeletingDtor(int flags);
    volatile long refCount;
    __forceinline void DropUse() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
            DeletingDtor(1);
    }
};
__forceinline void DropUseOfBiped(BipedAnim* biped) {
    if (_InterlockedExchangeAdd((volatile long*)biped, -1) != 1)
        return;
    biped->Destruct();
    MemoryManager_FreeBlock_0ba70(biped, 0x2778);
}
__forceinline void DropUseOfNavMesh(char* navMesh) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_DropUseOfNavMesh_a0*)navMesh)->unk30[0], -1) == 1)
        ((PolymorphicObject*)navMesh)->DeletingDtor(1);
}

template <class T>
struct Array {  // BSTArray
    T* data;
    unsigned int capacity;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
    template <class Release>
    __forceinline void Clear(Release release) {
        if (!data)
            return;
        T* item = data;
        for (unsigned long long left = size; left != 0; --left, ++item)
            if (*item)
                release(*item);
        size = 0;
    }
};
struct Garbage {  // GarbageCollection; src: COMMONLIB (the names)
    unsigned int lockOwner;
    volatile long lockCount;
    Array<Counted*> animations;  // BSAnimationGraphManager
    Array<TESForm*> baseObjects;
    Array<unsigned int> objectHandles;
    Array<NiRefObject*> actorNodes;
    Array<BipedAnim*> bipedAnims;
    Array<NiRefObject*> tempEffects;
    Array<Counted*> queuedFiles;
    Array<void*> cloneReservers;
    Array<char*> navMeshes;
};
static_assert(sizeof(Garbage) == 0xE0, "retail layout");

struct Lock {
    Garbage* garbage;
    bool isTaken;
    __forceinline Lock(void* garbageCollection, bool onlyIfFree) : garbage((Garbage*)garbageCollection), isTaken(true) {
        if (!onlyIfFree) {
            BSRecursiveLock_Lock(&garbage->lockOwner, 0);
            return;
        }
        const unsigned int thread = GetCurrentThreadId();
        if (garbage->lockOwner == thread)
            _InterlockedIncrement(&garbage->lockCount);
        else if (_InterlockedCompareExchange(&garbage->lockCount, 1, 0) == 0)
            garbage->lockOwner = thread;
        else
            isTaken = false;
    }
    __forceinline ~Lock() {
        if (!isTaken || garbage->lockOwner != GetCurrentThreadId())
            return;
        if (garbage->lockCount == 1) {
            garbage->lockOwner = 0;
            _InterlockedCompareExchange(&garbage->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&garbage->lockCount);
        }
    }
};

// While this is set, what is deleted doesn't come back here. src: GUESS (medium)
struct DeleteAtOnce {
    unsigned char old;
    __forceinline DeleteAtOnce() : old(tls_collectGarbage) { tls_collectGarbage = 0; }
    __forceinline ~DeleteAtOnce() { tls_collectGarbage = old; }
};

// First all of them are taken out of the game's data: one may point at another.
__forceinline void ClearBaseObjects(Array<TESForm*>& objects) {
    for (unsigned int i = 0, count = objects.size; i < count; ++i)
        g_pTESDataHandler->ReleaseForm(objects.data[i]);
    for (unsigned int i = 0, count = objects.size; i < count; ++i)
        if (objects.data[i])
            ((PolymorphicObject*)objects.data[i])->DeletingDtor(1);
    if (objects.data)
        objects.size = 0;
}

struct HandleEntry {  // BSPointerHandleManager's; see pointer_handle_lookup.h
    unsigned int flags;  // the next free entry, the age, and if it is used
    unsigned int pad04;
    NiRefObject* reference;  // BSHandleRefObject
};
enum : unsigned int { kIndexMask = 0xFFFFF,
                      kAgeMask = 0x3F00000,
                      kUsed = 1 << 26,
                      kUseCountMask = 0x3FF,
                      kNoEntry = 0xFFFFFFFF };

// The handle leads nowhere from now on, and its entry becomes the last of the free ones.
__forceinline void FreeHandle(unsigned int handle) {
    if (!handle)
        return;
    BSReadWriteLock_LockForWrite(BSPointerHandleManager_5_HandleManagerLock);
    HandleEntry* const entries = (HandleEntry*)BSPointerHandleManager_5_HandleEntries;
    const unsigned int index = handle & kIndexMask;
    HandleEntry& entry = entries[index];
    if ((entry.flags & kUsed) && (entry.flags & kAgeMask) == (handle & kAgeMask)) {
        entry.reference->_refCount &= kUseCountMask;  // the upper bits are the handle
        if (NiRefObject* const reference = entry.reference) {
            entry.reference = nullptr;
            if (((_InterlockedExchangeAdd((volatile long*)&reference->_refCount, -1) - 1) & kUseCountMask) == 0)
                reference->DeleteThis();
        }
        entry.flags &= ~kUsed;
        if (g_BSPointerHandleManager_GetHandle_int_2 == kNoEntry)
            g_BSPointerHandleManager_GetHandle_int = index;  // the first free one
        else
            entries[g_BSPointerHandleManager_GetHandle_int_2].flags = (entries[g_BSPointerHandleManager_GetHandle_int_2].flags & ~kIndexMask) | index;
        entry.flags = (entry.flags & ~kIndexMask) | index;
        g_BSPointerHandleManager_GetHandle_int_2 = index;
    }
    BSReadWriteLock_UnlockForWrite(BSPointerHandleManager_5_HandleManagerLock);
}

// The last one takes its place.
__forceinline void Remove(Array<unsigned int>& handles, unsigned int index) {
    const unsigned int numMoved = handles.size - index != 1;
    BSTArrayBase_MoveItems((int*)&handles.size, handles.data, index, handles.size - numMoved, numMoved, sizeof(unsigned int));
    --handles.size;
}

// Those that somebody still uses have to wait. Persistent ones keep their handle, unless the whole game is unloaded.
__forceinline void ClearReferences(Array<unsigned int>& handles) {
    const unsigned int kUsesByOthers = 3;  // two are the handle's entry and ours here
    for (unsigned int i = 0; i < handles.size;) {
        unsigned int handle = handles.data[i];
        TESObjectREFR* reference = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (long long*)&reference);
        if (reference && (reference->_refCount & kUseCountMask) >= kUsesByOthers && !TESObjectREFR_GetRefPersists((long long)reference)) {
            ++i;
        } else {
            const bool keepsHandle = reference && TESObjectREFR_GetRefPersists((long long)reference) && g_pTESDataHandler &&
                                     !TESDataHandler_GetClearingData((long long)g_pTESDataHandler);
            if (!keepsHandle)
                FreeHandle(handle);
            Remove(handles, i);
        }
        if (reference)
            refs::Release(static_cast<BSHandleRefObject*>(reference));
    }
}

}  // namespace clear_all

// sub_14064eb80  name: GarbageCollector::ClearAll  // src: LE_MAP (?ClearAll@GarbageCollector@@QAEX_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// Lets go of everything that was put here to be deleted later. onlyIfFree: if another thread is at it, it does nothing.
// Returns nothing in the game (LE_MAP). locals: src: GUESS (confidence: high) (named from their use)
unsigned long GarbageCollector::ClearAll(char onlyIfFree) {
    SKD_FN(14064eb80);
    using namespace clear_all;
    const Lock lock(this->garbageCollection, onlyIfFree);
    if (!lock.isTaken) return 0;
    const DeleteAtOnce deleteAtOnce;
    Garbage& garbage = *(Garbage*)this->garbageCollection;
    garbage.tempEffects.Clear([](NiRefObject* effect) { DropUse(effect); });
    {
        const TagScope_14064e290 tag(0x3A);
        garbage.animations.Clear([](Counted* graphManager) { graphManager->DropUse(); });
    }
    garbage.bipedAnims.Clear(DropUseOfBiped);
    garbage.actorNodes.Clear([](NiRefObject* node) { DropUse(node); });
    ClearBaseObjects(garbage.baseObjects);
    ClearReferences(garbage.objectHandles);
    if (BSReadWriteLock_TryLockForWrite_On(BSPathing_pInstance)) {  // the lock of the navmeshes
        garbage.navMeshes.Clear(DropUseOfNavMesh);
        BSReadWriteLock_UnlockForWrite_On(BSPathing_pInstance);
    }
    garbage.queuedFiles.Clear([](Counted* file) { file->DropUse(); });
    garbage.cloneReservers.Clear([](void* reserver) { ReleaseRefCountedBuffer(reserver); });
    return 0;
}

// sub_14064fe10  name: GarbageCollector::GarbageCollector  // src: GUESS (confidence: medium) (placement-new constructor; nine BSTArrays reserved with fixed capacities, folder is GarbageCollector)
// sub_14064fe10: constructor of a container holding a null qword at +0 and nine BSTArrays
// (+0x08 .. +0xc8, stride 0x18) each reserved via the heap-allocator functor, then a byte flag at +0xe0.
void* GarbageCollector::Construct() {
    SKD_FN(14064fe10);
    __assume(this != 0);
    return new (this) Obj();
}

// sub_14064f140  name: GarbageCollector::HasInvalidHandles  // src: GUESS (confidence: low) (early-returns on state flags, scans handle array via BSPointerHandle::GetAndInvalidate, returns a ba)
// sub_14064f140: scans a handle array under a gated state, releases refs; returns bool flag.
char GarbageCollector::HasInvalidHandles() {
    SKD_FN(14064f140);
    GarbageCollection* state = this->garbageCollection;  // GarbageCollection state block // src: GUESS (medium)
    if (state->queuedObjects.size || state->queuedForms.size || state->queuedNodes.size || state->queuedBipedAnims.size ||
        state->queuedNavMeshes.size || state->queuedFiles.size || state->unkB0.size)
        return 1;
    char bad = 0;  // set when a handle is invalid; ends the scan (src: GUESS (low))
    unsigned handleCount = state->queuedRefHandles.size;  // src: GUESS (medium)
    if (handleCount) {
        for (unsigned i = 0; i < handleCount; ++i) {  // src: GUESS (high)
            if (bad)
                break;
            char* handles = *(char**)(((char*)this->garbageCollection) + 0x38);  // src: GUESS (medium)
            Struct_14064f140_handle* handle = 0;  // src: GUESS (medium)
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(handles + 4 * (size_t)i, &handle);
            char* ref = (char*)handle;  // src: GUESS (medium)
            if (!handle || (handle->refCount & 0x3ff) <= 2 || ((bool (*)(TESObjectREFR* a))TESObjectREFR_GetRefPersists)((TESObjectREFR*)handle))
                bad = 1;
            RefGuard guard = {ref};  // src: GUESS (medium)
        }
    }
    return bad;  // src: GUESS (low)
}
