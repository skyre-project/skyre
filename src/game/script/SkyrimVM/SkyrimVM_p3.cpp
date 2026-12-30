// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with SkyrimVM.cpp.
#include "module_tls.h"
#include "polymorphic_object.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include <stddef.h>
#include "types/_enums.h"
#include "types/TESBoundObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/SaveStorageWrapper.h"
#include "types/BGSSaveLoadManager.h"
#include "types/Struct_1409c33f0.h"
#include "types/BGSScene.h"
#include "types/NiRefObject.h"
#include "types/BSTEventSink.h"
#include "types/BSMemStorage.h"
#include <new>
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/SaveBufferedWriter.h"
#include "types/Struct_1409e6b70.h"

namespace {
// Struct_ProcessBucketSet_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ProcessBucketSet_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_ProcessBucketSet_ProcessBucketSet: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_ProcessBucketSet_ProcessBucketSet {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_Arr_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_1409d9120_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d9120_vtbl {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d9120_vtbl) == 0x160, "Struct_1409d9120_vtbl layout");
}

namespace {
// Struct_1409d8440_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d8440_lockWord {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8440_lockWord) == 0x8, "Struct_1409d8440_lockWord layout");
}

namespace {
// Struct_1409d8e40_lockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d8e40_lockPtr {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8e40_lockPtr) == 0x8, "Struct_1409d8e40_lockPtr layout");
}

namespace {
// Struct_1409d92a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d92a0_entry {
    unsigned char _pad_0[0x8];
    unsigned int expireTime;                 // 08  src: GUESS (medium)
    unsigned int timeoutMs;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1409d92a0_entry) == 0x10, "Struct_1409d92a0_entry layout");
}

namespace {
// Struct_1409d92a0_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d92a0_lockWord {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d92a0_lockWord) == 0x8, "Struct_1409d92a0_lockWord layout");
}

namespace {
// Struct_1409da960_recLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409da960_recLock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409da960_recLock) == 0x8, "Struct_1409da960_recLock layout");
}

namespace {
// Struct_1409daf60_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409daf60_lockWord {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409daf60_lockWord) == 0x8, "Struct_1409daf60_lockWord layout");
}

namespace {
// Struct_1409da5f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409da5f0_cur {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char formIDs[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char formListIDs[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409da5f0_cur) == 0x48, "Struct_1409da5f0_cur layout");
}

namespace {
// Struct_1409da5f0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409da5f0_newNode {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char formIDs[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char formListIDs[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409da5f0_newNode) == 0x48, "Struct_1409da5f0_newNode layout");
}

// Opaque_1409d8e40_noneVariable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d8e40_noneVariable;

// Opaque_1409d9120_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d9120_ctx;

// Opaque_1409d92a0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d92a0_found;

