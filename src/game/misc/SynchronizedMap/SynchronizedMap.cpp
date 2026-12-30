// SynchronizedMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SynchronizedMap.h
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/Struct_140fc3e90.h"
#include "types/BSTaskManager.h"
#include "types/SynchronizedMapEntry.h"
#include "types/MemoryManager.h"
#include "types/SynchronizedMap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/IOManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_SynchronizedMap_unk08_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_SynchronizedMap_unk08_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140fc4e70_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc4e70_cur {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSTask)
};
static_assert(sizeof(Struct_140fc4e70_cur) == 0x10, "Struct_140fc4e70_cur layout");
}

namespace {
// Struct_140fc4e70_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc4e70_next {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fc4e70_next) == 0x8, "Struct_140fc4e70_next layout");
}

namespace {
// Struct_140fc5710_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc5710_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (low) (field of BSTask)
};
static_assert(sizeof(Struct_140fc5710_obj) == 0xC, "Struct_140fc5710_obj layout");
}

namespace {
// Struct_140fc57d0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc57d0_held {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140fc57d0_held) == 0x10, "Struct_140fc57d0_held layout");
}

namespace {
// Struct_140fc57d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc57d0_item {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc57d0_item) == 0xC, "Struct_140fc57d0_item layout");
}

// Opaque_140fc4e70_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc4e70_key;

// Opaque_140fc5ff0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc5ff0_key;

// Opaque_140fc5ff0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc5ff0_value;

// Opaque_140fc4130_blockAt18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc4130_blockAt18;

// Opaque_140fc4130_blockAt8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc4130_blockAt8;

// Opaque_140fc4880_p0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc4880_p0;

// Opaque_140fc4880_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc4880_p1;

// Opaque_140fc4880_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc4880_p2;

namespace {
// Struct_140fc4e70_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc4e70_ptr {
    unsigned char _pad_0[0x8];
    void* task;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc4e70_ptr) == 0x10, "Struct_140fc4e70_ptr layout");
}

namespace {
// Struct_140fc5f40_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc5f40_v {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc5f40_v) == 0x8, "Struct_140fc5f40_v layout");
}

namespace {
// Struct_140fc4880_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc4880_cursor {
    void* map;                        // 00  src: GUESS (medium)
    void* bucketFirst;                        // 08  src: GUESS (low)
    void* bucketSecond;                        // 10  src: GUESS (low)
    void* bucketThird;                        // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140fc4880_cursor) == 0x48, "Struct_140fc4880_cursor layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a68a58[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* SynchronizedMap_Initialize(char* table, unsigned count);  // 140fc3e90
namespace {
__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ZeroPtr {
    void* p;
    __forceinline ZeroPtr() : p(nullptr) {}
    static void* operator new[](size_t sz) { return mm_alloc(sz); }
    static void operator delete[](void*) noexcept {}
};

struct RawSlot {
    uint64_t a[3];
    static void* operator new[](size_t sz) { return mm_alloc(sz); }
    static void operator delete[](void*) noexcept {}
};

struct SubObj {
    char data[0x18];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*) noexcept {}
};
}
extern "C" char DAT_141a68a58[];
extern "C" char DAT_1417eee90[];
extern "C" void SynchronizedMap_dtor(SynchronizedMap* self, int a2);  // 140fc4130
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct TagScope_140fc4880 {
    unsigned old;
    TagScope_140fc4880(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_140fc4880() { core1_tlsAllocTag = old; }
};
}
struct Ctx;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" bool SynchronizedMap_FindInBucket_c49c0(Ctx* c, unsigned bucket, void* key);  // 140fc49c0
extern "C" SynchronizedMapEntry* SynchronizedMap_GetOrCreateThreadSlot(SynchronizedMap* owner);  // 140fc4fb0
namespace {
struct LockRel {
    void** p;
    ~LockRel() {
        void** v = p;  // src: GUESS (medium)
        if (v) {
            _mm_lfence();
            if (*(DWORD*)v == GetCurrentThreadId()) {
                if (((DWORD*)v)[1] == 1) {
                    *(DWORD*)v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)v + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)v + 4));
                }
            }
        }
    }
};
}
extern "C" unsigned char sub_140fc5870(SynchronizedMapEntry* self, unsigned int a2, void** a3);
namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        void* b = p;
        if (!b) return;
        _mm_lfence();
        if (*(volatile long*)b == (long)GetCurrentThreadId()) {
            if (*((volatile long*)b + 1) == 1) {
                *(volatile long*)b = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)((char*)b + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)((char*)b + 4));
            }
        }
    }
};
}
extern "C" unsigned char SynchronizedMap_Remove(void* self, unsigned int v, unsigned long long key);  // 140fc5c60
namespace {
struct LockGuard_140fc5bb0 {
    void* p;
    __forceinline ~LockGuard_140fc5bb0() {
        if (p) {
            _mm_lfence();
            char* q = (char*)p;
            if (((clib::BSSpinLock*)q)->owningThread == (int)GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)q)->lockCount == 1) {
                    ((clib::BSSpinLock*)q)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)q)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)q)->lockCount);
                }
            }
        }
    }
};
}
extern "C" unsigned char LockFreeBucketInsert(unsigned long long a1, int bucket, __int64 key, __int64 valPtr, unsigned char allowReplace);  // 140fc60b0
namespace {
struct LockRelease {
    void* p;  // src: GUESS (medium) pointer to the lock words (owner, count)
    __forceinline ~LockRelease() {
        unsigned long* lockWords = (unsigned long*)p;  // src: GUESS (medium) lock words
        if (lockWords) {
            _mm_lfence();
            if (*lockWords == GetCurrentThreadId()) {
                if (lockWords[1] == 1) {
                    *lockWords = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockWords[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockWords[1]);
                }
            }
        }
    }
};
}

