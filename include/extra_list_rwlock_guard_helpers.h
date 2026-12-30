// extra_list_rwlock_guard_helpers.h -- helpers shared by the swarm-h4 reconstructions.
#pragma once
#include "slots.h"
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>

// Per-thread "allocation tag" dword (retail: module .tls block, secrel 0x768).
// Defined ONCE, selectany, so every h4 TU shares one symbol (no LNK2005 at relink).
extern "C" __declspec(thread) unsigned tls_memContext;

// Scope guard: save the tag, set a new value, restore on exit (gives the -2 EH frame).
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = tls_memContext; tls_memContext = v; }
    ~TagScope() { tls_memContext = saved; }
};

// MemoryManager singleton (lazy once-init) + Allocate(size, align, aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

static inline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

// Raw field access at a byte offset (layouts are recovered from the binary).
template <class T> static inline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }
template <class T> static inline T& FLD(const void* base, unsigned off) { return *(T*)((char*)base + off); }

// BSReadWriteLock (write side) + scoped write guard (ctor locks, dtor null-checks then unlocks).
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: UnlockForWrite
struct WriteGuard {
    void* lock;
    explicit WriteGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    ~WriteGuard() { if (lock) BSReadWriteLock_UnlockForWrite(lock); }
};

// BSExtraData base: {vtbl, next}. Class-scope operator new -> MemoryManager.
struct BSExtraData {
    void* vtbl;
    BSExtraData* next;
    BSExtraData() {}
    explicit BSExtraData(void* vt) { next = 0; vtbl = vt; }   // base ctor then derived vptr
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
};

// ExtraDataList (BaseExtraList + lock at +0x18) helpers.
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* list, unsigned type);  // 14017e840: GetByType
extern "C" BSExtraData* ExtraDataList_Add(void* list, BSExtraData* x);  // 14017e0e0: Add
extern "C" bool ExtraDataList_RemoveExtra(void* list, BSExtraData* x, bool destroy);  // 14017fa30: Remove

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510: UnlockForRead
struct ReadGuard {
    void* lock;
    explicit ReadGuard(void* l) : lock(l) { BSReadWriteLock_LockForRead(lock); }
    ~ReadGuard() { if (lock) BSReadWriteLock_UnlockForRead(lock); }
};

// BaseExtraList presence bitfield at list+0x10: bit (type) set => type present.
static inline bool PresenceHas(char* list, unsigned type) {
    unsigned char* bits = (unsigned char*)((clib::BaseExtraList*)list)->presence;
    bool r = false;
    if (bits) r = ((bits[type >> 3] >> (type & 7)) & 1) != 0;
    return r;
}
// ExtraDataList::HasType -- read-locked presence test (always inlined in retail).
static __forceinline bool ListHasType(char* list, unsigned type) {
    ReadGuard g(&((clib::ExtraDataList*)list)->_lock);
    return PresenceHas(list, type);
}
extern "C" bool BaseExtraList_RemoveExtraByType(void* list, unsigned type);  // 14017f8b0: RemoveByType

// BSHandleRefObject (NiRefObject at TESObjectREFR+0x20): refcount low 10 bits;
// DeleteThis is vtable slot 1.
struct HandleRefObj {
    void** vtbl;
    volatile long refCount;
    void DecRef() {
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0)
            ((void (*)(HandleRefObj*))((const RefCountedSlots_vtbl*)vtbl)->DeleteThis)(this);
    }
};
// NiPointer<TESObjectREFR>: RAII release through the +0x20 handle-ref subobject.
struct RefrPtr {
    char* p;
    RefrPtr() : p(0) {}
    ~RefrPtr() { if (p) ((HandleRefObj*)(p + 0x20))->DecRef(); }
    void reset() {
        if (p) {
            char* old = p;
            p = 0;
            ((HandleRefObj*)(old + 0x20))->DecRef();
        }
    }
    RefrPtr& operator=(const RefrPtr& o) {
        if (p != o.p) {
            if (o.p) _InterlockedIncrement(&((HandleRefObj*)(o.p + 0x20))->refCount);
            char* old = p;
            p = o.p;
            if (old) ((HandleRefObj*)(old + 0x20))->DecRef();
        }
        return *this;
    }
};
// ObjectRefHandle: 32-bit handle with a user copy ctor (by-value args spill to stack).
struct RefHandle {
    unsigned h;
    RefHandle(const RefHandle& o) : h(o.h) {}
    RefHandle& operator=(RefHandle o) { h = o.h; return *this; }
};
extern "C" __declspec(noalias) bool BSPointerHandleManagerInterface_GetSmartPointer(const RefHandle* handle, RefrPtr* out);   // LookupReferenceByHandle

struct NiPoint3 { float x, y, z; };