// Opaque_1409d92a0_sinkField: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d92a0_sinkField;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned char SkyrimVM_IsFrozen(SkyrimVM* self /* src: GUESS (high) */);  // 1409daf60
extern "C" long long SkyrimVM_DispatchFunctors(SkyrimVM* self, char* srcQueue, char* dstQueue, char* lock, float t);  // 1409e7df0
extern "C" float DAT_1420bca58;
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;
namespace {

struct SpinLockGuard {
    unsigned* lock;  // src: GUESS (medium)
    __forceinline SpinLockGuard(unsigned* l /* src: GUESS (medium) */) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline void Unlock() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct SpinLockGuard_1409d8b30 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409d8b30(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409d8b30() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Entry {
    uint64_t key;
    void* val;
    Entry* next;
};
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" unsigned int DAT_14369a278;
extern "C" bool SkyrimVM_PushWaitCall(clib::BSTArray<void>* heap, char* elem);  // 1409f1c30
extern "C" unsigned int SkyrimVM_GetTimeOutsideMenus(SkyrimVM* self);  // 1409e36f0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct TagScope_1409d8e40 {
    unsigned* p;
    unsigned old;
    TagScope_1409d8e40(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope_1409d8e40() { *p = old; }
};
struct Args {
    int timeoutMs;  // src: GUESS (medium)
    unsigned flags;  // src: GUESS (low)
    volatile long* p;
};
}
extern "C" float Calendar_GetDaysPassedExact(void* self);  // 140646020
extern "C" float DAT_14186a100;
extern "C" float DAT_141b5bffc;
extern "C" void* DAT_1421a05d0;
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct TagScope_1409d9120 {
    unsigned old;
    __forceinline TagScope_1409d9120(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409d9120() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1409d9120 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409d9120(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409d9120() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct QueuedItem {
    int timeVal;
    unsigned typeVal;
    RefObj* obj;
    __forceinline QueuedItem(int t, unsigned u, RefObj* o) : timeVal(t), typeVal(u), obj(o) {
        if (o) {
            _InterlockedIncrement(&o->refCount);
        }
    }
    __forceinline ~QueuedItem() {
        if (obj) {
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
    }
};
}
namespace {
// Struct_1409d92a0_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409d92a0_newEntry {
    unsigned int refCount;                 // 00  src: GUESS (medium)
    char unk04;                         // 04
    unsigned char _pad_5[0x3];
    unsigned int expireTime;                 // 08  src: GUESS (medium)
    unsigned int timeoutMs;                 // 0C  src: GUESS (low)
    void* sink;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409d92a0_newEntry) == 0x18, "Struct_1409d92a0_newEntry layout");
}
struct IAllocatorFunctor;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int ScriptHeap_SiftUp(void** heap, unsigned int startIndex);  // 1409f17d0
extern "C" unsigned BSTHeap_SiftDown(clib::BSTArray<void>* heap, unsigned startIndex);  // 1409f1670
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
struct TagScope_1409d92a0 {
    char* tb;
    unsigned old;
    TagScope_1409d92a0(char* t) : tb(t), old(((ModuleTls*)t)->memContext) { ((ModuleTls*)t)->memContext = 0x14; }
    ~TagScope_1409d92a0() { ((ModuleTls*)tb)->memContext = old; }
};
}
extern "C" unsigned int SkyrimVM_RemoveQueuedUpdateEvent(void* heap, void* entry);  // 1409eb820
namespace {
struct TagScope_1409d95b0 {
    unsigned old;
    __forceinline TagScope_1409d95b0(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409d95b0() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1409d95b0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409d95b0(unsigned* lockPtr /* src: GUESS (medium) */) : lock(lockPtr) {
        BSRecursiveLock_Lock(lockPtr, 0);
    }
    __forceinline ~SpinLockGuard_1409d95b0() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct QueryPair {
    void* ptr;
    bool flag;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_1418d56d0;
extern "C" float DAT_1419929d0;
extern "C" unsigned SkyrimVM_GetCurrentVMDaysPassed(SkyrimVM* self);  // 1409e37f0
namespace {
struct TagScope_1409d96a0 {
    unsigned saved;
    TagScope_1409d96a0() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope_1409d96a0() { core1_tlsAllocTag = saved; }
};

struct LockGuard {
    int* p;
    LockGuard(void* lock) : p((int*)lock) { BSRecursiveLock_Lock((unsigned*)lock, 0); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == (int)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct Entry_1409d96a0 {
    volatile long rc;
    char flag;
    int expiry;  // +8
    int duration;                       // +0xc
    long long key;                      // +0x10
};

struct EntryRef {
    Entry_1409d96a0* p;
    EntryRef() : p(0) {}
    void set(Entry_1409d96a0* e) {
        p = e;
        _InterlockedIncrement(&e->rc);
    }
    ~EntryRef() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            operator_delete_sized(p, 0x18);
    }
};

struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void BSTArrayBase_ReleaseAndRemoveRange(char* self, unsigned int startIdx, unsigned int count);  // 1409f7560
namespace {

struct TagScope_1409d9fa0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409d9fa0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409d9fa0() {
        *slot = old;
    }
};

struct SpinLock {
    volatile long owner;
    volatile long count;
};

struct LockGuard_1409d9fa0 {
    SpinLock* lock;
    __forceinline LockGuard_1409d9fa0(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~LockGuard_1409d9fa0() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if ((DWORD)l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

struct RefItem {
    volatile long refCount;
    uint32_t pad04;
    uint64_t field08;
    uint32_t field10;
    uint32_t field14;
    uint64_t field18;

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

struct SmartPtr {
    RefItem* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
    __forceinline void assign(RefItem* rhs) {
        if (rhs != p) {
            RefItem* old = p;
            p = rhs;
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
};

struct Array {
    RefItem** data;
    uint64_t alloc;
    uint32_t size;
};

}
extern "C" char BSTScatterTable_Insert_4f8c0(long long param_1, long long* param_2);  // 14014f8c0
namespace {

struct TagScope_1409da150 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409da150(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409da150() {
        *slot = old;
    }
};

struct SpinLock_1409da150 {
    volatile long owner;
    volatile long count;
};

struct LockGuard_1409da150 {
    SpinLock_1409da150* lock;
    __forceinline LockGuard_1409da150(SpinLock_1409da150* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~LockGuard_1409da150() {
        SpinLock_1409da150* l = lock;
        if (l) {
            _mm_lfence();
            if ((DWORD)l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

struct HashEntry {
    uint64_t key;
    HashEntry* next;
};

}
namespace {
// Struct_1409da3a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409da3a0_node {
    long long handle;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409da3a0_node) == 0x10, "Struct_1409da3a0_node layout");
}
namespace {
struct SpinLockGuard_1409da3a0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409da3a0(unsigned* l /* src: GUESS (low) */) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409da3a0() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct TagScope_1409da3a0 {
    unsigned old;
    __forceinline TagScope_1409da3a0(unsigned tag /* src: GUESS (low) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409da3a0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_1409da5f0_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409da5f0_mem {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x10];
    unsigned char formCapacity[0x8];           // 14  src: GUESS (low)
    unsigned int formFreeIndex;                 // 1C  src: GUESS (low)
    void* formSentinel;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long formEntries;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0xC];
    unsigned char listCapacity[0x8];           // 44  src: GUESS (low)
    unsigned int listFreeIndex;                 // 4C  src: GUESS (low)
    void* listSentinel;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned long long listEntries;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409da5f0_mem) == 0x68, "Struct_1409da5f0_mem layout");
}
extern "C" unsigned char SkyrimVM_InventoryFilter_PassesFilter(clib::BSTScatterTable* self, unsigned long long* key, volatile long** outRef);  // 1409f1430
extern "C" void BSTHashMap_dtor_9c8f0(char* self);  // 14029c8f0
extern "C" char BSScatterTable_Insert_ebc00(void* self, unsigned long long* key, volatile long** value);  // 1409ebc00
extern "C" char BSTHashSet_Insert(char* a1, unsigned* key);  // 14029c0b0
extern "C" char DAT_14207b758[];
namespace {
struct SpinLockGuard_1409da5f0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409da5f0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409da5f0() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct RefNodeGuard {
    volatile long* p;
    __forceinline RefNodeGuard() : p(nullptr) {}
    // drops the reference held on the node; frees it when the count reaches zero
    __forceinline ~RefNodeGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            char* raw = (char*)p;
            BSTHashMap_dtor_9c8f0(raw + 0x40);
            BSTHashMap_dtor_9c8f0(raw + 0x10);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)raw);
        }
    }
};
}
extern "C" bool BSTCRC32Map_Erase(clib::BSTScatterTable* self, u64* key);  // 1409f6180
extern "C" void BSTHashMap_Erase_f6380(void* set, void* req);  // 1409f6380
extern "C" unsigned sub_1409af7c0(void* g, void* key /* src: GUESS (medium) */);
extern "C" void* DAT_143258ee8;
namespace {
struct AutoLock {
    char* p;  // src: GUESS (medium) (spin lock word: owner thread id + recursion count)
    AutoLock(char* l) : p(l) { BSRecursiveLock_Lock((unsigned*)l, 0); }
    ~AutoLock() {
        if (p) {
            _mm_lfence();
            if (*(unsigned*)p == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    *(unsigned*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};

struct Req {
    void* key;  // src: GUESS (medium) (the sink/handle being removed)
    char flag;  // src: GUESS (medium) (set by the set-remove call when something was erased)
};

__forceinline void Notify(char* owner /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */) {
    ((BSScript__IObjectHandlePolicy*)&((SkyrimVM*)owner)->handlePolicy)->ReleaseHandle((uint64_t)key);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void ProcessBucketSet(char* owner /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */,
                                    unsigned lockOff, unsigned setOff, unsigned tblOff, unsigned cntOff, unsigned endOff) {
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (high) (TLS allocation tag)
    void* sinkArg = key;  // src: GUESS (medium) (pointer passed by address to set remove)
    AutoLock lk(owner + lockOff);
    int hash;  // src: GUESS (medium) (hash of key)
    BSCRC32_CRC_8Bytes((unsigned*)&hash, (unsigned long long)key);
    char* base = *(char**)(owner + tblOff);
    if (base) {
        // hashed bucket: 16-byte nodes {key, next}
        unsigned long long* b = (unsigned long long*)&((Struct_ProcessBucketSet_base_el*)base)[((unsigned)hash & (*(unsigned*)(owner + cntOff) - 1))];
        bool done = ((Struct_ProcessBucketSet_ProcessBucketSet*)b)->unk08 == 0;
        while (!done) {
            if ((void*)b[0] == key) {
                unsigned saved = *tag;  // src: GUESS (high) (previous tag, restored after)
                *tag = 0x14;
                BSTHashMap_Erase_f6380(owner + setOff, &sinkArg);
                Notify(owner, key);
                *tag = saved;
                break;
            }
            b = (unsigned long long*)((Struct_ProcessBucketSet_ProcessBucketSet*)b)->unk08;
            done = (b == *(unsigned long long**)(owner + endOff));
        }
    }
}
}
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" float DAT_141b5be14;
struct Struct_140ebb1b0;
extern "C" char* JobListManager_GetJobList(char* handle /* src: GUESS (low) */);  // 14060e940
extern "C" void BSJobs_JobList_Submit(void** a, Struct_140ebb1b0* b, void* c);
extern "C" void TaskGroupHandle_Wait(char* token /* src: GUESS (low) */);  // 140ebb1d0
extern "C" void sub_140ebb260(char* token /* src: GUESS (low) */);
extern "C" char* sub_140ebb430(char* guardBuf /* src: GUESS (low) */);
extern "C" void sub_140ebb440(void* self);
extern "C" void sub_1409bc370(void* self);
// sub_1406e5790: tail-calls sub_1409d8440(DAT_1421a36e0, 0.0f /*xmm1*/).
struct SkyrimVM;
extern "C" long long SkyrimVM_DispatchRenderSafeCalls(char* self, float a2);  // 1409d8440
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417ae130();
extern "C" char vtbl_141991bb8[];
extern "C" char* DAT_143259748;
extern "C" int DAT_143259750;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct TagScope_1409e12d0 {
    unsigned old;
    __forceinline TagScope_1409e12d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409e12d0() {
        core1_tlsAllocTag = old;
    }
};

struct InitGuard {
    int* g;
    __forceinline InitGuard(int* guard) : g(guard) {
        crt_Init_thread_header(guard);
    }
    __forceinline ~InitGuard() {
        if (g) {
            crt_Init_thread_footer(g);
        }
    }
};

struct IFunctionArguments {
    void* vftable;
    void* unk08;
    __forceinline IFunctionArguments(void* vt, void* u8) : vftable(vt), unk08(u8) {}
    __forceinline ~IFunctionArguments() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct BSFixedString {
    char* data;
    __forceinline BSFixedString(void* const* src) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~BSFixedString() {
        ((void (*)(void* str))BSFixedString_Release)(&data);
    }
};

struct AnimationEventArguments : IFunctionArguments {
    BSFixedString eventName;
    void* vm;
    __forceinline AnimationEventArguments(void* obj, void* const* ev, void* v)
        : IFunctionArguments(vtbl_141991bb8, obj), eventName(ev), vm(v) {}
};

}
struct BSScript__ErrorLogger;
struct SkyrimScript__ObjectBindPolicy;
extern "C" unsigned char SkyrimVM_IsCompletelyFrozen(SkyrimVM* self);  // 1409dafe0
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);  // 141499d90
extern "C" unsigned long sub_1409bc300(SkyrimScript__ObjectBindPolicy* self);
extern "C" long long RegisterScriptEventSinks(char* self);  // 1409e2e30
extern "C" float DAT_141824814;
extern "C" char DAT_141992300[];
extern "C" unsigned char SkyrimVM_SaveGameImpl(SkyrimVM* self, void* a, unsigned char flag);  // 1409e4760
extern "C" unsigned int Stream_WriteU16(void* p, unsigned int v);  // 1409bb300
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" char str_141992340[];
extern "C" char str_141992380[];
extern "C" char DAT_1420bcb00;
extern "C" char vtbl_141991b58[];
extern "C" char* DAT_143259768;
extern "C" int DAT_143259770;
extern "C" void BSFixedString_Release_On_adcd0();  // 1417adcd0
// 1417adcd0
namespace {
struct TagScope_1409e1560 {
    unsigned old;
    __forceinline TagScope_1409e1560(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409e1560() {
        core1_tlsAllocTag = old;
    }
};

struct ActorPtr {
    char* p;
    __forceinline ActorPtr(char* a) : p(a) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x28));
        }
    }
    __forceinline ActorPtr(const ActorPtr& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x28));
        }
    }
    __forceinline ~ActorPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct BaseArg {
    void* vftable;
    __forceinline BaseArg(void* vt) : vftable(vt) {}
    __forceinline ~BaseArg() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SingleActorArg : BaseArg {
    ActorPtr actor;
    void* vm;
    __forceinline SingleActorArg(const ActorPtr& a, void* m) : BaseArg(vtbl_141991b58), actor(a), vm(m) {}
};
}
namespace {
// Struct_1409e1720_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e1720_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e1720_form) == 0x1B, "Struct_1409e1720_form layout");
}
extern "C" char vtbl_1419922b8[];
extern "C" char* DAT_143259778;
extern "C" int DAT_143259780;
extern "C" void BSFixedString_Release_On_adce0();  // 1417adce0
// 1417adce0
namespace {
struct TagScope_1409e1720 {
    unsigned old;
    __forceinline TagScope_1409e1720(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409e1720() {
        core1_tlsAllocTag = old;
    }
};

struct SingleBoolArg {
    void* vftable;
    bool val;
    char pad[7];
    void* vm;
    __forceinline SingleBoolArg(bool v, void* m) : vftable(vtbl_1419922b8), val(v), vm(m) {}
    __forceinline ~SingleBoolArg() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};
}
struct SkyrimVM_1409ef718;
struct Opaque_1409ef718_a1;
extern "C" SkyrimVM_1409ef718* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90
struct SkyrimVM_1409ef7b4;
struct Opaque_1409ef7b4_a1;
struct SkyrimVM_1409ef7e4;
struct SkyrimVM_1409ef814;
struct Opaque_1409ef814_a1;
struct SkyrimVM_1409ef868;
struct Opaque_1409ef868_a1;
struct SkyrimVM_1409ef8a4;
struct Opaque_1409ef8a4_a1;
struct SkyrimVM_1409ef8f8;
struct SkyrimVM_1409ef910;
struct Opaque_1409ef910_a1;
struct SkyrimVM_1409ef934;
struct Opaque_1409ef934_a1;
extern "C" float DAT_1420bca70;
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" void sub_1409e88c0();
extern "C" long long DAT_1420ac3f8;
extern "C" long long DAT_1420abc78;
extern "C" void ScriptManager_ClearAll(SkyrimVM* self);  // 1409e3fb0
extern "C" unsigned int SkyrimScript_ObjectBindPolicy_ProcessAllBindings(SkyrimScript__ObjectBindPolicy* self);  // 1409bc3f0
extern "C" char DAT_141992428[];
namespace {
// Struct_1409e1dd0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e1dd0_vtable {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e1dd0_vtable) == 0x20, "Struct_1409e1dd0_vtable layout");
}
extern "C" void sub_1409ea820(void* a1, void* a2);
namespace {
struct RefObj_1409e1dd0 {
    Struct_1409e1dd0_vtable* vtable;
    volatile long refCount;
};

struct DumpVisitor {
    RefObj_1409e1dd0* logger;
    char isGameTime;
    void* unk10;

    __forceinline DumpVisitor(char* owner, char flag) {
        RefObj_1409e1dd0* l = *(RefObj_1409e1dd0**)(owner + 0x210);
        logger = l;
        if (l) {
            _InterlockedIncrement(&l->refCount);
            l = *(RefObj_1409e1dd0**)(owner + 0x210);
        }
        isGameTime = flag;
        unk10 = (*(void* (**)(RefObj_1409e1dd0*))((char*)l->vtable + 0x168))(l);
    }

    __forceinline ~DumpVisitor() {
        RefObj_1409e1dd0* l = logger;
        if (l && _InterlockedExchangeAdd(&l->refCount, -1) == 1) {
            ((PolymorphicObject*)l)->DeletingDtor(1);
        }
    }
};

struct SpinLockGuard_1409e1dd0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409e1dd0(unsigned* l) : lock(l) {
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(l, 0);
    }
    __forceinline ~SpinLockGuard_1409e1dd0() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}
// Opaque_1409e21e0_reloadList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e21e0_reloadList;
namespace {
struct ScrapArray {
    void* vtbl;
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;

    ScrapArray();
    ~ScrapArray();
};
}
extern "C" char vtbl_141990d50[];
extern "C" char vtbl_1419924f0[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSStorage_dtor(void** self);  // 140ec1680
extern "C" unsigned int BSCounterStorage_GetSize(char* a);  // 140ec1850
// 141499d90
namespace {

struct TagScope_1409e21e0 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1409e21e0(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409e21e0() {
        *slot = old;
    }
};

struct CounterStorage {
    void* vtbl;
    unsigned int unk08;
    unsigned char unk0C;
    void* unk10;
    unsigned char unk18;
    unsigned long long count;

    __forceinline CounterStorage() {
        unk08 = 0;
        unk0C = 0;
        unk10 = nullptr;
        unk18 = 0;
        vtbl = vtbl_141990d50;
        count = 0;
    }
    __forceinline ~CounterStorage() {
        BSStorage_dtor(&vtbl);
    }
};

struct MemStorage {
    void* vtbl;
    unsigned int unk08;
    unsigned char unk0C;
    void* unk10;
    unsigned char unk18;
    unsigned int pad1C;  // size sits at +0x20 (retail: mov [r14+0x20],ebx; the 0 store is at +0x24)
    unsigned int size;
    unsigned int unk24;
    void* buf;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {}

    __forceinline MemStorage(unsigned int sz) {
        unk08 = 0;
        unk0C = 0;
        unk10 = nullptr;
        unk18 = 0;
        size = sz;
        unk24 = 0;
        buf = nullptr;
        vtbl = vtbl_1419924f0;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        buf = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};

__forceinline ScrapArray::ScrapArray() {
    vtbl = nullptr;
    data = nullptr;
    cap = 0;
    BSTArrayBase_ctor((char*)&size);
}

__forceinline ScrapArray::~ScrapArray() {
    char** p = data;
    if (p) {
        unsigned int n = size;
        if (n) {
            unsigned long long cnt = n;
            do {
                ((float (*)(void* a))BSFixedString_Release)(p);
                p += 1;
                --cnt;
            } while (cnt);
        }
        BSScrapArrayAllocator_Deallocate(this);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&size);
}

struct MsgGuard {
    char* logObj;
    bool* ok;
    __forceinline ~MsgGuard() {
        if (*ok) {
            ((void (*)(char* self, void* a, unsigned kind))BSScript_ErrorLogger_PostError_99d90)(logObj, "Script reload SUCCESS", 0);
        } else {
            ((void (*)(char* self, void* a, unsigned kind))BSScript_ErrorLogger_PostError_99d90)(logObj, "Script reload FAILED", 2);
        }
    }
};

}
namespace {
// Struct_1409e3c30_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e3c30_entry_2 {
    unsigned char _pad_0[0x8];
    long long key;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e3c30_entry_2) == 0x10, "Struct_1409e3c30_entry_2 layout");
}
namespace {
// Struct_1409e3c30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3c30_entry {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long key;                    // 08  src: GUESS (low)
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_1409e3c30_entry) == 0x18, "Struct_1409e3c30_entry layout");
}
namespace {
// Struct_1409e3c30_self: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409e3c30_self {
    unsigned char _pad_0[0x708];
    void* queuedLOSEventChecks;  // 708
    unsigned char _pad_710[0x8];
    unsigned int count;  // 718  src: GUESS (medium)
    unsigned char _pad_71C[0x4];
};
static_assert(sizeof(Struct_1409e3c30_self) == 0x720, "Struct_1409e3c30_self layout");
}
// 1415a743c
namespace {
__forceinline void rel_obj(volatile long* ref /* src: GUESS (medium) */) {
    ((void (*)(void* block, unsigned long long size))operator_delete_sized)((void*)ref, 0x20u);
}
}
namespace {
// Struct_1409e4ff0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e4ff0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e4ff0_unk00) == 0x30, "Struct_1409e4ff0_unk00 layout");
}
namespace {
// Struct_1409e4ff0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e4ff0_lock {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e4ff0_lock) == 0x8, "Struct_1409e4ff0_lock layout");
}
namespace {
// Struct_1409e4ff0_serializer: a record only this function uses, as far as it is known; src: SHAPE (used as SkyrimVM by the code it comes from or goes to, field names from there)
struct Struct_1409e4ff0_serializer {
    unsigned char _pad_0[0x8908];
    unsigned char userLogMapLock[0x10];        // 8908  src: SHAPE (embedded object: address only)
    unsigned char stringTable[0x4];         // 8918  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;               // 891C  src: GUESS (medium)
    unsigned int freeCount;               // 8920  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e4ff0_serializer) == 0x8924, "Struct_1409e4ff0_serializer layout");
}
namespace {
// Struct_1409e4ff0_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e4ff0_buffer {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e4ff0_buffer) == 0x18, "Struct_1409e4ff0_buffer layout");
}
namespace {
// Struct_1409e4ff0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSStorage at the same offsets
struct Struct_1409e4ff0_stream {
    Struct_1409e4ff0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C
    unsigned char _pad_D[0x3];
    Struct_1409e4ff0_buffer* streamBuffer;     // 10
    char useStreamBuffer;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409e4ff0_stream) == 0x20, "Struct_1409e4ff0_stream layout");
}
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" unsigned int sub_1409eb170(void* self, void* p);
namespace {
// Struct_1409e5540_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e5540_cur {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e5540_cur) == 0x10, "Struct_1409e5540_cur layout");
}
struct Stream;
// 1402fec00
namespace {
struct LockRelease {
    unsigned* lock;
    __forceinline ~LockRelease() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}
namespace {
// Struct_1409e6b70_vm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e6b70_vm {
    unsigned char _pad_0[0x8979];
    unsigned char allocator[0x7];  // 8979  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e6b70_vm) == 0x8980, "Struct_1409e6b70_vm layout");
}
namespace {
// Struct_1409e6b70_set1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e6b70_set1 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e6b70_set1) == 0xC, "Struct_1409e6b70_set1 layout");
}
extern "C" bool SkyrimScript_ReadFormIDFromSave(BSMemStorage* a1, int* a2);  // 1409cfa00
extern "C" void* sub_1409f1130(void* a1, unsigned int count);
namespace {

struct SpinLockGuard_1409e6b70 {
    unsigned* lock;
    __forceinline SpinLockGuard_1409e6b70(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1409e6b70() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct EntryNode {
    volatile long refCount;
    char pad04[0x0C];
    char set1[0x30];
    char set2[0x28];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        ((void (*)(void* p, size_t size))operator_delete_sized)(p, sz);
    }

    __forceinline EntryNode() {
        refCount = 0;
        *(uint64_t*)(set1 + 0x04) = 0;
        *(uint32_t*)(set1 + 0x0C) = 0;
        *(void**)(set1 + 0x10) = BSTScatterTableKernel_QTerminatorAddr_deadbeef_3;
        *(uint64_t*)(set1 + 0x20) = 0;
        *(uint64_t*)(set2 + 0x04) = 0;
        *(uint32_t*)(set2 + 0x0C) = 0;
        *(void**)(set2 + 0x10) = BSTScatterTableKernel_QTerminatorAddr_deadbeef_3;
        *(uint64_t*)(set2 + 0x20) = 0;
    }
};

struct EntryPtr {
    EntryNode* ptr;
    __forceinline EntryPtr(EntryNode* p) : ptr(p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~EntryPtr() {
        EntryNode* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSTHashMap_dtor_9c8f0(p->set2);
            BSTHashMap_dtor_9c8f0(p->set1);
            ((void (*)(void* p, size_t size))operator_delete_sized)(p, 0x68);
        }
    }
};

// Reads a u32 from the stream via its vtable read slot, byte-swapping if the stream flags say so.
__forceinline bool ReadU32(char* stream, volatile unsigned* outVal) {
    unsigned tmp;
    int err = (*(int (**)(void*, uint64_t, unsigned*))(*(char**)stream + 0x20))(stream, 4, &tmp);
    if (err == 0) {
        *outVal = tmp;
        if (*(uint8_t*)(stream + 0xC) != 0) {
            *outVal = _byteswap_ulong(*outVal);
        }
    }
    return err == 0;
}

}

// sub_1409d8440  name: SkyrimVM::DispatchRenderSafeCalls  // src: LE_MAP (?DispatchRenderSafeCalls@SkyrimVM@@QAEXM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.9 above the next one)
// sub_1409d8440: lock-guarded slot swap + release, then conditional sub_1409e7df0 call with fallback float
long long SkyrimVM::DispatchRenderSafeCalls(float seconds /* src: GUESS (low) */) {
    SKD_FN(1409d8440);
    Struct_1409d8440_lockWord* lockWord = (Struct_1409d8440_lockWord*)&this->renderSafeQueueLock;  // src: GUESS (medium)
    float t = seconds;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)lockWord, 0u);
    // swap the post-render queue slot pair under the lock
    long long prevSlot = (long long)this->renderSafeQueueToReadFrom;  // src: GUESS (medium)
    this->renderSafeQueueToReadFrom = this->renderSafeQueueToWriteTo;
    *(long long*)&this->renderSafeQueueToWriteTo = prevSlot;
    // release the lock if this thread owns it (recursive count in +4)
    if (lockWord) {
        _mm_lfence();
        if (lockWord->owningThread == GetCurrentThreadId()) {
            if ((long)lockWord->lockCount == 1) {
                lockWord->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWord->lockCount);
            }
        }
    }
    long long busy = SkyrimVM_IsFrozen(this);  // src: GUESS (low)
    if (!(unsigned char)busy) {
        // non-positive input falls back to a default scaled delay
        if (!(seconds > 0.0f))
            t = fUpdateBudgetMS_Papyrus * 0.05f;
        return SkyrimVM_DispatchFunctors(this, (char*)&this->renderSafeQueueToReadFrom, (char*)&this->renderSafeQueueToWriteTo, (char*)lockWord, t);
    }
    return busy;  // src: GUESS (low)
}

// sub_1409d8600  name: SkyrimVM::ProcessQueuesWithinBudget  // src: GUESS (confidence: medium) (loops until the time budget expires, swapping queue pairs under spinlocks and calling a per-queue pr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409d8600: processes queued updates within a time budget, swapping double-buffered queues under spinlocks
void SkyrimVM::ProcessQueuesWithinBudget(float timeBudget /* src: GUESS (medium) */) {
    SKD_FN(1409d8600);
    long long startTicks = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    long long budgetTicks = timeBudget * BSPrecisionTimer_fFrequencyMS;  // src: GUESS (medium)
    if (BSPrecisionTimer_GetTimer() - startTicks > budgetTicks) {
        long long endTicks = startTicks + budgetTicks;  // src: GUESS (medium)
        unsigned* lock1 = (unsigned*)&this->renderSafeQueueLock;  // src: GUESS (low)
        unsigned* lock2 = (unsigned*)&this->postRenderQueueLock;  // src: GUESS (low)
        unsigned* flagLock = (unsigned*)&this->frozenLock;  // src: GUESS (low)
        do {
            float remainingSeconds = (float)(endTicks - BSPrecisionTimer_GetTimer()) * BSPrecisionTimer_fFrequencyMSRecip;  // src: GUESS (low)
            float slice = remainingSeconds * 0.050000001f;  // src: GUESS (low)
            this->Update(remainingSeconds * 0.89999998f);

            // swap the post-render queue pair under lock1
            {
                SpinLockGuard g(lock1);  // src: GUESS (low)
                uint64_t tmp = (uint64_t)this->renderSafeQueueToReadFrom;  // src: GUESS (low)
                this->renderSafeQueueToReadFrom = this->renderSafeQueueToWriteTo;
                *(uint64_t*)&this->renderSafeQueueToWriteTo = tmp;
                g.Unlock();
            }

            uint8_t flag1;  // src: GUESS (low)
            {
                SpinLockGuard g(flagLock);  // src: GUESS (low)
                flag1 = *(uint8_t*)&this->isFrozen;
                g.Unlock();
            }

            if (!flag1) {
                float firstBudget = slice;  // src: GUESS (low)
                if (slice <= 0.0f) {
                    firstBudget = fUpdateBudgetMS_Papyrus * 0.050000001f;
                }
                this->DispatchFunctors((void**)&this->renderSafeQueueToReadFrom, (void**)&this->renderSafeQueueToWriteTo, lock1, firstBudget);
            }

            // swap the user-log map pair under lock2
            {
                SpinLockGuard g(lock2);  // src: GUESS (low)
                uint64_t tmp = (uint64_t)this->postRenderQueueToReadFrom;  // src: GUESS (low)
                uint64_t tmp2 = (*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00;  // src: GUESS (low)
                (*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00 = tmp;
                *(uint64_t*)&this->postRenderQueueToReadFrom = tmp2;
                g.Unlock();
            }

            uint8_t flag2;  // src: GUESS (low)
            {
                SpinLockGuard g(flagLock);  // src: GUESS (low)
                flag2 = *(uint8_t*)&this->isFrozen;
                g.Unlock();
            }

            if (!flag2) {
                float secondBudget = slice;  // src: GUESS (low)
                if (slice <= 0.0f) {
                    secondBudget = fUpdateBudgetMS_Papyrus * 0.050000001f;
                }
                this->DispatchFunctors((void**)&this->postRenderQueueToReadFrom, &this->postRenderQueueToWriteTo, lock2, secondBudget);
            }
        } while (BSPrecisionTimer_GetTimer() - startTicks > budgetTicks);
    }
}

// sub_1409d8b30  name: SkyrimVM::RemoveHashEntry  // src: GUESS (confidence: medium) (hashes key into bucket table at self+0x8938, unlinks and frees the matching entry under a spinlock, )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409d8b30: removes and destroys a scatter-table entry at self+0x8908 by key *key
void SkyrimVM::RemoveHashEntry(uint64_t* key /* src: GUESS (medium) */) {
    SKD_FN(1409d8b30);
    SpinLockGuard_1409d8b30 lockGuard((unsigned*)&this->userLogMapLock);
    unsigned keyHash;
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    Entry* table = (Entry*)this->userLogMap.entries;
    if (!table)
        return;
    Entry* e = &table[keyHash & (this->userLogMap.capacity - 1)];
    if (!e->next)
        return;
    Entry* sentinel = (Entry*)this->userLogMap.sentinel;
    uint64_t target = *key;
    while (e->key != target) {
        e = e->next;
        if (e == sentinel)
            return;
    }
    void* obj = e->val;
    {
        TagScope tagScope(0x14);
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
        unsigned probeHash;
        BSCRC32_CRC_8Bytes(&probeHash, *key);
        Entry* table2 = (Entry*)this->userLogMap.entries;
        if (table2) {
            Entry* cur = &table2[probeHash & (this->userLogMap.capacity - 1)];
            if (cur->next) {
                Entry* prev = nullptr;
                uint64_t target2 = *key;
                Entry* sent2 = (Entry*)this->userLogMap.sentinel;
                while (cur->key != target2) {
                    prev = cur;
                    cur = cur->next;
                    if (cur == sent2)
                        return;
                }
                Entry* nextEntry = cur->next;
                Entry* endSentinel = (Entry*)this->userLogMap.sentinel;
                if (nextEntry == endSentinel) {
                    if (prev)
                        prev->next = endSentinel;
                    cur->next = nullptr;
                    BSFixedString_Release((clib::BSFixedString*)cur);
                } else {
                    cur->next = nullptr;
                    BSFixedString_Release((clib::BSFixedString*)cur);
                    if (nextEntry) {
                        *cur = *nextEntry;
                    } else {
                        cur->key = 0;
                        cur->val = nullptr;
                        cur->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nextEntry->next = nullptr;
                }
                ++this->userLogMap.free;
            }
        }
    }
}

// sub_1409d8e40  name: SkyrimVM::WaitRealTime  // src: GUESS (confidence: medium) (what Papyrus Utility.Wait calls: resumes the stack after the given seconds)
// sub_1409d8e40: timed lock-guarded submit with TLS tag save/restore; non-positive timeout forwards via vtable+0x158.
__int64 SkyrimVM::WaitRealTime(float timeoutSeconds /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, volatile long* refObj /* src: GUESS (low) */) {
    SKD_FN(1409d8e40);
    // Non-positive timeout: forward to the object's vtable slot 0x158 with the default argument.
    if (timeoutSeconds <= 0.0f) {
        char* vt = *(char**)refObj;
        Opaque_1409d8e40_noneVariable* noneVariable = (Opaque_1409d8e40_noneVariable*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        return ((long long (*)(volatile long*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vt)->ReturnFromLatent)(refObj, flags, noneVariable);
    }
    int timeoutMsRaw = (int)(long long)(timeoutSeconds * 1000.0f);  // src: GUESS (medium)
    int clampedMs = 0x5265c00;  // src: GUESS (medium) (24h default cap)
    if ((unsigned)timeoutMsRaw < 0x5265c00u)
        clampedMs = timeoutMsRaw;
    int totalTimeoutMs = clampedMs + (int)SkyrimVM_GetTimeOutsideMenus(this);  // src: GUESS (low)
    // Per-thread TLS block; the tag slot at +0x768 is saved and restored around the call.
    char* tlsBlock = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope_1409d8e40 tag((unsigned*)(tlsBlock + 0x768), 0x14);
    Struct_1409d8e40_lockPtr* lockPtr = (Struct_1409d8e40_lockPtr*)&this->queuedWaitEventLock;  // src: GUESS (medium) (recursive lock, owner at +0 and count at +4)
    BSRecursiveLock_Lock((unsigned*)lockPtr, 0);
    Args args;
    args.timeoutMs = totalTimeoutMs;
    args.flags = flags;
    args.p = refObj;
    if (refObj) {
        _InterlockedIncrement(refObj + 2);
    }
    SkyrimVM_PushWaitCall(&this->queuedWaitCalls, (char*)&args);
    if (args.p) {
        if (_InterlockedExchangeAdd(args.p + 2, -1) == 1)
            ((PolymorphicObject*)args.p)->DeletingDtor(1);
    }
    if (lockPtr) {
        _mm_lfence();
        if (*(volatile long*)lockPtr == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockPtr->lockCount == 1) {
                *(volatile long*)lockPtr = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockPtr->lockCount);
            }
        }
    }
    return tag.old;
}

// sub_1409d9120  name: SkyrimVM::QueueDelayedEvent  // src: GUESS (confidence: medium) (positive delay queues a timed item under the queue lock at self+0x6ac; zero delay dispatches immedia)
// sub_1409d9120: queues or immediately dispatches an event on a4 depending on delay a2
void SkyrimVM::QueueDelayedEvent(float delaySec /* src: GUESS (medium) */, unsigned eventType /* src: GUESS (low) */, void* target__p) {
    SKD_FN(1409d9120);
    RefObj* target /* src: GUESS (medium) */ = (RefObj*)target__p;
    if (delaySec > 0.0f) {
        float dueTime /* src: GUESS (low) */ = (Calendar_GetDaysPassedExact(Calendar_pInstance) + delaySec * kFloat_0p04166667) * kFloat_1000;
        int timeMs /* src: GUESS (medium) */ = (int)(int64_t)dueTime;
        TagScope_1409d9120 tagScope /* src: GUESS (low) */ (0x14);
        SpinLockGuard_1409d9120 lockGuard /* src: GUESS (low) */ ((unsigned*)&this->queuedWaitEventLock);
        QueuedItem item /* src: GUESS (medium) */ (timeMs, eventType, target);
        SkyrimVM_PushWaitCall(&this->queuedWaitGameCalls, (char*)&item);
    } else {
        // zero or negative delay: dispatch right away on the target
        Struct_1409d9120_vtbl* vtbl /* src: GUESS (high) */ = (Struct_1409d9120_vtbl*)target->vtbl;
        Opaque_1409d9120_ctx* ctx /* src: GUESS (medium) */ = (Opaque_1409d9120_ctx*)BSScript_GetNoneVariable();
        (*(void (**)(RefObj*, unsigned, void*))vtbl->unk158)(target, eventType, ctx);
    }
}

// sub_1409d92a0  name: SkyrimVM::RegisterQueuedWait  // src: GUESS (confidence: medium) (Takes a timeout and sink, refreshes or inserts a refcounted timed entry in the VM array under a spin)
// sub_1409d92a0: timed lock-protected BSTArray entry lookup/insert with TLS tag scope
unsigned int SkyrimVM::RegisterQueuedWait(float timeoutSec /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1409d92a0);
    unsigned int timeoutMs = 0x21;  // src: GUESS (medium) -- ms, floor 0x21
    void* callArgs[12];  // src: GUESS (medium) -- allocator functor scratch
    Struct_1409d92a0_entry* entry = 0;  // src: GUESS (medium) -- BSTArray entry, refcounted
    void* entryOwned = 0;  // src: GUESS (medium) -- keeps the first ref for release
    unsigned int slot = 0xFFFFFFFF;  // src: GUESS (medium) -- matching slot index
    unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    bool anyMatch = false;  // src: GUESS (medium)

    if (timeoutSec > 0.0f) {
        unsigned int clampedMs = 0x5265C00;  // src: GUESS (medium) -- 24h clamp
        if ((unsigned)(timeoutSec * 1000.0f) < 0x5265C00)
            clampedMs = timeoutSec * 1000.0f;
        if (clampedMs > 0x21)
            timeoutMs = clampedMs;
    }

    char* tagBlock = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) -- TLS thread block
    TagScope_1409d92a0 scope(tagBlock);
    unsigned int oldTag = scope.old;  // src: GUESS (medium) -- restored on exit

    Struct_1409d92a0_lockWord* lockWord = (Struct_1409d92a0_lockWord*)&this->queuedOnUpdateEventLock;  // src: GUESS (high) -- per-VM spin lock
    BSRecursiveLock_Lock((unsigned*)lockWord, 0);

    Arr* arr = (Arr*)&this->queuedOnUpdateEvents;  // src: GUESS (high) -- entry array
    unsigned int count = this->queuedOnUpdateEvents.size;  // src: GUESS (high) -- array count
    if (count) {
        while (matchIdx == 0xFFFFFFFF) {
            Opaque_1409d92a0_sinkField* sinkField = (Opaque_1409d92a0_sinkField*)((Struct_Arr_data*)arr->data[idx])->unk10;  // src: GUESS (medium) -- sink pointer of entry
            if (anyMatch || sinkField == sink)
                anyMatch = true;
            matchIdx = idx;
            if (sinkField != sink)
                matchIdx = 0xFFFFFFFF;
            if (++idx >= count) {
                if (matchIdx == 0xFFFFFFFF)
                    goto LABEL_25;
                break;
            }
        }
        Opaque_1409d92a0_found* found = (Opaque_1409d92a0_found*)arr->data[matchIdx];  // src: GUESS (medium)
        if (found) {
            entry = (Struct_1409d92a0_entry*)found;
            _InterlockedIncrement((volatile long*)found);
            entryOwned = found;
        }
        entry->timeoutMs = timeoutMs;
        entry->expireTime = timeoutMs + SkyrimVM_GetTimeOutsideMenus(this);
        unsigned int n = this->queuedOnUpdateEvents.size;  // src: GUESS (medium) -- reread count
        for (unsigned int i = 0; i < n; ++i) {
            if (slot != 0xFFFFFFFF)
                break;
            slot = i;
            if (arr->data[i] != entry)
                slot = 0xFFFFFFFF;
        }
        if (slot < n && ScriptHeap_SiftUp((void**)arr, slot) == slot)
            BSTHeap_SiftDown((clib::BSTArray<void>*)arr, slot);
    } else {
    LABEL_25:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1409d92a0_newEntry* newEntry = (Struct_1409d92a0_newEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) -- new 0x18-byte entry
        callArgs[0] = newEntry;
        if (newEntry) {
            unsigned int timeBase = SkyrimVM_GetTimeOutsideMenus(this);  // src: GUESS (medium)
            newEntry->refCount = 0;
            newEntry->unk04 = flag;
            newEntry->expireTime = timeoutMs + timeBase;
            newEntry->timeoutMs = timeoutMs;
            newEntry->sink = sink;
            _InterlockedIncrement((volatile long*)newEntry);
            entry = (Struct_1409d92a0_entry*)newEntry;
            entryOwned = newEntry;
        }
        callArgs[0] = vtbl_1417e16e8;
        callArgs[1] = &this->queuedOnUpdateEvents;
        unsigned int insertIdx = BSTArrayBase_AddUninitialized(&this->queuedOnUpdateEvents.size, callArgs,  // src: GUESS (low)
                                                               this->queuedOnUpdateEvents.capacity, 8);  // src: GUESS (medium) -- grow/insert index
        callArgs[0] = vtbl_1417e1408;
        if (insertIdx != 0xFFFFFFFF) {
            arr->data[insertIdx] = entry;
            if (entry) {
                _InterlockedIncrement((volatile long*)entry);
                entry = (Struct_1409d92a0_entry*)entryOwned;
            }
            ScriptHeap_SiftUp((void**)arr, insertIdx);  // src: GUESS (low)
        }
        ((BSScript__IObjectHandlePolicy*)&this->handlePolicy)->PersistHandle((uint64_t)sink);
    }

    if (entry) {
        unsigned int prevRef = _InterlockedExchangeAdd((volatile long*)entry, -1);  // src: GUESS (medium)
        if (prevRef == 1)
            operator_delete_sized(entryOwned, 0x18);
    }

    if (lockWord) {
        _mm_lfence();
        if (lockWord->owningThread == GetCurrentThreadId()) {
            if (lockWord->lockCount == 1) {
                lockWord->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWord->lockCount);
            }
        }
    }

    return oldTag;  // src: GUESS (low)
}

// sub_1409d95b0  name: SkyrimVM::UnregisterForUpdate  // src: GUESS (confidence: high) (takes the handle out of queuedOnUpdateEvents and releases it; the three Papyrus UnregisterForUpdate natives call it)
// sub_1409d95b0: queries table at a1+0x730 under lock a1+0x724 and invokes vfunc +0x50 on a1+0x338 if flagged
void SkyrimVM::UnregisterForUpdate(void* key /* src: GUESS (low) */) {
    SKD_FN(1409d95b0);
    TagScope_1409d95b0 tagScope /* src: GUESS (medium) */ (0x14);
    SpinLockGuard_1409d95b0 lockGuard /* src: GUESS (medium) */ ((unsigned*)&this->queuedOnUpdateEventLock);
    QueryPair query;  // src: GUESS (medium)
    query.ptr = key;
    query.flag = false;
    SkyrimVM_RemoveQueuedUpdateEvent(&this->queuedOnUpdateEvents, &query);
    if (query.flag) {
        BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)&this->handlePolicy;  // src: GUESS (low)
        subObj->ReleaseHandle((uint64_t)key);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_1409d96a0  name: SkyrimVM::RegisterForUpdateGameTime  // src: GUESS (confidence: medium) (adds or renews an entry of queuedOnUpdateGameEvents)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409d96a0: add-or-refresh a timer/entry keyed by a3 in the refcounted record array at a1+0x748.
// Under tag 0x14 and the lock at a1+0x724: if an entry with key a3 exists, update its duration (+0xc) and expiry (+8);
// otherwise allocate a 0x18-byte record {rc, flag a4, expiry, duration, key}, append it, and notify a1+0x338 (vslot 0x48).
void SkyrimVM::RegisterForUpdateGameTime(float seconds /* src: GUESS (medium) */, long long key /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1409d96a0);
    float mx = seconds > kFloat_0p01666667 ? seconds : kFloat_0p01666667;  // src: GUESS (medium)
    int dur = (int)(long long)(mx * kFloat_41p66667);  // src: GUESS (medium)
    TagScope_1409d96a0 tag;  // src: GUESS (medium)
    LockGuard lk((char*)&this->queuedOnUpdateEventLock);  // src: GUESS (medium)
    EntryRef ref;  // src: GUESS (medium)
    void** arr = (void**)&this->queuedOnUpdateGameEvents;  // BSTArray<Entry_1409d96a0*>: data +0, cap +8, size +0x10
    unsigned n = ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount;  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (n) {
        unsigned i = 0;  // src: GUESS (medium)
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            Entry_1409d96a0* e = (*(Entry_1409d96a0***)arr)[i];
            idx = (e->key == key) ? i : 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    if (idx != 0xFFFFFFFFu) {
        Entry_1409d96a0* e = (*(Entry_1409d96a0***)arr)[idx];
        if (e)
            ref.set(e);
        ref.p->duration = dur;
        ref.p->expiry = dur + (int)SkyrimVM_GetCurrentVMDaysPassed(this);
        unsigned entryCount = ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount;  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
        for (unsigned i = 0; i < entryCount; ++i) {
            if (found != 0xFFFFFFFFu)
                break;
            found = ((*(Entry_1409d96a0***)arr)[i] == ref.p) ? i : 0xFFFFFFFFu;
        }
        if (found < entryCount && ScriptHeap_SiftUp(arr, found) == found)
            BSTHeap_SiftDown((clib::BSTArray<void>*)arr, found);
    } else {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Entry_1409d96a0* e = (Entry_1409d96a0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        if (e) {
            int t = SkyrimVM_GetCurrentVMDaysPassed(this);  // src: GUESS (medium)
            e->rc = 0;
            e->flag = flag;
            e->expiry = dur + t;
            e->duration = dur;
            e->key = key;
            ref.set(e);
        }
        unsigned slot;  // src: GUESS (medium)
        {
            AllocFunctor fn;  // src: GUESS (medium)
            fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            fn.owner = arr;
            slot = BSTArrayBase_AddUninitialized(&this->queuedOnUpdateGameEvents.size, &fn, this->queuedOnUpdateGameEvents.capacity, 8);
        }
        if (slot != 0xFFFFFFFFu) {
            (*(Entry_1409d96a0***)arr)[slot] = ref.p;
            if (ref.p)
                _InterlockedIncrement(&ref.p->rc);
            ScriptHeap_SiftUp(arr, slot);
        }
        BSScript__IObjectHandlePolicy* obj = (BSScript__IObjectHandlePolicy*)&this->handlePolicy;  // src: GUESS (low)
        obj->PersistHandle(key);
    }
}

// sub_1409d9fa0  name: SkyrimVM::RemoveEntriesByKey  // src: GUESS (confidence: medium) (locks self+0x700, removes array entries at +0x708 whose field08 equals key, then calls a vfunc on +0)
// sub_1409d9fa0: removes all entries matching a2 from the array at +0x708 and notifies +0x338 vfunc +0x50
void SkyrimVM::RemoveEntriesByKey(uint64_t key /* src: GUESS (medium) */) {
    SKD_FN(1409d9fa0);
    TagScope_1409d9fa0 tag(0x14);  // src: GUESS (low) (scoped TLS tag swap)
    LockGuard_1409d9fa0 lock((SpinLock*)&this->queuedLOSEventCheckLock);  // src: GUESS (medium) (guard for +0x700 lock)
    SmartPtr cur;  // src: GUESS (medium) (holds the entry currently inspected)

    Array* arr = (Array*)&this->queuedLOSEventChecks;  // src: GUESS (medium) (entry array at +0x708)
    RefItem** it = arr->size ? arr->data : nullptr;  // src: GUESS (medium) (iterator over entries)

    while (true) {
        uint32_t sz = arr->size;  // src: GUESS (medium) (current entry count)
        RefItem** end = sz ? (arr->data + sz) : nullptr;  // src: GUESS (medium) (one past last entry)
        if (it == end)
            break;
        cur.assign(*it);
        if (cur.p->field08 == key) {
            uint32_t idx = it - arr->data;  // src: GUESS (medium) (index of matching entry)
            BSTArrayBase_ReleaseAndRemoveRange((char*)arr, idx, 1);  // BSTArrayBase::ReleaseAndRemoveRange
            it = arr->size ? (arr->data + idx) : nullptr;
            BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)&this->handlePolicy;  // src: GUESS (medium) (notification sub-object)
            subObj->ReleaseHandle(key);
        } else {
            ++it;
        }
    }
}

// sub_1409da150  name: SkyrimVM::RegisterEventKey  // src: GUESS (confidence: medium) (hashes key into the +0x770 bucket table, inserts if absent, then calls vfunc +0x48 on +0x338)
// sub_1409da150: inserts key into the scatter table at +0x770 if absent and calls vfunc +0x48 on +0x338
void SkyrimVM::RegisterEventKey(long long key /* src: GUESS (medium) */) {
    SKD_FN(1409da150);
    LockGuard_1409da150 lock((SpinLock_1409da150*)&this->registeredSleepEventsLock);  // src: GUESS (medium)

    unsigned hash = 0;  // src: GUESS (medium)
    // CRC32Calculator::SizeOf64 per known-name list: hashes the key into hash
    BSCRC32_CRC_8Bytes(&hash, key);

    HashEntry* table = (HashEntry*)this->registeredSleepEvents.entries;  // src: GUESS (medium)
    if (table) {
        uint32_t mask = this->registeredSleepEvents.capacity - 1;  // src: GUESS (medium)
        HashEntry* entry = &table[hash & mask];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            HashEntry* sentinel = (HashEntry*)(*(clib::BSTScatterTable*)&this->hasUpdated).entries;  // src: GUESS (medium)
            while (entry->key != (uint64_t)key) {
                entry = entry->next;
                if (entry == sentinel)
                    goto not_found;
            }
            return;
        }
    }

not_found: {
    // Scoped TLS tag so the insert below is attributed to this path
    TagScope_1409da150 tag(0x14);  // src: GUESS (medium)
    BSTScatterTable_Insert_4f8c0((long long)((char*)SCATTER_BODY(&this->registeredSleepEvents)), &key);
    BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)&this->handlePolicy;  // src: GUESS (medium)
    subObj->PersistHandle(key);
}
}

// sub_1409da3a0  name: SkyrimVM::RegisterStatsEvent  // src: GUESS (confidence: medium) (hash-set lookup on registeredStatsEvents, inserts the handle if absent, then notifies a virtual call)
// Reconstruct sub_1409da3a0: hash-set insert and virtual callback under spinlock +0x7A0
void SkyrimVM::RegisterStatsEvent(long long handle /* src: GUESS (medium) */) {
    SKD_FN(1409da3a0);
    // Guard the table under the lock at +0x7A0 for the whole lookup and insert
    SpinLockGuard_1409da3a0 guard((unsigned*)&this->registeredStatsEventsLock);  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, handle);
    long long* entries = (long long*)this->registeredStatsEvents.entries;  // src: GUESS (medium)
    if (entries) {
        unsigned mask = this->registeredStatsEvents.capacity - 1;  // src: GUESS (medium)
        Struct_1409da3a0_node* node = (Struct_1409da3a0_node*)(entries + 2ULL * (hash & mask));  // src: GUESS (medium)
        if (node->next) {
            while (node->handle != handle) {
                node = (Struct_1409da3a0_node*)node->next;
                if ((long long*)node == (long long*)this->registeredStatsEvents.sentinel)
                    goto insert_item;
            }
            return;
        }
    }
insert_item: {
    TagScope_1409da3a0 tagScope(0x14);  // src: GUESS (low)
    BSTScatterTable_Insert_4f8c0((long long)((char*)SCATTER_BODY(&this->registeredStatsEvents)), &handle);
    BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)&this->handlePolicy;  // src: GUESS (low)
    subObj->PersistHandle(handle);
}
}

// sub_1409da5f0  name: SkyrimVM::AddInventoryEventFilter  // src: LE_MAP (?AddInventoryEventFilter@SkyrimVM@@QAEX_KABVTESForm@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.2, 2.3 above the next one)
// Reconstruct sub_1409da5f0: find or create refcounted entry in map +0x8958 and insert ID
void SkyrimVM::IndexFormByKey(unsigned long long key /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (medium) */) {
    SKD_FN(1409da5f0);
    SpinLockGuard_1409da5f0 lockGuard((unsigned*)&this->InventoryEventFilterMapLock);
    RefNodeGuard nodeGuard;
    // lookup runs under the spin lock; nodeGuard keeps the found/created node alive
    unsigned char found = SkyrimVM_InventoryFilter_PassesFilter(&this->InventoryEventFilterMap, &key, &nodeGuard.p);
    volatile Struct_1409da5f0_cur* cur = (Struct_1409da5f0_cur*)nodeGuard.p;  // src: GUESS (medium) current node
    if (!found || !cur) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1409da5f0_mem* mem = (Struct_1409da5f0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium) new node memory
        volatile Struct_1409da5f0_newNode* newNode = (Struct_1409da5f0_newNode*)mem;  // src: GUESS (medium) new refcounted node
        if (mem) {
            mem->refCount = 0;
            (*(unsigned long long*)&mem->formCapacity) = 0;
            mem->formFreeIndex = 0;
            mem->formSentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_3;
            mem->formEntries = 0;
            (*(unsigned long long*)&mem->listCapacity) = 0;
            mem->listFreeIndex = 0;
            mem->listSentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_3;
            mem->listEntries = 0;
            _InterlockedIncrement(&newNode->refCount);
            cur = (Struct_1409da5f0_cur*)nodeGuard.p;
        } else {
            newNode = nullptr;
        }
        if (&newNode->refCount != &cur->refCount) {
            volatile Struct_1409da5f0_newNode* old = (Struct_1409da5f0_newNode*)cur;  // src: GUESS (medium) previous node being replaced
            if (newNode)
                _InterlockedIncrement(&newNode->refCount);
            cur = (Struct_1409da5f0_cur*)&newNode->refCount;
            nodeGuard.p = &newNode->refCount;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    BSTHashMap_dtor_9c8f0((char*)&old->formListIDs);
                    BSTHashMap_dtor_9c8f0((char*)&old->formIDs);
                    ((void (*)(__int64 aw1))operator_delete_sized)((__int64)old);
                }
                cur = (Struct_1409da5f0_cur*)nodeGuard.p;
            }
        }
        if (newNode) {
            if (_InterlockedExchangeAdd(&newNode->refCount, -1) == 1) {
                BSTHashMap_dtor_9c8f0((char*)&newNode->formListIDs);
                BSTHashMap_dtor_9c8f0((char*)&newNode->formIDs);
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)newNode);
            }
            cur = (Struct_1409da5f0_cur*)nodeGuard.p;
        }
        BSScatterTable_Insert_ebc00((char*)SCATTER_BODY(&this->InventoryEventFilterMap), &key, &nodeGuard.p);
    }
    // form lists go into the +0x40 list, everything else into +0x10
    if (object->formType == FormType::kFormList) {
        unsigned val1 = object->formID;  // src: GUESS (medium) form ID to insert
        BSTHashSet_Insert((char*)&cur->formListIDs, &val1);
    } else {
        unsigned val2 = object->formID;  // src: GUESS (medium) form ID to insert
        BSTHashSet_Insert((char*)&cur->formIDs, &val2);
    }
}

// sub_1409da960  name: SkyrimVM::ReleaseRecursiveLock  // src: GUESS (confidence: medium) (recursive lock owner/count release)
// Forgets the inventory event filter of an object: takes its key out of the map at this+0x8958, under the recursive lock at this+0x8950.
unsigned long SkyrimVM::ReleaseRecursiveLock_1409da960(unsigned long long key /* src: GUESS (high) (what is erased) */) {
    SKD_FN(1409da960);
    Struct_1409da960_recLock* recLock = (Struct_1409da960_recLock*)&this->InventoryEventFilterMapLock;  // src: GUESS (high) recursive lock at +0x8950, not a header member
    try {
        BSRecursiveLock_Lock((unsigned*)recLock, 0);
        BSTCRC32Map_Erase(&this->InventoryEventFilterMap, &key);
        DWORD result = 0;
        if (recLock) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if ((DWORD)recLock->owningThread == result) {
                if ((DWORD)recLock->lockCount == 1) {
                    recLock->owningThread = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)&recLock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&recLock->lockCount);
                }
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1409da9f0  name: SkyrimVM::UnregisterObjectHandle  // src: GUESS (confidence: medium) (removes a key from several lock-guarded sets and hash tables, notifies the listener at +0x338, then )
// Unregister/notify a2 across the owner's lock-protected tables (two sets at +0x730/+0x748, two hashed sets at +0x770/+0x7a8,
// one set at +0x8958), notifying the listener at +0x338 where needed, under allocation-tag 0x14.
unsigned SkyrimVM::UnregisterObjectHandle(void* key /* src: GUESS (medium) */) {
    SKD_FN(1409da9f0);
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (high) (TLS allocation tag)
    unsigned saved = *tag;  // src: GUESS (high) (previous tag, restored below)
    *tag = 0x14;
    {
        AutoLock lk((char*)&this->queuedOnUpdateEventLock);
        Req req1;  // src: GUESS (medium) (request for first set)
        req1.key = key;
        req1.flag = 0;
        SkyrimVM_RemoveQueuedUpdateEvent(&this->queuedOnUpdateEvents, &req1);
        if (req1.flag)
            Notify((char*)this, key);
    }
    *tag = 0x14;
    {
        AutoLock lk((char*)&this->queuedOnUpdateEventLock);
        Req req2;  // src: GUESS (medium) (request for second set)
        req2.key = key;
        req2.flag = 0;
        SkyrimVM_RemoveQueuedUpdateEvent(&this->queuedOnUpdateGameEvents, &req2);
        if (req2.flag)
            Notify((char*)this, key);
    }
    *tag = saved;
    this->RemoveEntriesByKey((uint64_t)key);
    ProcessBucketSet((char*)this, key, offsetof(SkyrimVM, registeredSleepEventsLock), offsetof(SkyrimVM, registeredSleepEvents), offsetof(SkyrimVM, registeredSleepEvents.entries), offsetof(SkyrimVM, registeredSleepEvents.capacity), offsetof(SkyrimVM, registeredSleepEvents.sentinel));
    ProcessBucketSet((char*)this, key, offsetof(SkyrimVM, registeredStatsEventsLock), offsetof(SkyrimVM, registeredStatsEvents), offsetof(SkyrimVM, registeredStatsEvents.entries), offsetof(SkyrimVM, registeredStatsEvents.capacity), offsetof(SkyrimVM, registeredStatsEvents.sentinel));
    {
        void* sinkPtr = key;  // src: GUESS (medium) (pointer passed by address to set remove)
        AutoLock lk((char*)&this->InventoryEventFilterMapLock);
        BSTCRC32Map_Erase(&this->InventoryEventFilterMap, (u64*)&sinkPtr);
    }
    return sub_1409af7c0(GameScript_AnimCallbackMgr_pInstance, key);
}

// sub_1409daee0  name: SkyrimVM::Freeze  // src: LE_MAP (?Freeze@SkyrimVM@@QAEX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 3.4 above the next one)
// sub_1409daee0: store flag byte at +0x690, then release recursive lock at +0x688 if owned by current thread
unsigned long SkyrimVM::Freeze(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1409daee0);
    // recursive lock at +0x688: [0] = owner thread id, [1] = recursion count
    volatile LONG* recursiveLock = (volatile LONG*)&this->frozenLock;  // src: GUESS (high)
    BSRecursiveLock_Lock((unsigned*)&this->frozenLock, 0);
    *(unsigned char*)&this->isFrozen = flag;
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    if ((DWORD)recursiveLock[0] == threadId) {
        if (recursiveLock[1] == 1) {
            recursiveLock[0] = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&recursiveLock[1], 0, 1);
        } else {
            _InterlockedDecrement(&recursiveLock[1]);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_1409daf60  name: SkyrimVM::IsFrozen  // src: LE_MAP (matched by hand, confidence: medium: body, callers; SkyrimVM::IsFrozen: gives isFrozen under its lock; the update and the queues do nothing if it is true)
__int64 SkyrimVM::IsFrozen() {
    SKD_FN(1409daf60);
    // Lock word sits at +0x688, inside currentVMTimeLock (0x684).
    Struct_1409daf60_lockWord* lockWord = (Struct_1409daf60_lockWord*)&this->frozenLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)lockWord, 0);
    // Byte read at +0x690 (currentVMMenuModeTime) is captured before the lock is released.
    unsigned char savedByte = *((unsigned char*)&this->isFrozen);  // src: GUESS (low)
    if (lockWord) {
        _mm_lfence();
        if (*(volatile long*)lockWord == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockWord->lockCount == 1) {
                *(volatile long*)lockWord = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
                return savedByte;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&lockWord->lockCount);
        }
    }
    return savedByte;  // src: GUESS (low)
}

// sub_1409dafe0  name: SkyrimVM::IsCompletelyFrozen  // src: LE_MAP (matched by hand, confidence: medium: body, callers; SkyrimVM::IsCompletelyFrozen: asks the VM under the freeze lock whether all scripts stand still; saving and reloading wait until it is true)
// Spin-lock guarded release at this+0x688 (owner tid at +0, recursion count at +4); returns a byte from this+0x690-gated virtual call.
unsigned char SkyrimVM::IsCompletelyFrozen() {
    SKD_FN(1409dafe0);
    unsigned char result = 0;  // src: GUESS (high)
    unsigned* lock = (unsigned*)&this->frozenLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    if (*((char*)&this->isFrozen)) {
        BSScript__IVirtualMachine* debugIface = this->impl;  // src: GUESS (medium)
        result = debugIface->IsCompletelyFrozen();
    }
    if (lock) {
        _mm_lfence();
        // owner tid at +0, recursion count at +4
        if (*lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                return result;
            }
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
    }
    return result;
}

// sub_1406e58a0  name: SkyrimVM::CallDebugInterface  // src: GUESS (confidence: low) (refcounted debugInterface from global VM, vtable+0x90 call, then release and delete at zero)
// static
long long SkyrimVM::CallDebugInterface() {
    SKD_FN(1406e58a0);
    BSScript__IVirtualMachine* debugIface = 0;  // src: GUESS (medium) (object cached at debugInterface, refcounted)
    BSScript__IVirtualMachine* heldIface = 0;  // src: GUESS (medium) (copy of debugIface used for final release)
    char guard;  // src: GUESS (low) (stack buffer passed by address to lock helpers)
    GameVM_pInstance->DispatchPostRenderCalls(kFloat_0p5_copy3);
    BSScript__IVirtualMachine* cached = GameVM_pInstance->impl;  // src: GUESS (low)
    if (cached) {
        debugIface = cached;
        _InterlockedIncrement((volatile long*)&cached->_refCount);  // take a reference before the call
        heldIface = cached;
    }
    char* token = JobListManager_GetJobList((char*)1);  // src: GUESS (low) (handle returned by helper)
    ((char* (*)(char*, char*))sub_140ebb430)(&guard, token);
    debugIface->TasksToJobs(token);
    sub_140ebb440(&guard);
    BSJobs_JobList_Submit((void**)token, 0, 0);
    TaskGroupHandle_Wait(token);
    sub_140ebb260(token);
    unsigned int prevRefCount = _InterlockedExchangeAdd((volatile long*)&debugIface->_refCount, -1);  // src: GUESS (high) (InterlockedExchangeAdd returns previous count)
    if (prevRefCount == 1)
        return ((long long (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)heldIface)->__vecDelDtor)(heldIface, 1);  // last reference: delete
    return prevRefCount;  // src: GUESS (low)
}

// sub_1409e1ac0  name: SkyrimVM::EndSaveLoad  // src: LE_MAP (?EndSaveLoad@SkyrimVM@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.3)
// sub_1409e1ac0: if this->[0x218] is set, call its vslot 0x30 then vslot 0x28; run sub_1409e27f0 and sub_1409bc370(this+0x3a8); tail-call sub_1409daee0(this, 0).
unsigned int SkyrimVM::EndSaveLoad() {
    SKD_FN(1409e1ac0);
    BSScript__IVMSaveLoadInterface* child = this->saveLoadInterface;  // src: GUESS (medium)
    if (child) {
        // vslot 0x30 and 0x28 are called on the same object, in this order
        child->Unk_06();
        BSScript__IVMSaveLoadInterface* obj = this->saveLoadInterface;  // src: GUESS (medium)
        obj->CleanupSave();
    }
    this->RegisterForAllGameEvents();
    sub_1409bc370(&this->objectBindPolicy);
    return this->Freeze(0);
}

// sub_1406e5790  name: SkyrimVM::SwapPostRenderQueueAndWait_Job  // src: GUESS (confidence: high) (SkyrimVM::SwapPostRenderQueueAndWait with a time budget of 0)
// sub_1406e5790: tail-calls sub_1409d8440(DAT_1421a36e0, 0.0f /*xmm1*/).
// static
long long SkyrimVM::SwapPostRenderQueueAndWait_Job() {
    SKD_FN(1406e5790);
    return SkyrimVM_DispatchRenderSafeCalls((char*)GameVM_pInstance, 0.0f);
}

// sub_1409e12d0  name: SkyrimVM::SendAnimationEventUnregisteredEvent  // src: LE_MAP (?SendAnimationEventUnregisteredEvent@SkyrimVM@@QBEX_KIABVBSFixedStringCI@@@Z, matched by unique string "OnAnimationEventUnregistered")
// sub_1409e12d0: dispatches OnAnimationEventUnregistered to the VM for a resolved form
void SkyrimVM::SendAnimationEventUnregisteredEvent(uint64_t handle /* src: GUESS (medium) */, unsigned int formId /* src: GUESS (medium) */, void* const* eventArgs /* src: GUESS (medium) */) {
    SKD_FN(1409e12d0);
    TESForm* form = TESForm_GetFormByNumericID(formId);
    if (form) {
        TESObjectREFR* ref = form->AsReference2();
        if (ref) {
            if (SkyrimVM_SendAnimationEventUnregisteredEvent_guard > boot_tls2a08) {
                InitGuard ig(&SkyrimVM_SendAnimationEventUnregisteredEvent_guard);
                if (SkyrimVM_SendAnimationEventUnregisteredEvent_guard == -1) {
                    BSFixedString_ctor_b0f90(&g_strOnAnimationEventUnregistered, "OnAnimationEventUnregistered");
                    crt_atexit(dtor_1417ae130);
                } else {
                    ig.g = nullptr;
                }
            }
            TagScope_1409e12d0 scope(0x14);
            BSScript__IVirtualMachine* vm = this->impl;
            AnimationEventArguments args((void*)ref, eventArgs, vm);
            vm->SendEvent(handle, &g_strOnAnimationEventUnregistered, &args);
        }
    }
}

// sub_1409e19e0  name: SkyrimVM::StartSaveLoad  // src: LE_MAP (?StartSaveLoad@SkyrimVM@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 7.6)
// Waits for the VM freeze with a timeout (30000 scaled), reports on timeout, then cleans up and tail-calls.
long long SkyrimVM::StartSaveLoad() {
    SKD_FN(1409e19e0);
    unsigned char timedOut = 0;  // src: GUESS (medium) set once the wait times out
    this->Freeze(1);
    long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) timestamp before the wait
    long long timeoutTicks = BSPrecisionTimer_fFrequencyMS * kFloat_30000;  // src: GUESS (medium) scaled timeout
    while (!SkyrimVM_IsCompletelyFrozen(this)) {
        if (timedOut)
            break;
        this->Update(0.0f);
        this->impl->UpdateTasklets(0.0f);
        if (BSPrecisionTimer_GetTimer() - startTime > timeoutTicks) {
            BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)&this->logger, str_ErrorVMTimedOutWhileWaitingToFreezeSaveWill, 2);
            timedOut = 1;
        }
    }
    sub_1409bc300((SkyrimScript__ObjectBindPolicy*)&this->objectBindPolicy);
    return RegisterScriptEventSinks((char*)this);
}

// sub_1409e1b20  name: SkyrimVM::SaveGame  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; SkyrimVM::SaveGame: saves the scripts if the VM stands still, else it reports the error by the string; the save of the global data calls it)
// sub_1409e1b20: Papyrus script save-data gate; warns on unfrozen VM, else saves script data via vtable.
long long SkyrimVM::SaveGame(SaveStorageWrapper* stream /* src: GUESS (low) */) {
    SKD_FN(1409e1b20);
    long long saveResult /* src: GUESS (medium) */ = SkyrimVM_IsCompletelyFrozen(this);
    if ((unsigned char)saveResult) {
        if (this->saveLoadInterface) {
            // simulatedMode on the global save manager selects whether the script data is kept
            unsigned char unk120Flag /* src: GUESS (medium) */ = pSaveLoadManager->simulatedMode;
            saveResult = SkyrimVM_SaveGameImpl(this, stream, unk120Flag);  // src: GUESS (low)
            if (!(unsigned char)saveResult)
                BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)&this->logger, str_ErrorsOccurredWhileSavingThePapyrusSaveGame, 2);
            if (!unk120Flag)
                return ((long long (*)(void*))(*(const BSScript__IVMSaveLoadInterface_vtbl**)this->saveLoadInterface)->CleanupSave)(this->saveLoadInterface);
        }
    } else {
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)&this->logger, str_SomeoneTriedToSaveWithoutFreezingThePapyrus, 2);
        char* scriptData /* src: GUESS (medium) */ = (char*)this->saveLoadInterface;
        if (scriptData) {
            (*(void (**)(void*, void*))(*(char**)scriptData + 0x18))(scriptData, stream);
            return Stream_WriteU16(stream, 0xFFFF);
        }
    }
    return saveResult;  // src: GUESS (low)
}

