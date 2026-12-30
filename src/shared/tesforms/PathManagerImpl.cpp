// PathManagerImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathManagerImpl.h
#include "types/PathManagerImpl.h"
#include "polymorphic_object.h"
#include "types/Struct_140ec3aa0.h"
#include "types/MemoryManager.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "types/NiNode.h"
#include "types/BSTMessageQueue.h"
#include "types/NiRefObject.h"
#include "types/Struct_1411f6c20.h"
#include "types/Struct_141207fd0.h"
#include "types/PathingTaskData.h"
#include "types/Struct_1411f59b0.h"
#include "types/BSTaskletGroupData.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_TaskArray_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TaskArray_t {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1411f56a0_taskData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411f56a0_taskData {
    unsigned char _pad_0[0xBA];
    unsigned char requestFlags;  // BA  src: GUESS (medium)
};
}
namespace {
// Struct_1411f56a0_SmartPtr_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411f56a0_SmartPtr_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
static_assert(sizeof(Struct_1411f56a0_SmartPtr_p) == 0x30, "Struct_1411f56a0_SmartPtr_p layout");
}
struct BSTasklet;
struct BSTaskletManager;
struct MemoryManager;
// Opaque_1411f56a0_out_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f56a0_out_slot;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_AttachTask(BSTaskletManager* a, void* b, BSTasklet* c, int d);  // 140ec3a50
extern "C" void BSTasklet_dtor(void* a);  // 140ec3ce0
extern "C" void* PathingTaskData_ctor_f4070(void* mem, void* ref30Arg, void* ref80Arg);  // 1411f4070
extern "C" void PathManagerImpl_ProcessTaskletMessages_f6910(void* self);  // 1411f6910
extern "C" void PathManagerImpl_ProcessTaskletMessages(char* table, long long* key, void* val, void* slot);  // 1411f7210
extern "C" bool BSTHashMap_Erase_f82d0(char* m, long long* key);  // 1411f82d0
extern "C" unsigned int DAT_1420d4050;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141866280[];
namespace {

struct TaskObj {
    char pad[0x90];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline TaskObj(void* a2, void* a3) {
        PathingTaskData_ctor_f4070(this, a2, a3);
    }
};

struct SmartPtr {
    void* p;
    __forceinline SmartPtr(void* v) : p(v) {
        if (p)
            _InterlockedIncrement((volatile long*)((Struct_1411f56a0_SmartPtr_p*)p)->unk28);
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1411f56a0_SmartPtr_p*)p)->unk28, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct Tasklet {
    void* vftable;
    void* task;
    __forceinline Tasklet(void* t) : vftable(vtbl_141866280), task(t) {}
    __forceinline ~Tasklet() {
        BSTasklet_dtor(&vftable);
    }
};

struct ReadLockGuard {
    char* lock;
    __forceinline ReadLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct WriteLockGuard {
    char* lock;
    __forceinline WriteLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~WriteLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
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

struct Bucket {
    unsigned long long key;
    void* val;
    Bucket* next;
};

}
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_1411f59b0_DAT_143350a08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f59b0_DAT_143350a08 {
    unsigned char _pad_0[0x8];
    char* sceneNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f59b0_DAT_143350a08) == 0x10, "Struct_1411f59b0_DAT_143350a08 layout");
}
// Opaque_140659a50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140659a50_arg;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" char* BSTArrayBase_ctor(void* arrayBase);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* arrayBase);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapAlloc);  // 140ce11f0
extern "C" int sub_1411f6ed0(void* container, void* functor);
extern "C" void sub_1411f4940(void* task);
extern "C" void BSJobs_JobList_AddJob(void* pool, void* fn, void* arg, int a4);  // 140ebb070
extern "C" void NiAVObject_Update(NiAVObject* obj, NiUpdateData* arg);  // 140ee0930
extern "C" char* DAT_143350a08;
namespace {
struct SpinLock {
    unsigned owner;
    long count;
};

__forceinline void Unlock(SpinLock* l) {
    _mm_lfence();
    if (l->owner == GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}

struct SpinGuard {
    SpinLock* l;
    __forceinline SpinGuard(SpinLock* x) : l(x) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~SpinGuard() {
        if (l) Unlock(l);
    }
};

struct LockGuard {
    void* l;
    __forceinline LockGuard(void* x) : l(x) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};

struct ScrapAlloc {
    void* heap;
    char** data;
    unsigned capacity;
    __forceinline ScrapAlloc() : heap(0), data(0), capacity(0) {}
};

struct ArrayBase {
    unsigned size;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct TaskArray {
    ScrapAlloc alloc;
    ArrayBase base;
    __forceinline ~TaskArray() {
        if (alloc.data) {
            char** it = alloc.data;
            for (unsigned long long n = base.size; n; --n, ++it) {
                char* t = *it;
                if (t && _InterlockedExchangeAdd((volatile long*)&((Struct_TaskArray_t*)t)->unk28[0], -1) == 1)
                    ((PolymorphicObject*)t)->DeletingDtor(1);
            }
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

struct Collector {
    TaskArray* out;
};

struct ItemPtr {
    char* p;
    __forceinline ~ItemPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

struct Payload {
    float f;
    int i;
};

__forceinline bool Pop(char* queue, ItemPtr* out) {
    return ((BSTMessageQueue*)queue)->TryPop((void*)out);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
namespace {
// Struct_1411f5e60_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5e60_self_3 {
    unsigned char _pad_0[0x10A4];
    unsigned int mapCapacity;  // 10A4  src: GUESS (medium)
    unsigned char _pad_10A8[0x8];
    void* mapSentinel;  // 10B0  src: GUESS (medium)
    unsigned char _pad_10B8[0x8];
    void* mapEntries;  // 10C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5e60_self_3) == 0x10C8, "Struct_1411f5e60_self_3 layout");
}
namespace {
// Struct_1411f5e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5e60_self {
    unsigned char _pad_0[0x10A4];
    unsigned int unk10A4;  // 10A4
    unsigned char _pad_10A8[0x8];
    void* unk10B0;  // 10B0
    unsigned char _pad_10B8[0x8];
    void* unk10C0;  // 10C0
};
static_assert(sizeof(Struct_1411f5e60_self) == 0x10C8, "Struct_1411f5e60_self layout");
}
extern "C" unsigned int PathingTaskData_GetRayCastPath(void* self, void* key0, void* key1, void* a4);  // 1411f4b40
// 1411f4b40
namespace {

struct RefObj {
    void (**vftable)(RefObj*, unsigned);
    char pad[0x20];
    volatile long refCount;
};

struct SmartPtr_1411f5e60 {
    RefObj* p;
    __forceinline SmartPtr_1411f5e60() : p(nullptr) {}
    __forceinline ~SmartPtr_1411f5e60() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct LockGuard_1411f5e60 {
    unsigned* lock;
    __forceinline LockGuard_1411f5e60(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_1411f5e60() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct Node {
    uint64_t key;
    RefObj* val;
    Node* next;
};

}
struct PathingTaskData;
namespace {
// Struct_1411f5f80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5f80_entry {
    unsigned long long request;           // 00  src: GUESS (medium)
    char* entryObj;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5f80_entry) == 0x18, "Struct_1411f5f80_entry layout");
}
extern "C" unsigned int PathingTaskData_GetRayCastPathToNavmesh(PathingTaskData* a, void* b, void* c, void* d, unsigned char e);  // 1411f4e90
// 1411f4e90
namespace {
struct LockGuard_1411f5f80 {
    char* p;
    ~LockGuard_1411f5f80() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1411f60b0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f60b0_base {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x14];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned int unk48;                 // 48
};
static_assert(sizeof(Struct_1411f60b0_base) == 0x4C, "Struct_1411f60b0_base layout");
}
extern "C" unsigned int PathManagerImpl_RequestPause(void* p);  // 1411f60b0
extern "C" void PathManagerImpl_Update(void* p, void* q);  // 1411f59b0
// 1411f59b0
namespace {
struct LockGuard_1411f6150 {
    char* self;  // src: GUESS (medium) object whose lock at +0x40 is released on scope exit
    ~LockGuard_1411f6150() {
        // lock word: owner thread id at +0, recursion count at +4
        char* lock = self + 0x40;  // src: GUESS (high) lock block address
        if (lock) {
            _mm_lfence();
            if (*(unsigned*)lock == GetCurrentThreadId()) {
                if (*(long*)(lock + 4) == 1) {
                    *(unsigned*)lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 4));
                }
            }
        }
    }
};
}
namespace {
// Struct_1411f6230_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6230_lockState {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6230_lockState) == 0x8, "Struct_1411f6230_lockState layout");
}
namespace {
// Struct_1411f6330_recLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6330_recLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6330_recLock) == 0x8, "Struct_1411f6330_recLock layout");
}
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a30
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a80
extern "C" void ClearDataMapFunctor_call(void* self, void* out, bool flag);  // 1411f7070
extern "C" void BSTHashMap_Resize_f7f50(char* m);  // 1411f7f50
// 1411f7f50
namespace {
struct RefObj_1411f7210 {
    void (**vtbl)(RefObj_1411f7210*, int);  // src: GUESS (medium)
    char pad[0x20];
    volatile long refCount;  // src: GUESS (high) (_InterlockedIncrement target)
};

struct Entry {
    unsigned long long key;  // src: GUESS (medium)
    RefObj_1411f7210* val;  // src: GUESS (medium)
    Entry* next;  // src: GUESS (high) (bucket chain link)
};
}
namespace {
// Struct_1411f5ce0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5ce0_self {
    unsigned char _pad_0[0x50];
    unsigned char altSlot[0x820];         // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char mainSlot[0x8];          // 870  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411f5ce0_self) == 0x878, "Struct_1411f5ce0_self layout");
}
// Opaque_1411f5ce0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f5ce0_self;
// Opaque_1411f5ce0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f5ce0_unused;
namespace {
// Struct_1411f5d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5d60_self {
    unsigned char _pad_0[0x10A4];
    unsigned int capacity;  // 10A4  src: GUESS (medium)
    unsigned char _pad_10A8[0x8];
    void* sentinel;  // 10B0  src: GUESS (low)
    unsigned char _pad_10B8[0x8];
    void* table;  // 10C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f5d60_self) == 0x10C8, "Struct_1411f5d60_self layout");
}
// 140ce3510
namespace {

struct RefObj_1411f5d60 {
    void (**vftable)(RefObj_1411f5d60*, unsigned);
    char pad[0x20];
    volatile long refCount;
    char pad2[0x5D];
    unsigned char flag89;
};

struct SmartPtr_1411f5d60 {
    RefObj_1411f5d60* p;
    __forceinline SmartPtr_1411f5d60() : p(nullptr) {}
    __forceinline ~SmartPtr_1411f5d60() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vftable[0](p, 1);
        }
    }
};

struct LockGuard_1411f5d60 {
    unsigned* lock;
    __forceinline LockGuard_1411f5d60(unsigned* l) : lock(l) {
        ((void (*)(unsigned* lock))BSReadWriteLock_LockForRead)(l);
    }
    __forceinline ~LockGuard_1411f5d60() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct Node_1411f5d60 {
    uint64_t key;
    RefObj_1411f5d60* val;
    Node_1411f5d60* next;
};

}
namespace {
// Struct_1411f6550_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6550_lockState {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6550_lockState) == 0x8, "Struct_1411f6550_lockState layout");
}

// sub_1411f56a0  name: PathManagerImpl::BuildPath  // src: LE_MAP (?BuildPath@PathManagerImpl@@QAE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSActorPathingMessageQueue@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f56a0: Enqueues a tasklet in the scatter table, flushing first if key is already present.
char PathManagerImpl::BuildPath(void** taskData /* src: GUESS (low) */, void** taskArg /* src: GUESS (low) */) {
    SKD_FN(1411f56a0);
    Struct_140ec3aa0* self /* src: GUESS (high) */ = (Struct_140ec3aa0*)this;
    if (self->requestMapCapacity - self->unk10A8 >= iMaxQueuedPathingRequests_Pathfinding &&
        (((Struct_1411f56a0_taskData*)(*taskData))->requestFlags & 0x40) == 0) {
        return 0;
    }

    void* task = new TaskObj(((unsigned long long*)taskData), (void*)taskArg);  // src: GUESS (medium)
    SmartPtr sp(task);
    Tasklet tasklet(task);

    unsigned long long key = (unsigned long long)*taskData;  // src: GUESS (medium)
    s64 key_local = key;  // src: GUESS (medium)
    char* rwlock = (char*)&self->requestMapLock[0];  // src: GUESS (medium)

    bool found = false;  // src: GUESS (medium)
    {
        ReadLockGuard rlg(rwlock);
        unsigned int hash;
        BSCRC32_CRC_8Bytes(&hash, key);
        Bucket* buckets = (Bucket*)self->requestMapEntries;  // src: GUESS (medium)
        if (buckets) {
            Bucket* b = &buckets[hash & (self->requestMapCapacity - 1)];
            for (bool end = (b->next == nullptr); !end; end = (b == (Bucket*)self->requestMapSentinel)) {
                if (b->key == key) {
                    found = true;
                    break;
                }
                b = b->next;
            }
        }
    }

    char result = 1;  // src: GUESS (low)
    if (found) {
        {
            SpinLockGuard slg((unsigned*)&self->updateLock);
            PathManagerImpl_ProcessTaskletMessages_f6910(self);
        }
        key = key_local;
        {
            ReadLockGuard rlg2(rwlock);
            unsigned int hash2;
            BSCRC32_CRC_8Bytes(&hash2, key);
            Bucket* buckets = (Bucket*)self->requestMapEntries;
            result = 1;
            if (buckets) {
                Bucket* b = &buckets[hash2 & (self->requestMapCapacity - 1)];
                for (bool end = (b->next == nullptr);; end = (b == (Bucket*)self->requestMapSentinel)) {
                    result = 1;
                    if (end)
                        break;
                    if (b->key == key) {
                        result = 0;
                        break;
                    }
                    b = b->next;
                }
            }
        }
    }

    if (result) {
        Opaque_1411f56a0_out_slot* out_slot;  // src: GUESS (low)
        {
            WriteLockGuard wlg(rwlock);
            PathManagerImpl_ProcessTaskletMessages((char*)&self->unk10A0[0], &key_local, &sp.p, &out_slot);
        }
        BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (medium)
        result = BSTaskletManager_AttachTask(mgr, self, (BSTasklet*)&tasklet, 0);
        if (!result) {
            WriteLockGuard wlg2(rwlock);
            BSTHashMap_Erase_f82d0((char*)&self->unk1098[0], &key_local);
        }
    }

    return result;
}

// sub_1411f59b0  name: PathManagerImpl::Update  // src: FO4_PDB (?Update@PathManagerImpl@@QEAAXPEAVJobList@BSJobs@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 5.8)
// sub_1411f59b0 -- per-frame update of a task/queue manager, all under its recursive spin lock at +0x40
// (lock sub_1401b4d80, inline unlock).  State machine on the dword at +0x28:
//   0: collect the pending tasks of the container at +0x10a0 into a scrap array of ref-counted pointers
//      (sub_1411f6ed0 with a functor holding &array) while holding the lock at +0x1090 (sub_140ce3250/
//      sub_140ce3510); run each through sub_1411f4940 -- dispatched via job list `pool` (sub_140ebb070) when
//      there is more than one task and a pool was given, else called inline; then release the array
//      (refcount at +0x28, vfunc 0 = deleting dtor).
//   1: under the spin lock at +0x30: if the counter at +0x38 is 0 -> state 2, else ++[+0x2c].
//   3: qword store 0 at +0x28 (state and +0x2c).
// Then sub_1411f6910(this) and drain two queues (vtable +0x20 = pop into an NiPointer): items from +0x870 go to
// renderer vfunc 0x1c0, items from +0x50 to vfunc 0x1a8(item, true) of *(DAT_143350a08 + 8); if any item was
// popped, sub_140ee0930(that object, &{0.0f, 0}).
void PathManagerImpl::Update(void* pool__p) {
    SKD_FN(1411f59b0);
    Struct_140ec3aa0* self = (Struct_140ec3aa0*)this;
    Opaque_140659a50_arg* pool = (Opaque_140659a50_arg*)pool__p;
    SpinGuard guard((SpinLock*)&self->updateLock);
    switch (self->pauseState) {
    case 0: {
        TaskArray tasks;
        {
            LockGuard lg((char*)&self->requestMapLock[0]);
            Collector c = {&tasks};
            sub_1411f6ed0(&self->unk10A0[0], &c);
            if (tasks.base.size > 1 && pool) {
                for (unsigned i = 0; i < tasks.base.size; ++i)
                    BSJobs_JobList_AddJob(pool, (void*)sub_1411f4940, tasks.alloc.data[i], 0);
            } else {
                for (unsigned i = 0; i < tasks.base.size; ++i)
                    sub_1411f4940(tasks.alloc.data[i]);
            }
        }
        break;
    }
    case 1: {
        SpinGuard g2((SpinLock*)&self->unk30);  // second lock, taken after the state-0 work
        if ((int)self->unk38 == 0)
            self->pauseState = 2;
        else
            ++self->unk2C;
        break;
    }
    case 2:
        break;
    case 3:
        *(unsigned long long*)&self->pauseState = 0;
        break;
    }
    PathManagerImpl_ProcessTaskletMessages_f6910(self);
    bool anyPopped = false;  // src: GUESS (medium) (set when either queue yields an item)
    ItemPtr item = {0};
    while (Pop((char*)&self->unk870, &item)) {
        anyPopped = true;
        char* renderer = ((Struct_1411f59b0_DAT_143350a08*)g_PathManagerImpl_Update_ptr)->sceneNode;  // src: GUESS (medium) (renderer object from global)
        ((NiNode*)renderer)->DetachChild2((NiAVObject*)item.p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    while (Pop((char*)&self->unk50, &item)) {
        anyPopped = true;
        char* renderer = ((Struct_1411f59b0_DAT_143350a08*)g_PathManagerImpl_Update_ptr)->sceneNode;  // src: GUESS (medium) (renderer object from global)
        ((NiNode*)renderer)->AttachChild((NiAVObject*)item.p, true);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (anyPopped) {
        Payload payload = {0.0f, 0};  // src: GUESS (low) (zeroed float/int argument block)
        NiAVObject_Update((NiAVObject*)((Struct_1411f59b0_DAT_143350a08*)g_PathManagerImpl_Update_ptr)->sceneNode, (NiUpdateData*)&payload);
    }
}

// sub_1411f5e60  name: PathManagerImpl::GetRayCastPath  // src: FO4_PDB (?GetRayCastPath@PathManagerImpl@@QEAA?AW4RAYCASTPATH_RESULT@@AEBV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@AEBVBSPathingLocation@@1AEAV?$BSScrapArray@VBSPathingNode@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 4.6)
// sub_1411f5e60: scatter-table lookup under lock, invoke sub_1411f4b40 on found object
unsigned PathManagerImpl::GetRayCastPath(u64* keyPtr /* src: GUESS (medium) */, uint64_t startLocation /* src: GUESS (low) */, uint64_t endLocation /* src: GUESS (low) */, Struct_1411f6c20* pathNodes /* src: GUESS (low) */) {
    SKD_FN(1411f5e60);
    PathManagerImpl* self /* src: GUESS (medium) */ = this;
    unsigned status = 2;  // src: GUESS (low)
    SmartPtr_1411f5e60 ptr;  // src: GUESS (medium)
    RefObj* raw = nullptr;  // src: GUESS (medium)
    {
        // lock held for the whole table walk; released by guard destructor
        LockGuard_1411f5e60 guard((unsigned*)&self->requestDataMapLock);  // src: GUESS (medium)
        uint64_t key = *keyPtr;  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key);
        Node* table = (Node*)(((Struct_1411f5e60_self_3*)self)->mapEntries);  // src: GUESS (medium)
        if (table) {
            unsigned mask = (((Struct_1411f5e60_self_3*)self)->mapCapacity) - 1;  // src: GUESS (medium)
            Node* node = &table[hash & mask];  // src: GUESS (medium)
            Node* sentinel = (Node*)(((Struct_1411f5e60_self_3*)self)->mapSentinel);  // src: GUESS (medium)
            for (bool empty = (node->next == nullptr); !empty; empty = (node == sentinel)) {  // src: GUESS (low)
                if (node->key == key) {
                    RefObj* found = node->val;  // src: GUESS (medium)
                    if (found) {
                        raw = found;
                        _InterlockedIncrement(&found->refCount);
                        ptr.p = found;
                    }
                    status = PathingTaskData_GetRayCastPath(raw, (void*)startLocation, (void*)endLocation, pathNodes);  // src: GUESS (low)
                    break;
                }
                node = node->next;
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1411f5f80  name: PathManagerImpl::GetRayCastPathToNavmesh  // src: FO4_PDB (?GetRayCastPathToNavmesh@PathManagerImpl@@QEAA?AW4RAYCASTPATH_RESULT@@AEBV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@AEBVBSPathingLocation@@AEAV?$BSScrapArray@VBSPathingNode@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 4.6)
// Lock-guarded table lookup at this+0x10C0; calls sub_1411f4e90 on the matched entry, then releases the entry ref.
unsigned int PathManagerImpl::GetRayCastPathToNavmesh(u64* keyPtr /* src: GUESS (medium) */, __int64 ctxA /* src: GUESS (low) */, Struct_141207fd0* ctxB /* src: GUESS (low) */, Struct_1411f6c20* ctxC /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1411f5f80);
    PathManagerImpl* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: ctxB -> Struct_141207fd0)
    PathingTaskData* entryObj = 0;  // src: GUESS (medium)
    unsigned int result = 2;  // src: GUESS (medium)
    char* lockWord = (char*)&self->requestDataMapLock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(lockWord);
    {
        LockGuard_1411f5f80 guard{lockWord};  // src: GUESS (high)
        unsigned long long key = *keyPtr;  // src: GUESS (medium)
        int hashIdx;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hashIdx, key);
        char* table = (char*)self->requestToTaskletDataMap.entries;  // src: GUESS (medium)
        if (table) {
            unsigned long long mask = (unsigned)(self->requestToTaskletDataMap.capacity - 1);  // src: GUESS (medium)
            mask &= (unsigned)hashIdx;
            Struct_1411f5f80_entry* entry = (Struct_1411f5f80_entry*)(table + 0x18 * mask);  // src: GUESS (medium)
            if (((char*)entry)[0x10] != 0) {
                for (;;) {
                    if (entry->request == key) {
                        entryObj = (PathingTaskData*)entry->entryObj;
                        if (entryObj) {
                            _InterlockedIncrement((volatile long*)&entryObj->_refCount);
                            lockWord = (char*)&self->requestDataMapLock;
                        }
                        result = PathingTaskData_GetRayCastPathToNavmesh(entryObj, (void*)ctxA, ctxB, ctxC, flag);
                        break;
                    }
                    entry = (Struct_1411f5f80_entry*)entry->next;
                    if ((char*)entry == (char*)self->requestToTaskletDataMap.sentinel) break;
                }
            }
        }
    }
    // last reference released; vtable slot 0 is the release hook
    if (entryObj && _InterlockedExchangeAdd((volatile long*)&entryObj->_refCount, -1) == 1) {
        ((void (*)(void*, unsigned char))(*(PathingTaskData_vtbl**)entryObj)->__vecDelDtor)(entryObj, 1);
    }
    return result;
}

// sub_1411f60b0  name: PathManagerImpl::RequestPause  // src: FO4_PDB (?RequestPause@PathManagerImpl@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 9.5)
// Recursive-lock release at this+0x40 with owner/count state; returns thread id or cmpxchg result.
unsigned PathManagerImpl::RequestPause() {
    SKD_FN(1411f60b0);
    Struct_140ec3aa0* self /* src: GUESS (high) TESForm instance the lock belongs to */ = (Struct_140ec3aa0*)this;
    Struct_140ec3aa0* base = self;  // src: GUESS (medium) byte view of self for field offsets
    unsigned* lock = (unsigned*)&(*(unsigned char(*)[8])(&base->updateLock));  // src: GUESS (high) passed to lock acquire; [0]=owner, [1]=count
    BSRecursiveLock_Lock(lock, 0);
    unsigned value = base->pauseState;  // src: GUESS (low) state word, reused as thread id below
    if (value) {
        if (value == 3)
            base->pauseState = 2;
    } else {
        *(long long*)&*(unsigned int*)&base->pauseState = 1;
    }
    ++*(unsigned int*)&base->unk48;
    if (lock) {
        _mm_lfence();
        value = GetCurrentThreadId();
        if (*lock == value) {
            if (lock[1] == 1) {
                // last recursion level: clear owner, then release the lock word
                *lock = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    return value;  // src: GUESS (low)
}

// sub_1411f6150  name: PathManagerImpl::Pause  // src: FO4_PDB (?Pause@PathManagerImpl@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 3.8)
// sub_1411f6150: wait-loop on a1+0x28 (up to 10000 spins, then Sleep(1)), then release the lock at a1+0x40 if owned by this thread.
void PathManagerImpl::Pause() {
    SKD_FN(1411f6150);
    Struct_140ec3aa0* self /* src: GUESS (medium) object with lock at +0x40 and state at +0x28 */ = (Struct_140ec3aa0*)this;
    LockGuard_1411f6150 g{(char*)self};
    BSRecursiveLock_Lock(&self->updateLock, 0);
    PathManagerImpl_RequestPause(self);
    unsigned spinCount = 0;  // src: GUESS (medium) spins so far, capped at 0x2710
    // wait until state at +0x28 becomes 2
    while (self->pauseState != 2) {
        PathManagerImpl_Update(self, nullptr);
        DWORD sleepMs;  // src: GUESS (medium) Sleep argument: 0 while spinning, 1 after cap
        if (spinCount >= 0x2710) {
            sleepMs = 1;
        } else {
            ++spinCount;
            sleepMs = 0;
        }
        Sleep(sleepMs);
    }
}

// sub_1411f6230  name: PathManagerImpl::Resume  // src: FO4_PDB (?Resume@PathManagerImpl@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 17.6, gap 10.5)
// Recursive lock release at a1+0x40 with count at +0x48 and wait-state at +0x28; returns whether the count reached zero.
bool PathManagerImpl::Resume() {
    SKD_FN(1411f6230);
    Struct_1411f59b0* self /* src: GUESS (medium) */ = (Struct_1411f59b0*)this;
    Struct_1411f6230_lockState* lockState = (Struct_1411f6230_lockState*)&self->unk40;  // src: GUESS (medium) recursive lock block at +0x40
    BSRecursiveLock_Lock(&self->unk40, 0);
    int refCount = self->unk48;  // src: GUESS (medium) recursion count at +0x48
    bool wasLastRef = (refCount == 1);  // src: GUESS (medium)
    refCount = refCount - 1;
    self->unk48 = refCount;
    if (refCount == 0) {
        int waitState = self->state;  // src: GUESS (low) wait-state at +0x28
        if (waitState == 1) {
            self->state = 0;
            waitState = 0;
        } else if (self->state == 2) {
            waitState = 3;
            self->state = 3;
        }
        unsigned spinCount = 0;  // src: GUESS (medium) backoff iterations
        if (waitState) {
            do {
                PathManagerImpl_Update(self, nullptr);  // pumps the task queue while waiting
                DWORD sleepMs;  // src: GUESS (medium) backoff sleep duration
                if (spinCount >= 0x2710) {
                    sleepMs = 1;
                } else {
                    ++spinCount;
                    sleepMs = 0;
                }
                Sleep(sleepMs);
            } while (self->state);
        }
    }
    if (lockState) {
        _mm_lfence();
        if ((DWORD)lockState->ownerThread == GetCurrentThreadId()) {  // owner thread id
            if (lockState->lockCount == 1) {
                lockState->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockState->lockCount);
            }
        }
    }
    return wasLastRef;  // src: GUESS (low)
}

// sub_1411f6330  name: PathManagerImpl::CancelCurrentPathsAndPause  // src: FO4_PDB (?CancelCurrentPathsAndPause@PathManagerImpl@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 21.0, gap 13.8)
// sub_1411f6330: recursive owner-tracked spin lock sequence on a1+0x30/+0x34 with state/flag updates; returns low byte of result.
char PathManagerImpl::CancelCurrentPathsAndPause() {
    SKD_FN(1411f6330);
    PathManagerImpl* self /* src: GUESS (high) */ = this;
    try {
        char outBuf;  // src: GUESS (low) output of sub_1411f7070
        Struct_1411f6330_recLock* recLock = (Struct_1411f6330_recLock*)&self->updateSpinLock;  // src: GUESS (medium) lock at +0x40
        char* recLockSaved = (char*)recLock;  // src: GUESS (low)
        BSRecursiveLock_Lock(&self->updateSpinLock, 0);
        BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (low)
        BSTaskletManager_CloseTaskGroup(mgr, self);
        ((char*)self)[0x3c] = 1;
        char* owner = self->taskGroupData;  // src: GUESS (medium)
        if (owner && !owner[8])
            ((BSTaskletGroupData*)owner)->WaitForCompletion(false);
        PathManagerImpl_ProcessTaskletMessages_f6910(self);
        char* lock1090 = (char*)&self->requestDataMapLock;  // src: GUESS (medium)
        BSReadWriteLock_LockForWrite(lock1090);
        ClearDataMapFunctor_call(&self->requestToTaskletDataMap.pad08, &outBuf, 0);
        if (lock1090)
            BSReadWriteLock_UnlockForWrite(lock1090);
        ++self->requestPauseCount;
        self->state = 1;
        unsigned spinCount = 0;  // src: GUESS (medium)
        BSRecursiveLock_Lock(&self->taskCountLock, 0);
        if (self->currentTaskCount) {
            do {
                _mm_lfence();
                if (self->taskCountLock == GetCurrentThreadId()) {
                    if (self->taskCountLockLockCount == 1) {
                        self->taskCountLock = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&self->taskCountLockLockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&self->taskCountLockLockCount);
                    }
                }
                DWORD sleepMs;  // src: GUESS (high) backoff delay
                if (spinCount >= 0x2710) {
                    sleepMs = 1;
                } else {
                    ++spinCount;
                    sleepMs = 0;
                }
                Sleep(sleepMs);
                DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
                _mm_lfence();
                if (self->taskCountLock == threadId) {
                    _InterlockedIncrement((volatile long*)&self->taskCountLockLockCount);
                } else {
                    unsigned innerSpin = 0;  // src: GUESS (medium)
                    DWORD sleepArg;  // src: GUESS (low)
                    if (_InterlockedCompareExchange((volatile long*)&self->taskCountLockLockCount, 1, 0)) {
                        _mm_pause();
                        if (_InterlockedCompareExchange((volatile long*)&self->taskCountLockLockCount, 1, 0)) {
                        LABEL_18:
                            ++innerSpin;
                            for (sleepArg = 0;; sleepArg = 1) {
                                Sleep(sleepArg);
                                if (!_InterlockedCompareExchange((volatile long*)&self->taskCountLockLockCount, 1, 0))
                                    break;
                                if (innerSpin < 0x2710)
                                    goto LABEL_18;
                            }
                        }
                        _mm_lfence();
                    }
                    self->taskCountLock = threadId;
                    _mm_sfence();
                }
            } while (self->currentTaskCount);
            recLock = (Struct_1411f6330_recLock*)recLockSaved;
        }
        self->state = 2;
        _mm_lfence();
        if (self->taskCountLock == GetCurrentThreadId()) {
            if (self->taskCountLockLockCount == 1) {
                self->taskCountLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&self->taskCountLockLockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&self->taskCountLockLockCount);
            }
            recLock = (Struct_1411f6330_recLock*)recLockSaved;
        }
        ((char*)self)[0x3c] = 0;
        BSWin32TaskletManager* mgr2 = BSTaskletManager_QInstance();  // src: GUESS (low)
        unsigned result = BSTaskletManager_OpenTaskGroup(mgr2, self);  // src: GUESS (medium)
        if (recLock) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if (recLock->ownerThread == result) {
                if (recLock->lockCount == 1) {
                    recLock->ownerThread = 0;
                    _mm_mfence();
                    result = _InterlockedCompareExchange((volatile long*)&recLock->lockCount, 0, 1);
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

// sub_1411f7210  name: PathManagerImpl::ProcessTaskletMessages  // src: LE_MAP (?ProcessTaskletMessages@PathManagerImpl@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f7210: BSTScatterTable 64-bit key to refcounted pointer insert/assign
bool PathManagerImpl::ProcessTaskletMessages(const unsigned long long* keyPtr /* src: GUESS (medium) */, void* valPtr__p) {
    SKD_FN(1411f7210);
    clib::BSTScatterTableBody* table /* src: GUESS (medium) */ = (clib::BSTScatterTableBody*)this;
    RefObj_1411f7210* const* valPtr /* src: GUESS (medium) */ = (RefObj_1411f7210* const*)valPtr__p;
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    unsigned h = hash;  // src: GUESS (low)

    Entry* entries;  // src: GUESS (medium)
    for (;;) {
        entries = (Entry*)table->entries;
        if (entries)
            break;
    grow:
        // Table has no bucket array yet, or is out of free slots: rehash/grow.
        BSTHashMap_Resize_f7f50((char*)table);
    }

    unsigned mask = table->capacity - 1;  // src: GUESS (medium) (bucket count - 1)
    Entry* slot = &entries[h & mask];  // src: GUESS (medium)
    if (slot->next != nullptr) {
        // Bucket is occupied: walk its chain looking for an existing key.
        Entry* cur = &entries[h & (table->capacity - 1)];  // src: GUESS (medium)
        do {
            if (cur->key == *keyPtr) {
                // Key exists: swap in the new value and fix refcounts.
                RefObj_1411f7210* newVal = *valPtr;  // src: GUESS (high)
                RefObj_1411f7210* oldVal = cur->val;  // src: GUESS (high)
                if (newVal != oldVal) {
                    if (newVal)
                        _InterlockedIncrement(&newVal->refCount);
                    cur->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1)
                        ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                }
                return true;
            }
            cur = cur->next;
        } while (cur != (Entry*)table->sentinel);

        unsigned freeCount = table->free;  // src: GUESS (medium) (free-slot counter)
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (!freeCount)
            goto grow;

        unsigned searchIdx = table->good;  // src: GUESS (low) (free-slot search cursor)
        // Scan downward for an empty bucket to use as the displaced-entry slot.
        do {
            searchIdx = (searchIdx - 1) & mask;
            table->good = searchIdx;
            Entry* cand = &entries[searchIdx];  // src: GUESS (low)
            if (cand->next != nullptr)
                cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);

        table->free = freeCount - 1;
        if (!freeSlot)
            goto grow;

        unsigned otherHash;  // src: GUESS (medium) (hash of the displaced key)
        BSCRC32_CRC_8Bytes(&otherHash, slot->key);
        Entry* head = &entries[otherHash & (table->capacity - 1)];  // src: GUESS (medium) (home bucket of displaced entry)
        if (slot == head) {
            // Displaced entry already sits in its home bucket: chain new entry after it.
            Entry* next = slot->next;  // src: GUESS (medium)
            freeSlot->key = *keyPtr;
            freeSlot->val = *valPtr;
            if (*valPtr)
                _InterlockedIncrement(&(*valPtr)->refCount);
            freeSlot->next = next;
            slot->next = freeSlot;
        } else {
            // Displaced entry is in another chain: move it to freeSlot and relink its predecessor.
            for (Entry* i = head->next; i != slot; i = i->next)  // src: GUESS (medium)
                head = i;
            *freeSlot = *slot;
            head->next = freeSlot;
            Entry* sentinel = (Entry*)table->sentinel;  // src: GUESS (medium) (chain terminator)
            slot->key = *keyPtr;
            slot->val = *valPtr;
            if (*valPtr)
                _InterlockedIncrement(&(*valPtr)->refCount);
            slot->next = sentinel;
        }
    } else {
        // Bucket is empty: claim it directly.
        Entry* sentinel = (Entry*)table->sentinel;  // src: GUESS (medium) (chain terminator)
        slot->key = *keyPtr;
        slot->val = *valPtr;
        if (*valPtr)
            _InterlockedIncrement(&(*valPtr)->refCount);
        slot->next = sentinel;
        --table->free;
    }
    return true;
}

// sub_1411f5ce0  name: PathManagerImpl::ResetSubobjectSlot  // src: GUESS (confidence: low) (picks subobject at +0x50 or +0x870 by flag, calls vtable slot 1 on it, returns 1)
char PathManagerImpl::ResetSubobjectSlot(void* unused__p, char useAltSlot /* src: GUESS (low) */) {
    SKD_FN(1411f5ce0);
    Opaque_1411f5ce0_self* self /* src: GUESS (medium) */ = (Opaque_1411f5ce0_self*)this;
    Opaque_1411f5ce0_unused* unused /* src: GUESS (low) */ = (Opaque_1411f5ce0_unused*)unused__p;
    char* sub;  // src: GUESS (medium) subobject at 0x50 or 0x870, chosen by flag
    if (useAltSlot) {
        sub = (char*)((Struct_1411f5ce0_self*)self)->altSlot;
        (*(void (**)(void*))(*(char**)sub + 8))(sub);
    } else {
        sub = (char*)((Struct_1411f5ce0_self*)self)->mainSlot;
        (*(void (**)(void*))(*(char**)sub + 8))(sub);
    }
    return 1;
}

// sub_1411f5d60  name: PathManagerImpl::LookupAndMarkFlag89  // src: GUESS (confidence: low) (CRC32-hashes a key, scans a chained hash table under a lock, refcounts the match and sets its +0x89 )
// sub_1411f5d60: scatter-table lookup under lock, set flag +0x89 on found object
bool PathManagerImpl::LookupAndMarkFlag89(u64* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1411f5d60);
    Struct_1411f5d60_self* self /* src: GUESS (medium) */ = (Struct_1411f5d60_self*)this;
    SmartPtr_1411f5d60 ref;  // src: GUESS (medium)
    RefObj_1411f5d60* found = nullptr;  // src: GUESS (medium)
    {
        LockGuard_1411f5d60 guard((unsigned*)&((PathManagerImpl*)self)->requestDataMapLock);
        uint64_t key = *keyPtr;  // src: GUESS (high)
        unsigned hash;  // src: GUESS (medium)
        ((unsigned long long (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, key);  // CRC32 of the key
        Node_1411f5d60* table = (Node_1411f5d60*)self->table;  // src: GUESS (medium)
        if (table) {
            unsigned mask = self->capacity - 1;  // src: GUESS (medium)
            Node_1411f5d60* node = &table[hash & mask];  // src: GUESS (high)
            Node_1411f5d60* sentinel = (Node_1411f5d60*)self->sentinel;  // src: GUESS (medium)
            for (bool empty = (node->next == nullptr); !empty; empty = (node == sentinel)) {  // src: GUESS (medium)
                if (node->key == key) {
                    RefObj_1411f5d60* val = node->val;  // src: GUESS (high)
                    if (val) {
                        found = val;
                        _InterlockedIncrement(&val->refCount);
                        ref.p = val;
                    }
                    found->flag89 = 1;
                    break;
                }
                node = node->next;
            }
        }
    }
    return found != nullptr;
}

// sub_1411f6550  name: PathManagerImpl::DetachFromOwner  // src: GUESS (confidence: low) (spin-lock at +0x40 taken and released; conditional owner vtable call and cleanup; no clear domain si)
int PathManagerImpl::DetachFromOwner() {
    SKD_FN(1411f6550);
    Struct_140ec3aa0* self /* src: GUESS (medium) */ = (Struct_140ec3aa0*)this;
    // recursive lock: owner thread id at +0x40, recursion count at +0x44
    Struct_1411f6550_lockState* lockState = (Struct_1411f6550_lockState*)&self->updateLock;  // src: GUESS (medium) lock word pair at +0x40
    BSRecursiveLock_Lock(lockState, 0);
    unsigned int result = 0;  // src: GUESS (medium) return value
    if (self->pauseState == 0) {
        BSWin32TaskletManager* ctx = BSTaskletManager_QInstance();  // src: GUESS (low) context object
        BSTaskletManager_CloseTaskGroup(ctx, self);
        char* owner = (char*)self->taskletGroupData;  // src: GUESS (medium) owner pointer at +0x00
        if (owner && !owner[8]) {
            // owner vtable slot +8 called with flag 1 when owner is not flagged
            (*(void (**)(char*, char))(*(char**)owner + 8))(owner, 1);
        }
        PathManagerImpl_ProcessTaskletMessages_f6910(self);
        BSWin32TaskletManager* ctx2 = BSTaskletManager_QInstance();  // src: GUESS (low) second context object
        result = BSTaskletManager_OpenTaskGroup(ctx2, self);
    }
    if (lockState) {
        // release the recursive lock held by the current thread
        _mm_lfence();
        result = GetCurrentThreadId();
        if (*(volatile int*)lockState == (int)result) {
            if (*(volatile int*)&lockState->lockCount == 1) {
                *(volatile int*)lockState = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockState->lockCount);
            }
        }
    }
    return (char)result;
}
