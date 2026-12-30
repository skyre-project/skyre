// BackgroundProcessThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BackgroundProcessThread.h
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/IOTask.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/BSTaskThread.h"
#include "types/BackgroundProcessThread.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "mem_tag_ref_assign_new_base.h"
#include "types/SynchronizedPriorityQueue.h"
#include "global_names.h"  // global names
#include "types/IOManager.h"

namespace {
// Struct_140194e00_a0_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140194e00_a0_2 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long count;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140194d80_scanQueues_q: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140194d80_scanQueues_q {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140194d80_scanQueues_q) == 0x14, "Struct_140194d80_scanQueues_q layout");
}

namespace {
// Struct_140194e00_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140194e00_r {
    unsigned char _pad_0[0xC];
    int state;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140194e00_r) == 0x10, "Struct_140194e00_r layout");
}

namespace {
// Struct_140194e00_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140194e00_res {
    unsigned char _pad_0[0xC];
    int taskState;                          // 0C  src: GUESS (low) (field of IOTask)
    unsigned int priority;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140194e00_res) == 0x14, "Struct_140194e00_res layout");
}
struct IOManager;
extern "C" char DAT_1417ef510[];
extern "C" unsigned int DAT_14369a278;
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void*, long, long*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_140fc27d0(long long);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, long long);  // 140199fa0
extern "C" long long SynchronizedQueue_GetThreadInterface_9cdb0(long long);  // 14019cdb0
extern "C" char LockFreeQueue_Pop_9d160(long long, void*);  // 14019d160
extern "C" void sub_14019d530(long long, void*);
extern "C" void bhkWorld_GarbageCollectHavokThreadMemory(void);  // 14104be00
extern "C" IOManager* DAT_14331f570;
static __forceinline void recUnlock(unsigned long* p) {
    if (p != 0 && *p == GetCurrentThreadId()) {
        if (((clib::BSSpinLock*)p)->lockCount == 1) {
            *p = 0;
            _InterlockedCompareExchange((long*)((unsigned*)p + 1), 0, 1);
        } else {
            _InterlockedExchangeAdd((long*)((unsigned*)p + 1), -1);
        }
    }
}
static __forceinline char scanQueues(long long* q, long long** pres) {
    char found = 0;
    unsigned long long i = 0;
    if ((int)((Struct_140194e00_a0_2*)q)->count != 0) {
        do {
            long long lv = ((long long*)*(long long*)&((SynchronizedPriorityQueue*)q)->queues)[i];
            unsigned long* lk = 0;
            BSAutoLock_BSSpinLock_ctor(&lk, lv + 0x34);
            long long h = SynchronizedQueue_GetThreadInterface_9cdb0(lv);
            found = LockFreeQueue_Pop_9d160(h, pres);
            recUnlock(lk);
            if (found != 0) {
                ((SynchronizedPriorityQueue*)q)->ReleaseInterface();  // class: GUESS (confidence: medium) (read, not recorded)
                break;
            }
            ++i;
        } while ((unsigned)i < (unsigned)((Struct_140194d80_scanQueues_q*)q)->unk10);
    }
    return found;
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140194d80  name: BackgroundProcessThread::~BackgroundProcessThread  // src: LE_MAP (??1BackgroundProcessThread@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.2, 2.8 above the next one)
void BackgroundProcessThread::Destruct() {
    SKD_FN(140194d80);
    (*(void**)this) = BackgroundProcessThread_vftable;
    unsigned __int64 tlsIndex = g_tls_index;  // src: GUESS (medium)
    // TLS slot index for this thread's per-thread tag block
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int* threadTag = (unsigned int*)(*(char**)(tls + tlsIndex * 8) + 0x768);  // src: GUESS (low)
    unsigned int savedTag = *threadTag;  // src: GUESS (medium)
    *threadTag = 0x59;
    void** ownedObj = (void**)this->taskQueue;  // src: GUESS (medium)
    if (ownedObj)
        ((PolymorphicObject*)ownedObj)->DeletingDtor(1);
    *threadTag = savedTag;
    ((BSTaskThread*)this)->Destruct();
}

// sub_140194e00  name: BackgroundProcessThread::ThreadProc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// sub_140194e00 -- the ScrapHeap BackgroundProcess worker loop: until asked to stop (+0x60==1),
// set the TLS alloc-tag to 0xd, pump pending jobs (+0x70 queue set), and for each ready job take
// it (CAS state -> 3), run it (vfunc[0x28]), hand the result to the render graph (DAT_14331f570)
// under its per-thread lock, mark it done (state -> 5), and gate on the work semaphore (+0x58).
unsigned long long BackgroundProcessThread::ThreadProc_140194e00() {
    SKD_FN(140194e00);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, "ScrapHeap BackgroundProcess");

    if ((char)this->exit == 1)
        return 0;

    unsigned* tagp = &tls_memContext;
    unsigned saved = *tagp;

    do {
        *tagp = 0xd;
        sub_140fc27d0((long long)this);
        _InterlockedExchangeAdd((long*)&this->runningCount, 1);

        Struct_140194e00_res* res = 0;
        long long* q = (long long*)this->taskQueue;
        bool wait = false;
        if ((int)((Struct_140194e00_a0_2*)q)->count == 0) {
            wait = true;
        } else {
            scanQueues(q, (long long**)&res);
            if (res == 0) {
                wait = true;
            } else {
                do {
                    if ((char)this->exit != 0) break;
                    WaitForSingleObject(this->semaphoreHandle, 0xffffffff);
                    Struct_140194e00_r* r = (Struct_140194e00_r*)res;
                    int st = res->taskState;
                    if (st != 6) {
                        bool took = (_InterlockedCompareExchange((long*)&res->taskState, 3, st) == st);
                        if (took) {
                            char c = ((IOTask*)res)->Process();
                            if (c != 0) {
                                _InterlockedExchangeAdd((long*)((long long*)r + 1), 1);
                                long long* g = *(long long**)&pIOManager->postProcessQueue;
                                long long lv = ((long long*)((SynchronizedPriorityQueue*)g)->queues)[((unsigned long long)res->priority >> 0x10) & 0xff];
                                unsigned long* lk = 0;
                                BSAutoLock_BSSpinLock_ctor(&lk, lv + 0x34);
                                long long h = SynchronizedQueue_GetThreadInterface_9cdb0(lv);
                                long long* slot = (long long*)r;
                                sub_14019d530(h, &slot);
                                recUnlock(lk);
                                ((SynchronizedPriorityQueue*)g)->AllocateInterface();
                                long prev = _InterlockedExchangeAdd((long*)((long long*)r + 1), -1);
                                if ((int)prev == 1)
                                    ((PolymorphicObject*)res)->DeletingDtor(1);
                            }
                            _InterlockedCompareExchange((long*)&r->state, 5, 3);
                        }
                    }
                    q = (long long*)this->taskQueue;
                    scanQueues(q, (long long**)&res);
                    ReleaseSemaphore(this->semaphoreHandle, 1, 0);
                } while (res != 0);
                bhkWorld_GarbageCollectHavokThreadMemory();
            }
        }
        if (wait) {
            WaitForSingleObject(this->semaphoreHandle, 0xffffffff);
            ReleaseSemaphore(this->semaphoreHandle, 1, 0);
        }

        _InterlockedExchangeAdd((long*)&this->runningCount, -1);
        if (res != 0) {
            long prev = _InterlockedExchangeAdd((long*)((long long*)res + 1), -1);
            if ((int)prev == 1)
                ((PolymorphicObject*)res)->DeletingDtor(1);
        }
        *tagp = saved;
    } while ((char)this->exit != 1);

    return 0;
}

namespace {
// the module's allocation tag for the length of a scope; the destructor puts the previous tag back
struct AllocTagScope14019be90 {
    unsigned int saved;
    explicit AllocTagScope14019be90(unsigned int value) : saved(tls_memContext) {
        tls_memContext = value;
    }
    ~AllocTagScope14019be90() noexcept { tls_memContext = saved; }
};
}

// sub_14019be90  name: BackgroundProcessThread::~BackgroundProcessThread  // src: GUESS (confidence: high) (sets vtable, releases owned member, calls base dtor, then conditionally frees self via deleteFlag)
// body: MUDCRAB (bscore/BackgroundProcessThread.cpp)
BackgroundProcessThread* BackgroundProcessThread::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14019be90);
    (*(void**)this) = BackgroundProcessThread_vftable;
    {
        AllocTagScope14019be90 scope(0x59u);
        SynchronizedPriorityQueue* ownedObj = this->taskQueue;  // src: GUESS (medium)
        if (ownedObj)
            ((PolymorphicObject*)ownedObj)->DeletingDtor(1);
    }
    ((BSTaskThread*)this)->Destruct();
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x78);
    return this;
}