// sub_1409e21c0  name: SkyrimVM::GetProfiler  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; SkyrimVM::GetProfiler: gives the VM's profiler member if profiling is enabled, else null; the profiling functions of Papyrus call it)
// sub_1409e21c0: conditional offset accessor (+0x5A0) gated on DAT_1420bcb00
Struct_1409c33f0* SkyrimVM::GetProfiler() {
    SKD_FN(1409e21c0);
    if (bEnableProfiling_Papyrus)
        return (Struct_1409c33f0*)(&this->profiler);
    return nullptr;
}

// sub_1409e1560  name: SkyrimVM::SendVampireFeedEvent  // src: GUESS (confidence: medium) (builds OnVampireFeed event name and SingleActorArg, then relays it through SkyrimVM::RelayEvent)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409e1560: dispatches OnVampireFeed Papyrus event with SingleActorArgument
void SkyrimVM::SendVampireFeedEvent(BGSScene* form /* src: GUESS (medium) */, char* actor /* src: GUESS (medium) */) {
    SKD_FN(1409e1560);
    if (SkyrimVM_SendVampireFeedEvent_guard > boot_tls2a08) {
        crt_Init_thread_header(&SkyrimVM_SendVampireFeedEvent_guard);
        if (SkyrimVM_SendVampireFeedEvent_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnVampireFeed, "OnVampireFeed");
            crt_atexit(BSFixedString_Release_On_adcd0);
            crt_Init_thread_footer(&SkyrimVM_SendVampireFeedEvent_guard);
        }
    }

    TagScope_1409e1560 tag(0x14);  // src: GUESS (low)

    void* policy = &this->handlePolicy;  // src: GUESS (medium) handle policy at this+0x338
    unsigned char formType = form->formType;  // src: GUESS (high) TESForm formType at +0x1A
    void* handle = (*(void* (**)(void*, unsigned int, void*))(*(char**)policy + 0x20))(policy, formType, form);  // src: GUESS (medium)

    ActorPtr ptr(actor);  // src: GUESS (medium)
    BSScript__IVirtualMachine* vmRef = this->impl;  // src: GUESS (low)
    SingleActorArg arg(ptr, (void*)vmRef);  // src: GUESS (low)

    BSScript__IVirtualMachine* vm = this->impl;  // src: GUESS (low)
    vm->SendEvent((uint64_t)handle, &g_strOnVampireFeed, &arg);
    this->RelayEvent(handle, &g_strOnVampireFeed, &arg, 0);
}

