// BSTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTask.h
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/BSTaskManager.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/BSTask.h"
#include "types/IOManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/QueuedPromoteReferencesTask.h"
#include "global_names.h"  // global names
#include "types/SynchronizedQueue.h"
struct SynchronizedQueue;
extern "C" void BSTask_dtor_c26b0(BSTask* p);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long DAT_14331f570;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface_9cdb0(SynchronizedQueue* param_1);  // 14019cdb0
extern "C" void sub_14019d530(void* a, void* b);
namespace {
struct Unl {
    long long* g;
    ~Unl() {
        long long lockBlock = *g;  // src: GUESS (low)
        if (lockBlock) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockBlock)->owningThread == (int)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockBlock)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockBlock)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockBlock)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockBlock)->lockCount);
                }
            }
        }
    }
};
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long n, const char* src, unsigned long long count);
extern "C" char DAT_1418611c8[];
extern "C" void* vtbl_1417eeea8[];
extern "C" volatile long DAT_14331f568;

// sub_14019be50  name: BSTask::~BSTask  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTask())
// sub_14019be50: call sub_140fc26b0((BSTask*)p); if (flag & 1) sub_1415a743c(p, 0x18); return p.
BSTask* BSTask::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14019be50);
    BSTask_dtor_c26b0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_14019c490  name: BSHandleRefObject::DecRefHandle  // src: GUESS (confidence: medium) (decrements refcount at object+8, indexes a handle table via object+0x10, locks and unlocks owner, de)
// Refcounted object release: lock-guarded unlock of owner, vcall on manager, decref and delete at zero.
__int64 BSTask::DecRefHandle() {
    SKD_FN(14019c490);
    IOManager* ioManager = (IOManager*)pIOManager;  // src: GUESS (medium)
    long long objectCopy = (__int64)this;  // src: GUESS (low)
    volatile long* refCount = (volatile long*)&this->refCount;  // src: GUESS (medium)
    if (this)
        _InterlockedIncrement(refCount);
    SynchronizedPriorityQueue* manager = ioManager->postProcessQueue;  // src: GUESS (medium)
    long long owner = ((long long*)manager->queues)[(unsigned char)(this->unk10 >> 16)];  // src: GUESS (medium)
    long long ownerLock;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&ownerLock, (void*)&((SynchronizedQueue*)owner)->queueLock);
    void* handler = SynchronizedQueue_GetThreadInterface_9cdb0((SynchronizedQueue*)owner);  // src: GUESS (low)
    sub_14019d530(handler, &objectCopy);
    {
        Unl guard{&ownerLock};  // src: GUESS (medium)
    }
    manager->AllocateInterface();
    unsigned int prevRefs = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
    if (prevRefs == 1)
        return (long long)((PolymorphicObject*)this)->DeletingDtor(1);
    return prevRefs;  // src: GUESS (low)
}

// sub_140204250  name: QueuedPromoteReferencesTask::QueueMe  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; QueuedPromoteReferencesTask::QueueMe: adds the task to the list of the dynamic persistence manager under its lock; called when all references were added)
// Registers a pointer in a lock-guarded table, bumps its refcount, releases the recursive lock, then dispatches via vtable+0x88 when the slot is clear.
__int64 BSTask::QueueMe_04250() {
    SKD_FN(140204250);
    QueuedPromoteReferencesTask* self /* src: GUESS (medium) */ = (QueuedPromoteReferencesTask*)this;
    BGSDynamicPersistenceManager* table = BGSDynamicPersistenceManager_pInstance;  // src: GUESS (medium) (global table, offsets used below)
    BSRecursiveLock_Lock(&table->taskArrayLock, 0);
    void* allocCtx[4];  // src: GUESS (low) (allocator functor context)
    allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocCtx[1] = table;
    unsigned slot = BSTArrayBase_AddUninitialized(&table->taskArray.size, allocCtx, table->taskArray.capacity, 8);  // src: GUESS (medium) (table index)
    if (slot != 0xFFFFFFFFu) {
        ((void**)table->taskArray.data)[(__int64)slot] = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->refCount);  // refcount bump
    }
    _mm_lfence();
    if (table->taskArrayLock.owningThread == GetCurrentThreadId()) {
        if ((long)table->taskArrayLock.lockCount == 1) {
            table->taskArrayLock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&table->taskArrayLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&table->taskArrayLock.lockCount);
        }
    }
    unsigned cachedResult = table->pauseCount;  // src: GUESS (low) (slot value at +0x20)
    if (!cachedResult)
        return ((long long (*)(void*, void*))(*(const BSTaskManager_vtbl**)(*(void**)&pIOManager))->AddTask)(((void*)pIOManager), self);
    return cachedResult;
}

// sub_140fc26e0  name: BSTask::GetDescription  // src: COMMONLIB (vtable slot 0x4: virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount))
// sub_140fc26e0: strncpy_s(a2, (size_t)a3 + 1, "Unnamed", a3); returns 0
char BSTask::GetDescription(char* apDescription /* name src: FO4_PDB */, uint32_t aiSize /* name src: FO4_PDB */) {
    SKD_FN(140fc26e0);
    strncpy_s(apDescription, (unsigned long long)aiSize + 1, str_Unnamed, aiSize);
    return 0;
}

// sub_140fc26b0  name: BSTask::~BSTask  // src: GUESS (confidence: high) (resets vtable to base BSTask, decrements global live-task counter, and is called from derived task d)
// sub_140fc26b0: BSTask::~BSTask
void BSTask::Destruct_140fc26b0() {
    SKD_FN(140fc26b0);
    *((void**)this) = vtbl_1417eeea8;
    _InterlockedDecrement(&g_QueuedReference_AttachDistant3D_data);
}