// sub_140fc3ce0  name: SynchronizedMap<int64, NiPointer<BSTask>>::SynchronizedMap  // src: GUESS (confidence: medium) (constructor sets vtable, allocates bucket, lock, and pool arrays)
// Constructs a SynchronizedMap<int64, NiPointer<BSTask>> and allocates its bucket, lock, and pool arrays.
SynchronizedMap* SynchronizedMap::Construct(unsigned int bucketCount /* src: GUESS (medium) */, unsigned int lockCount /* src: GUESS (low) */, int initValue /* src: GUESS (low) */) {
    SKD_FN(140fc3ce0);
    (*(void**)this) = vtbl_141a68a58;
    *(uint64_t*)&this->lock = 0;
    TagScope scope(4);
    this->entryCount = 0;
    this->unk10 = lockCount;
    this->buckets = new ZeroPtr[lockCount];
    this->hazardPointers = new RawSlot[bucketCount];
    *(int32_t*)&this->unk20 = initValue;
    Struct_140fc3e90* poolObj = (Struct_140fc3e90*)SubObj::operator new(sizeof(SubObj));  // src: GUESS (medium)
    char* poolHead = poolObj ? SynchronizedMap_Initialize((char*)poolObj, bucketCount) : nullptr;  // src: GUESS (medium)
    *(char**)&this->threadSlots = poolHead;
    return this;  // src: GUESS (low)
}

// sub_140fc4130  name: SynchronizedMap::~SynchronizedMap  // src: GUESS (confidence: medium) (resets vptr, calls base teardown sub_140fc59f0, frees two MM blocks, restores base vptr and returns )
// sub_140fc4130: SynchronizedMap-derived teardown; frees two MM blocks, sets InterfacedClass vptr, returns it.
void** SynchronizedMap::DeletingDtor(bool) {
    SKD_FN(140fc4130);
    *((void**)this) = SynchronizedMap_int64_NiPointer_BSTask_vftable;
    this->Clear(true);
    Opaque_140fc4130_blockAt18* blockAt18 = (Opaque_140fc4130_blockAt18*)this->buckets;  // src: GUESS (low)
    // one-time init guard for the MM singleton (2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(blockAt18, false);
    Opaque_140fc4130_blockAt8* blockAt8 = (Opaque_140fc4130_blockAt8*)this->hazardPointers;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(blockAt8, false);
    *((void**)this) = InterfacedClass_vftable;
    return (void**)InterfacedClass_vftable;
}