// sub_1409e1720  name: SkyrimVM::DispatchVampirismStateChanged  // src: GUESS (confidence: medium) (builds the "OnVampirismStateChanged" event name, wraps a bool payload, and relays it through the VM )
// sub_1409e1720: dispatches OnVampirismStateChanged Papyrus event with SingleSimpleArgument<bool>
void SkyrimVM::DispatchVampirismStateChanged(void* form__p, bool isVampire /* src: GUESS (low) */) {
    SKD_FN(1409e1720);
    Struct_1409e1720_form* form /* src: GUESS (medium) */ = (Struct_1409e1720_form*)form__p;
    if (SkyrimVM_DispatchVampirismStateChanged_guard > boot_tls2a08) {
        crt_Init_thread_header(&SkyrimVM_DispatchVampirismStateChanged_guard);
        if (SkyrimVM_DispatchVampirismStateChanged_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnVampirismStateChanged, "OnVampirismStateChanged");
            crt_atexit(BSFixedString_Release_On_adce0);
            crt_Init_thread_footer(&SkyrimVM_DispatchVampirismStateChanged_guard);
        }
    }

    TagScope_1409e1720 tag(0x14);  // src: GUESS (low) scoped TLS alloc tag for the event dispatch

    void* policy = &this->handlePolicy;  // src: GUESS (medium) handlePolicy sub-object
    unsigned char formType = form->formType;  // src: GUESS (medium) form type byte
    void* handle = (*(void* (**)(void*, unsigned int, void*))(*(char**)policy + 0x20))(policy, formType, form);  // src: GUESS (medium) VMHandle from policy

    BSScript__IVirtualMachine* vm = this->impl;  // src: GUESS (high) debugInterface at 0x210
    SingleBoolArg arg(isVampire, (void*)vm);  // src: GUESS (medium) event argument wrapper

    vm->SendEvent((uint64_t)handle, &g_strOnVampirismStateChanged, &arg);
    // RelayEvent (sub_1409e3580) forwards the same event to the sinks
    this->RelayEvent(handle, &g_strOnVampirismStateChanged, &arg, 0);
}