// BSSimpleList node {item, next}; class-scope new -> MemoryManager (alloc spill + null check).
struct SNode {
    void* item;
    SNode* next;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    SNode(void* i) : item(i), next(0) {}
};
// BSSimpleList::push_front on a head node (head stores the first item inline).
static __forceinline void SListPushFront(SNode* head, void* item) {
    if (head->item) {
        SNode* n = new SNode(head->item);
        n->next = head->next;
        head->next = n;
    }
    head->item = item;
}

// BSTArray<T, BSTArrayHeapAllocator>: {data, capacity} allocator then BSTArrayBase{size}.
extern "C" char DAT_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char DAT_1417e1408[];   // BSTArrayBase::IAllocatorFunctor::vftable
struct HeapArrayRaw { char* data; unsigned capacity; unsigned pad; unsigned size; };
struct HeapAllocFunctor {
    void* vtbl;
    HeapArrayRaw* alloc;
    explicit HeapAllocFunctor(HeapArrayRaw* a) { vtbl = DAT_1417e16e8; alloc = a; }
    ~HeapAllocFunctor() { vtbl = DAT_1417e1408; }
};
// BSTArrayBase::AddUninitialized(functor, capacity, elemSize) -> index or -1.
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, HeapAllocFunctor* f, unsigned cap, unsigned elem);  // 140ce0a20
// BSTArrayBase::Reserve-style grow(functor, capacity, newCap, elemSize).
extern "C" void BSTArrayBase_SetAllocSize(unsigned* size, HeapAllocFunctor* f, unsigned cap, unsigned want, unsigned elem);  // 140ce0c10
// BSTArray<T,Heap>::reserve(n) inlined: grow to max(capacity, n).
static __forceinline void HeapArrayReserve(HeapArrayRaw* a, unsigned want, unsigned elem) {
    HeapAllocFunctor f(a);
    unsigned cap = a->capacity;
    if (cap > want) want = cap;
    BSTArrayBase_SetAllocSize(&a->size, &f, a->capacity, want, elem);
}

// BSSimpleList node scalar-deleting dtor (deletes the chain hanging off `next`).
extern "C" void BSSimpleList_RunOncePackage_dtor(SNode* n, unsigned flags);  // 14017bf40
// BSSimpleList<T*>::remove(item) on a head node (inlined in retail).
static __forceinline void SListRemove(SNode* head, void* item) {
    SNode* second = head->next;
    if (!second && !head->item) return;
    SNode* prev = head;
    for (SNode* n = head; n; prev = n, n = n->next) {
        if (n->item == item) {
            if (n == head) {
                if (!second) { head->item = 0; return; }
                head->next = second->next;
                head->item = second->item;
                second->next = 0;
                BSSimpleList_RunOncePackage_dtor(second, 1);
            } else {
                prev->next = n->next;
                n->next = 0;
                BSSimpleList_RunOncePackage_dtor(n, 1);
            }
            return;
        }
    }
}

// BSExtraData::GetType() is vtable slot 1.
static __forceinline unsigned ExtraType(BSExtraData* x) { return ((unsigned (*)(BSExtraData*))((const ExtraDataSlots_vtbl*)x->vtbl)->GetType)(x); }
// BaseExtraList head (list+8) read under its own read lock (inlined getter).
static __forceinline BSExtraData* ListHead(char* list) {
    ReadGuard g(&((clib::ExtraDataList*)list)->_lock);
    return ((clib::BaseExtraList*)list)->data;
}

// Per-thread ExtraDataList lookup cache in the module TLS block (retail secrels 0x10/0x18/0x20):
// a modification epoch, the list the cache belongs to, and a type-indexed entry cache.
__declspec(selectany) __declspec(thread) int h4_tlsExtraEpoch = 0;                 // +0x10
__declspec(selectany) __declspec(thread) void* h4_tlsExtraCacheList = 0;           // +0x18
__declspec(selectany) __declspec(thread) BSExtraData* h4_tlsExtraCache[0xb6] = {}; // +0x20
extern "C" int DAT_14219e528;   // global extra-data modification counter
// BSExtraData virtual deleting dtor (slot 0).
static __forceinline void ExtraDelete(BSExtraData* x) { ((void (*)(BSExtraData*, unsigned))((const RefCountedSlots_vtbl*)x->vtbl)->DeletingDtor)(x, 1); }
// BaseExtraList presence bit clear.
static __forceinline void PresenceClear(char* list, unsigned type) {
    unsigned idx = type >> 3;
    if (idx < 0x17) {
        unsigned char* bits = (unsigned char*)((clib::BaseExtraList*)list)->presence;
        if (bits) {
            unsigned char* p = bits + idx;
            *p &= ~(unsigned char)(1 << (type & 7));
        }
    }
}
// Flush this thread's extra lookup cache if it caches `list` (after a structural change).
static __forceinline void ExtraCacheTouch(char* list) {
    ++DAT_14219e528;
    ++h4_tlsExtraEpoch;
    if (list == h4_tlsExtraCacheList) {
        memset(h4_tlsExtraCache, 0, sizeof(h4_tlsExtraCache));
        h4_tlsExtraCacheList = 0;
    }
}