// sub_140fc45e0  name: SynchronizedMap<__int64,NiPointer<BSTask> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InterfacedClass; 4 of 4 other sourced functions in this slot have the name)
// sub_140fc45e0: call sub_140fc4130(this,flags); if (flags&1) sub_1415a743c(this,0x40); return this
SynchronizedMap* SynchronizedMap::DeletingDtor___int64(int flags /* src: GUESS (medium) */) {
    SKD_FN(140fc45e0);
    char flagsByte = flags;  // src: GUESS (medium)
    SynchronizedMap_dtor(this, flags);  // src: GUESS (low)
    if (flagsByte & 1)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}

// sub_140fc4880  name: LockFreeMap<__int64,NiPointer<BSTask> >::AllocateInterface  // src: LE_MAP (?AllocateInterface@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140fc4880: with the thread alloc tag set to 4, allocate and initialise a 0x48-byte cursor over bucket a2
// of the table a1 (bucket triples at a1->+8, 3 pointers each); returns it or 0.
void* SynchronizedMap::CreateBucketIterator(unsigned bucketIndex /* src: GUESS (medium) */) {
    SKD_FN(140fc4880);
    TagScope_140fc4880 ts(4);  // src: GUESS (high) // RAII: restores the previous alloc tag on return
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140fc4880_cursor* cursor = (Struct_140fc4880_cursor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    if (cursor) {
        unsigned bucketSlot = bucketIndex * 3;  // src: GUESS (medium) // 3 pointers per bucket
        Opaque_140fc4880_p2* bucketThird = (Opaque_140fc4880_p2*)&((Struct_SynchronizedMap_unk08_el*)this->hazardPointers)[(bucketSlot + 2)];  // src: GUESS (medium)
        Opaque_140fc4880_p1* bucketSecond = (Opaque_140fc4880_p1*)&((Struct_SynchronizedMap_unk08_el*)this->hazardPointers)[(bucketSlot + 1)];  // src: GUESS (medium)
        Opaque_140fc4880_p0* bucketFirst = (Opaque_140fc4880_p0*)&((Struct_SynchronizedMap_unk08_el*)this->hazardPointers)[bucketSlot];  // src: GUESS (medium)
        cursor->unk28 = 0;
        cursor->unk30 = 0;
        cursor->map = this;
        cursor->bucketFirst = bucketFirst;
        cursor->bucketSecond = bucketSecond;
        cursor->bucketThird = bucketThird;
        cursor->unk20 = 0;
        cursor->unk38 = 0;
        cursor->unk40 = 0;
    }
    return cursor;  // src: GUESS (low)
}

// sub_140fc49a0  name: SynchronizedMap<__int64,NiPointer<BSTask> >::DecrementCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of SynchronizedMap<__int64,NiPointer<BSTask> >; the LE vtables of the classes with this slot have it there)
// Atomically decrements the 32-bit counter at +0x30 on the target object.
void SynchronizedMap::DecrementCount() {
    SKD_FN(140fc49a0);
    IOManager* self /* src: GUESS (medium) */ = (IOManager*)this;
    _InterlockedDecrement(reinterpret_cast<volatile long*>((char*)&self->mapEntryCount));
}

// sub_140fc4e70  name: LockFreeMap<__int64,NiPointer<BSTask> >::GetAt  // src: LE_MAP (?GetAt@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAE_N_JAAV?$NiPointer@VBSTask@@@@@Z, grow rv6 G2)
// sub_140fc4e70: lock-guarded lookup of a ctx slot; refcounted swap into *a3, clears 3 ctx slots, releases guard
unsigned int SynchronizedMap::Find(Opaque_140fc4e70_key* key /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    SKD_FN(140fc4e70);
    LockRel g;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&g.p, (volatile unsigned long*)&this->lock);
    SynchronizedMapEntry* slot = SynchronizedMap_GetOrCreateThreadSlot(this);  // src: GUESS (medium)
    unsigned bucket = ((unsigned (*)(void*, void*))(*(BSTaskManager_vtbl**)(slot->next))->vf8)(slot->next, key);  // src: GUESS (medium)
    bool found = SynchronizedMap_FindInBucket_c49c0((Ctx*)slot, bucket, key);  // src: GUESS (medium)
    if (found) {
        SynchronizedMapEntry* old = (SynchronizedMapEntry*)*out;  // src: GUESS (medium)
        Struct_140fc4e70_ptr* ptr = (Struct_140fc4e70_ptr*)((uintptr_t)slot->currentNode & ~(uintptr_t)1);  // src: GUESS (medium)
        void* cur = ptr->task;  // src: GUESS (medium)
        if (old != cur) {
            if (cur)
                _InterlockedIncrement((volatile long*)((Struct_140fc4e70_cur*)cur)->refCount);
            *out = cur;
            // release the previous holder; the last reference destroys it
            if (old && _InterlockedExchangeAdd((volatile long*)&old->nextHazard, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        _mm_mfence();
        if ((*(uintptr_t*)(((uintptr_t)slot->currentNode & ~(uintptr_t)1) + 0x10) & 1) != 0)
            found = false;
    }
    // clear the three ctx slots
    *(void**)slot->nextHazard = 0;
    *(void**)slot->currentHazard = 0;
    *(void**)slot->previousHazard = 0;
    return (unsigned int)(bool)(found);
}

// sub_140fc5710  name: LockFreeMap<__int64,NiPointer<BSTask> >::Remove  // src: LE_MAP (?Remove@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAE_NIV?$NiPointer@VBSTask@@@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140fc5710: lock-guarded call to sub_140fc5870 with guard release and a3 refcount release; returns its byte result
unsigned int SynchronizedMap::Insert(unsigned int value /* src: GUESS (low) */, void** refHolder /* src: GUESS (medium) */) {
    SKD_FN(140fc5710);
    unsigned char result;  // src: GUESS (high)
    {
        LockGuard g;
        g.p = 0;
        BSAutoLock_BSSpinLock_ctor(&g.p, (volatile unsigned long*)&this->lock);
        SynchronizedMapEntry* target = SynchronizedMap_GetOrCreateThreadSlot(this);  // src: GUESS (medium)
        result = sub_140fc5870(target, value, refHolder);
    }
    Struct_140fc5710_obj* obj = (Struct_140fc5710_obj*)*refHolder;  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    return (unsigned int)(unsigned char)(result);
}

// sub_140fc57d0  name: LockFreeMap<__int64,NiPointer<BSTask> >::Remove  // src: LE_MAP (?Remove@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAE_NV?$NiPointer@VBSTask@@@@@Z, grow rv6 G2)
unsigned int SynchronizedMap::ForEach(void** handle /* src: GUESS (low) */) {
    SKD_FN(140fc57d0);
    unsigned char result = 0;  // src: GUESS (medium) first non-zero return from the callback stops the loop
    void* arg = 0;  // src: GUESS (low) temp passed to the callback by address
    for (unsigned index = 0; index < this->unk10; ++index) {  // src: GUESS (medium) index
        if (result) break;
        Struct_140fc57d0_item* item = (Struct_140fc57d0_item*)*handle;  // src: GUESS (medium) current entry
        arg = item;
        // AddRef the entry while the callback uses it
        if (item) _InterlockedIncrement((volatile long*)&item->refCount);
        arg = item;
        result = (*(unsigned char (**)(void*, unsigned, void**))(*(char**)this + 0x30))(this, index, &arg);
    }
    Struct_140fc57d0_held* held = (Struct_140fc57d0_held*)*handle;  // src: GUESS (medium) entry released at the end
    // Release the entry; destroy it when the count drops to zero
    if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
        (*(void (**)(void*))(held->vtbl))(held);
    return (unsigned int)(unsigned char)(result);
}

// sub_140fc5bb0  name: LockFreeMap<__int64,NiPointer<BSTask> >::RemoveAt  // src: LE_MAP (?RemoveAt@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAE_N_J@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140fc5bb0: call sub_140fc4fb0 + vfunc, sub_140fc5c60, then release recursive lock held by guard
unsigned int SynchronizedMap::Remove(unsigned long long key /* src: GUESS (low) */) {
    SKD_FN(140fc5bb0);
    LockGuard_140fc5bb0 g;
    BSAutoLock_BSSpinLock_ctor(&g.p, (volatile unsigned long*)&this->lock);
    SynchronizedMapEntry* obj = SynchronizedMap_GetOrCreateThreadSlot(this);  // src: GUESS (medium)
    BSTaskManager* inner = obj->next;  // src: GUESS (low)
    unsigned int vfuncResult = ((unsigned int (*)(void*, unsigned long long))(*(BSTaskManager_vtbl**)inner)->vf8)(inner, key);  // src: GUESS (low)
    unsigned char released = SynchronizedMap_Remove(obj, vfuncResult, key);  // src: GUESS (medium)
    return (unsigned int)(unsigned char)(released);
}

// Opaque_140fc5f40_ctx: an object the code only passes on, never accesses (what sub_140fc4fb0 returns for the map); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140fc5f40_ctx;
// sub_140fc5f40  name: LockFreeMap<__int64,NiPointer<BSTask> >::SetAt  // src: LE_MAP (?SetAt@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAE_NI_JABV?$NiPointer@VBSTask@@@@_N@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
unsigned char SynchronizedMap::Lookup(int mode /* src: GUESS (low) */, __int64 keyBits /* src: GUESS (low) */, __int64 payload /* src: GUESS (low) */, unsigned char insertFlag /* src: GUESS (low) */) {
    SKD_FN(140fc5f40);
    struct Release {
        Struct_140fc5f40_v* slot;  // src: GUESS (medium)
        ~Release() {
            Struct_140fc5f40_v* v = slot;  // src: GUESS (low)
            if (v) {
                // Recursive lock: only the owning thread releases; count 1 means full unlock.
                _mm_lfence();
                if (*(volatile long*)&v->owningThread == (long)GetCurrentThreadId()) {
                    if (*(volatile long*)&v->lockCount == 1) {
                        v->owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&v->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&v->lockCount);
                    }
                }
            }
        }
    } g;  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor((void**)&g.slot, (volatile unsigned long*)&this->lock);
    Opaque_140fc5f40_ctx* ctx = (Opaque_140fc5f40_ctx*)SynchronizedMap_GetOrCreateThreadSlot(this);  // src: GUESS (low)
    unsigned char result = LockFreeBucketInsert((unsigned long long)ctx, mode, keyBits, payload, insertFlag);  // src: GUESS (low)
    return result;
}

// sub_140fc5ff0  name: LockFreeMap<__int64,NiPointer<BSTask> >::SetAt  // src: LE_MAP (?SetAt@?$LockFreeMap@_JV?$NiPointer@VBSTask@@@@@@UAE_N_JABV?$NiPointer@VBSTask@@@@_N@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Calls sub_140fc4fb0 + vtable[8] + sub_140fc60b0 under a recursive-lock guard released on exit.
unsigned int SynchronizedMap::Insert_140fc5ff0(Opaque_140fc5ff0_key* key /* src: GUESS (low) */, Opaque_140fc5ff0_value* value /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140fc5ff0);
    LockRelease guard;
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);
    SynchronizedMapEntry* holder = SynchronizedMap_GetOrCreateThreadSlot(this);  // src: GUESS (medium) wrapper around the held object
    BSTaskManager* obj = holder->next;
    int queryResult = ((int (*)(void*, void*))(*(BSTaskManager_vtbl**)obj)->vf8)(obj, key);  // src: GUESS (low) result of vtable query
    unsigned char helperResult = ((unsigned char (*)(void* self, int v, void* a2, void* a3, char a4))LockFreeBucketInsert)(holder, queryResult, key, value, flag);  // src: GUESS (low) helper status
    return (unsigned int)(unsigned char)(helperResult);
}