// sub_1409ef718  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x120 and forwarding the flag to the SkyrimVM destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x120) to sub_1409f0d90.
void* SkyrimVM::Destruct_1409ef718(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef718);
    Opaque_1409ef718_a1* subobject = (Opaque_1409ef718_a1*)this;
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x120, deleteFlags);
}

// sub_1409ef7b4  name: SkyrimVM::~SkyrimVM_Adjustor_n0x180  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x180 and forwarding to the named SkyrimVM destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x180) to sub_1409f0d90
void* SkyrimVM::Destruct_1409ef7b4(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef7b4);
    Opaque_1409ef7b4_a1* subobject = (Opaque_1409ef7b4_a1*)this;
    return ((SkyrimVM_1409ef7b4 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0x180, deleteFlags);
}

// sub_1409ef7e4  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x1A0 and forwarding the flag to the SkyrimVM destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x1A0) forwarding to sub_1409f0d90.
void* SkyrimVM::Destruct_1409ef7e4(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef7e4);
    BSTEventSink* subobject = (BSTEventSink*)this;
    return ((SkyrimVM_1409ef7e4 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0x1A0, deleteFlags);
}

// sub_1409ef814  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x30 and tail-calling the named SkyrimVM destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x30) to sub_1409f0d90
void* SkyrimVM::Destruct_1409ef814(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef814);
    Opaque_1409ef814_a1* subobject = (Opaque_1409ef814_a1*)this;
    return ((SkyrimVM_1409ef814 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0x30, deleteFlags);
}

// sub_1409ef868  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x68 and forwarding the deleting-destructor flag to the named ~SkyrimVM)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1409ef868: adjustor thunk (-0x68) to sub_1409f0d90
void* SkyrimVM::Destruct_1409ef868(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef868);
    Opaque_1409ef868_a1* subobject = (Opaque_1409ef868_a1*)this;
    return ((SkyrimVM_1409ef868 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0x68, deleteFlags);
}

// sub_1409ef8a4  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x90 then tail-calling the SkyrimVM scalar deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1409ef8a4: adjustor thunk (-0x90) to scalar deleting destructor sub_1409f0d90
void* SkyrimVM::Destruct_1409ef8a4(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef8a4);
    Opaque_1409ef8a4_a1* subobject = (Opaque_1409ef8a4_a1*)this;
    return ((SkyrimVM_1409ef8a4 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0x90, deleteFlags);
}

// sub_1409ef8f8  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0xC8 and forwarding the deleting-destructor flag to SkyrimVM::~SkyrimVM)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0xC8) forwarding to sub_1409f0d90.
void* SkyrimVM::Destruct_1409ef8f8(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef8f8);
    BSTEventSink* subobject = (BSTEventSink*)this;
    return ((SkyrimVM_1409ef8f8 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0xC8, deleteFlags);
}

// sub_1409ef910  name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: high) (adjustor thunk subtracting 0xD8 and forwarding the delete flag to the named SkyrimVM destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0xD8) forwarding to sub_1409f0d90
void* SkyrimVM::Destruct_1409ef910(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef910);
    Opaque_1409ef910_a1* subobject = (Opaque_1409ef910_a1*)this;
    return ((SkyrimVM_1409ef910 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0xD8, deleteFlags);
}

// sub_1409ef934  name: SkyrimVM::~SkyrimVM_AdjustorThunk  // src: GUESS (confidence: medium) (adjusts this by -0xF0 and tail-calls the SkyrimVM deleting destructor, with a flag arg)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0xF0) to sub_1409f0d90
void* SkyrimVM::Destruct_1409ef934(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1409ef934);
    Opaque_1409ef934_a1* subobject = (Opaque_1409ef934_a1*)this;
    return ((SkyrimVM_1409ef934 * (*)(void* subobject, char deleteFlags)) SkyrimVM_dtor_f0d90)((char*)subobject - 0xF0, deleteFlags);
}

// sub_1409d8410  name: SkyrimVM::UpdateDebugInterface  // src: GUESS (confidence: low) (forwards a clamped delta-like float to a vtable slot on debugInterface; called from Main::Update)
// sub_1409d8410: forwards a clamped positive float to vfunc +0x28 on the sub-object at +0x210
void SkyrimVM::UpdateDebugInterface(float budget /* src: GUESS (medium) */) {
    SKD_FN(1409d8410);
    BSScript__IVirtualMachine* obj = this->impl;
    if (obj) {
        if (!(budget > 0.0f))
            budget = fExtraTaskletBudgetMS_Papyrus;
        obj->UpdateTasklets(budget);
    }
}

// sub_1409e1c00  name: SkyrimVM::FinishLoad  // src: GUESS (confidence: medium) (reports load errors via MessageBoxMenu, then tail-calls the loader's vfunc[6] at self+0x218)
// sub_1409e1c00: Papyrus save-game load completion; reports errors and tail-calls obj->vfunc[6].
void SkyrimVM::FinishLoad(BSMemStorage* loadArgs /* src: GUESS (low) */) {
    SKD_FN(1409e1c00);
    if (this->saveLoadInterface) {
        unsigned char hadErrors = 0;  // src: GUESS (medium) set via out-param by sub_1409e5840
        // Report load errors to the player when the loader failed or flagged problems.
        if (!this->LoadGameImpl(loadArgs, (char*)&hadErrors))
            BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)&this->logger, "Errors occurred while loading the Papyrus save game data", 3);
        if (hadErrors)
            MessageBoxMenu_Create_625f0(sSaveGameCorruptMenuMessage, (long long)sub_1409e88c0, 0, 5, 0xA, sOk, (long long)0);
        BSScript__IVMSaveLoadInterface* loadHandler = this->saveLoadInterface;  // src: GUESS (medium) object whose vfunc[6] finishes the load
        loadHandler->Unk_06();
    }
}

// sub_1409e1ca0  name: SkyrimVM::RevertGame  // src: GUESS (confidence: medium) (posts "Reverting game..." status to self+0x288, runs a reset helper, then tail-calls a loader on sel)
// sub_1409e1ca0: reverts game state; notifies self+0x288 with "Reverting game...", runs sub_1409e3fb0, tail-calls sub_1409bc3f0(self+0x3a8)
unsigned int SkyrimVM::RevertGame() {
    SKD_FN(1409e1ca0);
    // 0x288 and 0x3a8 land inside the unnamed byte blobs (logger, objectBindPolicy), so they stay as offsets
    BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)&this->logger, str_RevertingGame, 0);
    ScriptManager_ClearAll(this);
    return SkyrimScript_ObjectBindPolicy_ProcessAllBindings((SkyrimScript__ObjectBindPolicy*)&this->objectBindPolicy);
}

// sub_1409e1dd0  name: SkyrimVM::DumpRegisteredObjects  // src: GUESS (confidence: medium) (logs "real-time" and "game-time" update lists under a spinlock, visiting two registered-object conta)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1409e1dd0: log real-time and game-time registered objects under spinlock +0x724
void SkyrimVM::DumpRegisteredObjects() {
    SKD_FN(1409e1dd0);
    DumpVisitor visReal(((char*)this), 0);  // src: GUESS (medium)
    DumpVisitor visGame(((char*)this), 1);  // src: GUESS (medium)
    SpinLockGuard_1409e1dd0 lockGuard((unsigned*)&this->queuedOnUpdateEventLock);  // src: GUESS (medium)

    RefObj_1409e1dd0* realTimeLog = (RefObj_1409e1dd0*)this->impl;  // src: GUESS (medium)
    (*(void (**)(RefObj_1409e1dd0*, const char*, unsigned long long))(realTimeLog->vtable)->unk18)(
        realTimeLog, "Objects registered for real-time updates:", 0);
    sub_1409ea820(&this->queuedOnUpdateEvents, &visReal);

    RefObj_1409e1dd0* gameTimeLog = (RefObj_1409e1dd0*)this->impl;  // src: GUESS (medium)
    (*(void (**)(RefObj_1409e1dd0*, const char*, unsigned long long))(gameTimeLog->vtable)->unk18)(
        gameTimeLog, "Objects registered for game-time updates:", 0);
    sub_1409ea820(&this->queuedOnUpdateGameEvents, &visGame);
}

// sub_1409e21e0  name: SkyrimVM::ReloadScripts  // src: GUESS (confidence: medium) (logs "Starting script reload" and SUCCESS/FAILED, freezes VM, reloads listed scripts, optional save/)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e21e0: reloads VM scripts, optionally freezing/saving/restoring VM state.
void SkyrimVM::ReloadScripts(void* reloadList__p, bool saveState /* src: GUESS (medium) */) {
    SKD_FN(1409e21e0);
    Opaque_1409e21e0_reloadList* reloadList /* src: GUESS (low) */ = (Opaque_1409e21e0_reloadList*)reloadList__p;
    SkyrimVM* const self = this;  // src: GUESS (medium) same object as this
    TagScope_1409e21e0 tagScope(0x14);
    bool success = false;  // src: GUESS (high) reported by MsgGuard as SUCCESS/FAILED
    MsgGuard msgGuard{(char*)&this->logger, &success};

    ((void (*)(char* self, void* a, unsigned kind))BSScript_ErrorLogger_PostError_99d90)((char*)&this->logger, "Starting script reload...", 0);
    MemStorage* storage = nullptr;  // src: GUESS (medium) state snapshot used when saveState

    if (saveState) {
        self->Freeze(1);
        long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) timestamp for freeze timeout
        long long timeout = BSPrecisionTimer_fFrequencyMS * kFloat_30000;  // src: GUESS (medium) freeze timeout
        bool timedOut = false;  // src: GUESS (high) latched once the freeze wait expires
        if (!SkyrimVM_IsCompletelyFrozen(self)) {
            do {
                if (timedOut)
                    break;
                self->Update(0.0f);
                BSScript__IVirtualMachine* debugIface = self->impl;  // src: GUESS (low)
                ((void (*)(void*, float))(*(BSScript__IVirtualMachine_vtbl**)debugIface)->UpdateTasklets)(debugIface, 0.0f);
                if (BSPrecisionTimer_GetTimer() - startTime > timeout) {
                    ((void (*)(char* self, void* a, unsigned kind))BSScript_ErrorLogger_PostError_99d90)((char*)&this->logger, "error: VM timed out while waiting to freeze! Save will be bad.", 2);
                    timedOut = true;
                }
            } while (!SkyrimVM_IsCompletelyFrozen(self));
        }
        ((DWORD(*)(char* a1))sub_1409bc300)((char*)&this->objectBindPolicy);
        ((void (*)(char* a1))RegisterScriptEventSinks)((char*)this);
        if (!SkyrimVM_IsCompletelyFrozen(self) || !self->saveLoadInterface) {
            goto done;
        }
        {
            CounterStorage counter;
            bool counterSaved = ((bool (*)(SkyrimVM* a1, void* a2, bool a3))SkyrimVM_SaveGameImpl)(self, &counter, true);  // src: GUESS (medium) first pass result
            storage = new MemStorage(BSCounterStorage_GetSize((char*)&counter));
            if (counterSaved && ((bool (*)(SkyrimVM* a1, void* a2, bool a3))SkyrimVM_SaveGameImpl)(self, storage, false)) {
                success = true;
            } else {
                success = false;
            }
            BSScript__IVMSaveLoadInterface* pagePolicy = self->saveLoadInterface;  // src: GUESS (medium) object with vtable at +0x218
            ((void (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)pagePolicy)->CleanupSave)(pagePolicy);
        }
        if (!success) {
            goto done;
        }
    } else {
        success = true;
    }

    {
        ScriptManager_ClearAll(self);
        ScrapArray arr;  // src: GUESS (medium) list of script names to reload
        void* debugIface = self->impl;  // src: GUESS (low)
        ((void (*)(void*, void*, ScrapArray*))(*(BSScript__IVirtualMachine_vtbl**)debugIface)->CalculateFullReloadList)(debugIface, reloadList, &arr);
        for (unsigned int i = 0; i < arr.size; ++i) {  // src: GUESS (high) loop index over arr
            debugIface = self->impl;
            ((void (*)(void*, char*))(*(BSScript__IVirtualMachine_vtbl**)debugIface)->ReloadType)(debugIface, arr.data[i]);
            char buf[1024];  // src: GUESS (medium) log line buffer
            crt_sprintf_s_18990(buf, 0x400, "Reloaded %s", arr.data[i]);
            debugIface = self->impl;
            ((void (*)(void*, char*, unsigned int))(*(BSScript__IVirtualMachine_vtbl**)debugIface)->PostErrorToLogger_3)(debugIface, buf, 0);
        }
        ((unsigned int (*)(char* a1))SkyrimScript_ObjectBindPolicy_ProcessAllBindings)((char*)&this->objectBindPolicy);
        if (saveState && storage) {
            (*(void (**)(MemStorage*, unsigned int, unsigned int))(*(char**)storage + 0x18))(storage, 0, 0);
            unsigned long long dummy = (unsigned long long)storage;  // src: GUESS (low) address passed as restore key
            success = self->LoadGameImpl((BSMemStorage*)storage, (char*)&dummy);
            void* pagePolicy = self->saveLoadInterface;  // src: GUESS (medium) object with vtable at +0x218
            ((void (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)pagePolicy)->Unk_06)(pagePolicy);
        }
    }

done:
    if (saveState) {
        void* pagePolicy = self->saveLoadInterface;  // src: GUESS (medium) object with vtable at +0x218
        if (pagePolicy) {
            ((void (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)pagePolicy)->Unk_06)(pagePolicy);
            pagePolicy = self->saveLoadInterface;
            ((void (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)pagePolicy)->CleanupSave)(pagePolicy);
        }
        self->RegisterForAllGameEvents();
        ((DWORD(*)(char* a1))sub_1409bc370)((char*)&this->objectBindPolicy);
        unsigned int* lock = (unsigned int*)&this->frozenLock;  // src: GUESS (medium) recursive spin lock (owner tid, count)
        BSRecursiveLock_Lock(lock, 0);
        *(unsigned char*)&this->isFrozen = 0;
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
    if (storage) {
        ((PolymorphicObject*)storage)->DeletingDtor(1);
    }
}

// sub_1409e3c30  name: SkyrimVM::FindMatchingRef  // src: GUESS (confidence: low) (scans a counted slot array at self+0x708, matches key and two ints, refcount-swaps result into *outR)
// sub_1409e3c30: scan refcounted slot table at this+0x708 for matching entry; store into *out; return found flag
unsigned char SkyrimVM::FindMatchingRef(long long key /* src: GUESS (low) */, int matchA /* src: GUESS (low) */, int matchB /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1409e3c30);
    Struct_1409e3c30_self* self /* src: GUESS (medium) */ = (Struct_1409e3c30_self*)this;
    volatile Struct_1409e3c30_entry* entry = 0;  // src: GUESS (medium) current held entry
    volatile long* oldRef = *outRef;  // src: GUESS (medium) previously stored ref
    unsigned char result;  // src: GUESS (high) found flag
    unsigned idx;  // src: GUESS (high) slot index

    // drop the previously stored ref before rescanning
    if (oldRef) {
        *outRef = 0;
        if (_InterlockedExchangeAdd(oldRef, 0xFFFFFFFF) == 1)
            rel_obj(oldRef);
    }
    for (idx = 0;; ++idx) {
        result = 0;
        if (idx == self->count)
            break;
        volatile long** slots = (volatile long**)self->queuedLOSEventChecks;  // src: GUESS (medium) slot table
        volatile long* slotRef = slots[idx];  // src: GUESS (medium) candidate entry
        // swap the held entry for the candidate, adjusting refcounts on both
        if (slotRef != &entry->refCount) {
            volatile long* prevEntry = &entry->refCount;  // src: GUESS (medium) entry being released
            entry = (Struct_1409e3c30_entry*)slots[idx];
            if (slotRef)
                _InterlockedIncrement(slotRef);
            if (prevEntry && _InterlockedExchangeAdd(prevEntry, 0xFFFFFFFF) == 1)
                rel_obj(prevEntry);
        }
        if (((Struct_1409e3c30_entry_2*)entry)->key == key &&
            *(int*)&entry->unk10 == matchA &&
            *(int*)&entry->unk14 == matchB) {
            result = 1;
            volatile long* curRef = *outRef;  // src: GUESS (medium) ref currently in *out
            // replace *out with the matched entry, taking a new ref and releasing the old one
            if (&entry->refCount != curRef) {
                if (entry)
                    _InterlockedIncrement(&entry->refCount);
                *outRef = &entry->refCount;
                if (curRef && _InterlockedExchangeAdd(curRef, 0xFFFFFFFF) == 1)
                    rel_obj(curRef);
            }
            break;
        }
    }
    if (entry && _InterlockedExchangeAdd(&entry->refCount, 0xFFFFFFFF) == 1)
        rel_obj(&entry->refCount);
    return result;
}

// sub_1409e4ff0  name: SkyrimVM::WriteBlockSize  // src: GUESS (confidence: low) (locks a1+0x8908, writes a 4-byte size end minus start to stream a2 with optional byteswap, then unlo)
// Locked 4-byte stream write (optional byteswap, direct-buffer or vcall fallback), then lock release.
bool SkyrimVM::WriteBlockSize(void* stream__p) {
    SKD_FN(1409e4ff0);
    Struct_1409e4ff0_serializer* serializer /* src: GUESS (low) */ = (Struct_1409e4ff0_serializer*)this;
    Struct_1409e4ff0_stream* stream /* src: GUESS (low) */ = (Struct_1409e4ff0_stream*)stream__p;
    Struct_1409e4ff0_lock* lock = (Struct_1409e4ff0_lock*)&serializer->userLogMapLock;  // src: GUESS (medium)
    char* lockAcquire = (char*)&serializer->userLogMapLock;  // src: GUESS (medium)
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lockAcquire, 0);
    char* stringRecords = (char*)&serializer->stringTable;  // src: GUESS (low)
    unsigned int blockSize = serializer->capacity - serializer->freeCount;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {flagRecord +0x0, streamRef +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v11[0x8 + 0x10];
    using slf_v11_t0 = unsigned char[8];
    slf_v11_t0& flagRecord = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v11_t1 = void*;
    slf_v11_t1& streamRef = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v11_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    int writeResult;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)
    if (stream->swapBytes) {
        // stream requests big-endian block sizes
        blockSize = _byteswap_ulong(blockSize);
        lock = (Struct_1409e4ff0_lock*)lockAcquire;
    }
    if (stream->useStreamBuffer && stream->streamBuffer) {
        // direct buffer path: write the size without a virtual call
        writeResult = BSStorage_PrepareStreamBuffer(stream, 4);
        ok = writeResult == 0;
        if (writeResult)
            goto LABEL_9;
        Struct_1409e4ff0_buffer* buffer = stream->streamBuffer;  // src: GUESS (medium)
        *(unsigned int*)buffer->writePos = blockSize;
        *(unsigned long long*)&buffer->writePos += 4;
    } else {
        // fallback: stream's own write vcall
        writeResult = (*(int (**)(void*, unsigned long long, unsigned int*))(stream->vtbl)->unk28)(stream, 4, &blockSize);
    }
    ok = writeResult == 0;
LABEL_9:
    result = ok;
    if (!writeResult) {
        flagRecord[0] = 1;
        streamRef = stream;
        sub_1409eb170(stringRecords, flagRecord);
        result = flagRecord[0] != 0;
    }
    if (lock) {
        _mm_lfence();
        if (lock->ownerThread == (int)GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                return result;
            }
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return result;
}

// sub_1409e5540  name: SkyrimVM::Save  // src: GUESS (confidence: low) (writes count word to stream, then visits list entries under a per-object lock)
// Serializes a 32-bit length word (optionally byte-swapped) then visits registered entries under a per-object lock.
unsigned char SkyrimVM::Save(BSScript__IHandleReaderWriter* visitor /* src: GUESS (medium) */, SaveStorageWrapper* streamArg /* src: GUESS (medium) */) {
    SKD_FN(1409e5540);
    SkyrimVM* self = this;
    SaveStorageWrapper* streamBase = streamArg;  // src: GUESS (low)
    unsigned length;  // src: GUESS (medium)
    int status;  // src: GUESS (medium)
    unsigned char visitResult;  // src: GUESS (medium)
    int prevVisitResult;  // src: GUESS (low)
    unsigned long long argFlags = 0xFFFFFFFFFFFFFFFEull;  // src: GUESS (low)

    // Lock is released on every exit path by the guard's destructor.
    LockRelease lockGuard{(unsigned*)&self->registeredStatsEventsLock};  // src: GUESS (low)
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&self->registeredStatsEventsLock, 0);
    length = self->registeredStatsEvents.capacity - self->registeredStatsEvents.free;
    if (streamBase->swapBytes) {
        length = _byteswap_ulong(length);
    }
    if (streamBase->useStreamBuffer && streamBase->streamBuffer) {
        status = BSStorage_PrepareStreamBuffer(streamBase, 4);  // src: GUESS (low)
        if (status == 0) {
            SaveBufferedWriter* bufferedWriter = (SaveBufferedWriter*)(streamBase->streamBuffer);  // src: GUESS (medium)
            *(unsigned*)(bufferedWriter->cursor) = length;
            *(char**)&bufferedWriter->cursor += 4;
        }
    } else {
        status = ((int (*)(void*, __int64, unsigned*))(*(SaveStorageWrapper_vtbl**)streamArg)->Write)(streamArg, 4, &length);
    }
    visitResult = (status == 0);

    if (status == 0) {
        visitResult = 1;
        prevVisitResult = 1;
        Struct_1409e5540_cur* cur = nullptr;  // src: GUESS (medium)
        char* entriesEnd = nullptr;  // src: GUESS (medium)
        char* visitEnd = nullptr;  // src: GUESS (medium)
        char* entries = (char*)self->registeredStatsEvents.entries;  // src: GUESS (medium)
        if (entries) {
            entriesEnd = entries + 0x10ull * self->registeredStatsEvents.capacity;
            cur = (Struct_1409e5540_cur*)entries;
            unsigned char foundEntry = 0;  // src: GUESS (medium)
            do {
                if ((char*)cur >= entriesEnd) break;
                if (cur->next)
                    foundEntry = 1;
                else
                    ++cur;
            } while (!foundEntry);
            visitEnd = entries + 0x10ull * self->registeredStatsEvents.capacity;
        }
        int continueVisiting = 1;  // src: GUESS (low)
        while ((char*)cur != visitEnd) {
            if (!continueVisiting) break;
            visitResult = ((unsigned char (*)(void*, void*, void*, __int64, unsigned long long, int))(*(BSScript__IHandleReaderWriter_vtbl**)visitor)->WriteHandle)(
                visitor, streamArg, *(void**)cur, 1, argFlags, prevVisitResult);
            prevVisitResult = visitResult;
            continueVisiting = visitResult != 0;
            do {
                ++cur;
            } while ((char*)cur < entriesEnd && !cur->next);
        }
    }
    return visitResult;  // src: GUESS (low)
}

// sub_1409e6b70  name: SkyrimVM::LoadEntryMap  // src: GUESS (confidence: low) (reads count-prefixed refcounted entries from a stream under a spinlock into a map at vm+0x8960)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e6b70: deserializes a map of refcounted dual-set entries under a spinlock
bool SkyrimVM::LoadEntryMap(BSScript__IHandleReaderWriter* loader /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1409e6b70);
    SpinLockGuard_1409e6b70 lockGuard((unsigned*)&this->InventoryEventFilterMapLock);

    volatile unsigned count = 0;  // src: GUESS (medium)
    bool ok = ReadU32((char*)stream, &count);  // src: GUESS (medium)

    unsigned n = count;  // src: GUESS (medium)
    if (n && !this->InventoryEventFilterMap.entries && !this->InventoryEventFilterMap.capacity) {
        unsigned cap = 1;  // src: GUESS (medium)
        int bits = 31;
        while (cap < n) {
            if (!bits--)
                break;
            cap += cap;
        }
        Struct_1409e6b70* mem = (Struct_1409e6b70*)sub_1409f1130(((Struct_1409e6b70_vm*)this)->allocator, cap);  // src: GUESS (medium)
        this->InventoryEventFilterMap.entries = mem;
        if (mem) {
            this->InventoryEventFilterMap.capacity = cap;
            this->InventoryEventFilterMap.free = cap;
            this->InventoryEventFilterMap.good = cap;
            if (cap) {
                uint64_t* p = &mem->unk10;  // src: GUESS (low)
                do {
                    *p = 0;
                    p += 3;
                    --cap;
                } while (cap);
            }
        }
    }

    BSScript__IVirtualMachine* subObj = this->impl;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* ctx = (BSScript__IObjectHandlePolicy*)subObj->GetObjectHandlePolicy1();  // src: GUESS (low)
    unsigned long long key = ctx->EmptyHandle();  // src: GUESS (low)

    unsigned idx = 0;  // src: GUESS (high)
    if (ok) {
        do {
            if (idx >= count)
                break;
            ok = loader->ReadHandle(stream, &key);
            if (ok) {
                EntryPtr node(new EntryNode());
                EntryNode* raw = node.ptr;  // src: GUESS (medium)

                volatile unsigned count1;  // src: GUESS (medium)
                volatile unsigned count2 = 0;  // src: GUESS (medium)
                if (!ReadU32((char*)stream, &count1) || !ReadU32((char*)stream, &count2)) {
                    ok = false;
                } else {
                    unsigned firstCount = count1;  // src: GUESS (medium)
                    unsigned secondCount = count2;  // src: GUESS (medium)
                    ok = true;
                    int val = 0;  // src: GUESS (low)
                    for (unsigned i = 0; i < firstCount; ++i) {
                        ok = SkyrimScript_ReadFormIDFromSave(stream, &val);
                        if (ok)
                            BSTHashSet_Insert(raw->set1, (unsigned*)&val);
                        if (!ok)
                            break;
                    }
                    if (ok) {
                        for (unsigned i = 0; i < secondCount; ++i) {
                            ok = SkyrimScript_ReadFormIDFromSave(stream, &val);
                            if (ok)
                                BSTHashSet_Insert(raw->set2, (unsigned*)&val);
                            if (!ok)
                                break;
                        }
                        if (ok && (((Struct_1409e6b70_set1*)raw->set1)->capacity != ((Struct_1409e6b70_set1*)raw->set1)->freeCount ||
                                   ((Struct_1409e6b70_set1*)raw->set2)->capacity != ((Struct_1409e6b70_set1*)raw->set2)->freeCount)) {
                            BSScatterTable_Insert_ebc00((char*)SCATTER_BODY(&this->InventoryEventFilterMap), &key, (volatile long**)&node.ptr);
                        }
                    }
                }
            }
            ++idx;
        } while (ok);
    }

    return ok;
}
