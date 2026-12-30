// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimScript__Store.h"
#include "polymorphic_object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/Struct_140ec2310.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdlib.h>
#include "types/BSTCommonLLMessageQueue.h"
#include "types/BSTMessageQueue.h"
#include "global_names.h"  // global names
#include "types/BSStorage.h"

namespace {
// Struct_1409e7bb0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e7bb0_cur {
    void* functor;                        // 00  src: GUESS (medium)
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e7bb0_cur) == 0x10, "Struct_1409e7bb0_cur layout");
}

namespace {
// Struct_1409e7bb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e7bb0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e7bb0_node) == 0x10, "Struct_1409e7bb0_node layout");
}

namespace {
// Struct_1409e3770_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e3770_lock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e3770_lock) == 0x8, "Struct_1409e3770_lock layout");
}

namespace {
// Struct_1409e7bb0_writer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e7bb0_writer {
    unsigned char _pad_0[0x10];
    void* cursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e7bb0_writer) == 0x18, "Struct_1409e7bb0_writer layout");
}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) (lock word pointer)
    __forceinline LockGuard(unsigned* l /* src: GUESS (medium) */) : p(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}
extern "C" unsigned int SkyrimVM_GetTimeOutsideMenus(SkyrimVM* vm /* src: GUESS (medium) */);  // 1409e36f0
extern "C" unsigned int SkyrimVM_GetTimeIncludingMenus(SkyrimVM* vm /* src: GUESS (medium) */);  // 1409e3770
extern "C" float Calendar_GetDaysPassedExact(void* obj /* src: GUESS (low) */);  // 140646020
extern "C" void* DAT_1421a05d0;
extern "C" float DAT_141b5bffc;
namespace {

struct SpinLock {
    volatile unsigned int ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;

    __forceinline explicit SpinLockGuard(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }

    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->ownerThread == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct Stream_1409e5eb0 {
    void** vtbl;
    unsigned int pad8;
    unsigned char swapEndian;

    __forceinline bool ReadU32(volatile unsigned int& out) {
        unsigned int tmp;
        typedef int(__fastcall * ReadFn)(void*, unsigned int, unsigned int*);
        int err = ((ReadFn)(*(const SkyrimScript__Store_vtbl**)this)->Read)(this, 4, &tmp);  // class: GUESS (confidence: low) (read, not recorded)
        if (err == 0) {
            out = tmp;
            if (swapEndian) {
                out = _byteswap_ulong(out);
            }
        }
        return err == 0;
    }
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
namespace {
struct IAllocatorFunctor {
    void** vtbl;
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned int ScriptHeap_SiftUp(void* heap, unsigned int startIndex);  // 1409f17d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" float BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
namespace {

struct FixedStr {
    const char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release(this); }
};

struct UpdateEntry {
    volatile long refCount;
    bool flag;
    uint32_t targetTime;
    uint32_t param;
    uint64_t handle;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline UpdateEntry(bool f, uint32_t t, uint32_t p, uint64_t h)
        : refCount(0), flag(f), targetTime(t), param(p), handle(h) {}
};

struct EntryPtr {
    UpdateEntry* p;
    __forceinline EntryPtr(UpdateEntry* e) : p(e) {
        if (e) {
            _InterlockedIncrement(&e->refCount);
        }
    }
    __forceinline ~EntryPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                operator_delete_sized(p, 0x18);
            }
        }
    }
};

struct AllocFunc : IAllocatorFunctor {
    void* alloc;
    __forceinline AllocFunc(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunc() {
        vtbl = vtbl_1417e1408;
    }
};

struct HeapArray {
    UpdateEntry** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};

}
extern "C" bool SkyrimScript_DelayFunctor_LoadAndCreate(BSMemStorage* a1, unsigned int a2, void** a3);  // 1409b2780
namespace {
struct Slot {
    void* p;
    void* st;
    ~Slot() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            void** vt = *(void***)p;
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// sub_1409e34f0  name: SkyrimVM::SendEvent  // src: GUESS (confidence: medium) (notifies debug interface vtable+0x120 when sink check passes, then tail-calls RelayEvent)
// sub_1409e34f0: conditional virtual dispatch on a5 via this+0x210, then tail-call sub_1409e3580.
void SkyrimVM::SendEvent_1409e34f0(void* eventName /* src: GUESS (low) */, void* eventArgs /* src: GUESS (low) */, void* stackId /* src: GUESS (low) */, void* sink /* src: GUESS (low) */) {
    SKD_FN(1409e34f0);
    // Null sink or sink's slot-0 check passes -> notify the debug interface before relaying.
    if (!sink || (*(unsigned char (**)(void*))(*(char**)sink))(sink)) {
        BSScript__IVirtualMachine* obj = this->impl;  // src: GUESS (medium)
        obj->SendEvent((uint64_t)eventName, eventArgs, stackId);
    }
    this->RelayEvent(eventName, eventArgs, stackId, sink);
}

// sub_1409e36f0  name: SkyrimVM::GetTimeOutsideMenus  // src: GUESS (confidence: medium) (returns the clock at 6A0 under its lock; AdvanceClocks stops it in menus, Utility.Wait counts on it)
unsigned int SkyrimVM::GetTimeOutsideMenus() {
    SKD_FN(1409e36f0);
    unsigned* lockWords = (unsigned*)&this->currentVMTimeLock;  // src: GUESS (low) (pointer into the lock block at 0x694)
    BSRecursiveLock_Lock(lockWords, 0);  // BSRecursiveLock::Lock
    unsigned int savedLockCount = (*(clib::BSSpinLock*)&this->currentVMTime).lockCount;  // src: GUESS (medium) (value returned to caller)
    if (lockWords) {
        _mm_lfence();
        // Owner word matches the current thread: drop one recursion level.
        if (*lockWords == GetCurrentThreadId()) {
            if (*(lockWords + 1) == 1) {
                *lockWords = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lockWords + 1), 0, 1);
                return savedLockCount;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)(lockWords + 1));
        }
    }
    return savedLockCount;  // src: GUESS (low)
}

// sub_1409e3770  name: SkyrimVM::GetTimeIncludingMenus  // src: GUESS (confidence: medium) (returns the clock at 6A4 under its lock; it goes on in menus, Utility.WaitMenuMode counts on it)
// sub_1409e3770: release a recursive owner-tagged lock at this+0x694 and return this+0x6a4
unsigned int SkyrimVM::GetTimeIncludingMenus() {
    SKD_FN(1409e3770);
    // header names 0x694 currentVMGameTime; here it is used as the lock word
    Struct_1409e3770_lock* lock = (Struct_1409e3770_lock*)&this->currentVMTimeLock;  // src: GUESS (medium) recursive owner-tagged lock
    BSRecursiveLock_Lock(&lock->ownerThread, 0);
    unsigned int result = this->currentVMGameTime;  // src: GUESS (low) value returned to the caller
    if (lock) {
        _mm_lfence();
        if (lock->ownerThread == GetCurrentThreadId()) {
            long* lockCount = (long*)&lock->lockCount;  // src: GUESS (medium) recursion count at lock+4
            if (*lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lockCount, 0, 1);
                return result;
            }
            _InterlockedDecrement(lockCount);
        }
    }
    return result;
}

// sub_1409e5370  name: SkyrimVM::SaveStatsEvents  // src: GUESS (confidence: medium) (writes a count word to the stream, then visits each registered stats-event entry under a lock)
// Writes a size-delta word to a stream, visits table entries under a recursive spin lock (RAII-released).
unsigned char SkyrimVM::SaveStatsEvents(BSScript__IHandleReaderWriter* visitor /* src: GUESS (medium) */, BSMemStorage* out /* src: GUESS (medium) */) {
    SKD_FN(1409e5370);
    unsigned sizeDelta;  // src: GUESS (medium) (stats count delta written to stream)
    int status;  // src: GUESS (medium) (stream call result)
    bool ok;  // src: GUESS (low)
    unsigned char result;  // src: GUESS (medium) (returned visit result)
    unsigned char flag = 0;  // src: GUESS (low) (passed to visitor as last arg)
    unsigned long long one = 1;  // src: GUESS (low) (visitor arg)
    unsigned long long minusTwo = 0xFFFFFFFFFFFFFFFEull;  // src: GUESS (low) (visitor arg)
    unsigned long long* cursor;  // src: GUESS (medium) (walks stats event entries)
    unsigned long long* end;  // src: GUESS (medium) (one past last entry in current bucket)
    unsigned long long limit;  // src: GUESS (medium) (end address of entry range)
    unsigned long long tableBase;  // src: GUESS (medium) (entry array base)
    unsigned char found;  // src: GUESS (low)
    bool keepGoing;  // src: GUESS (low)

    LockGuard g((unsigned*)&this->registeredSleepEventsLock);  // src: GUESS (medium) (RAII guard, released at return)
    sizeDelta = this->registeredSleepEvents.capacity - this->registeredSleepEvents.free;
    if (out->swapBytes) {
        sizeDelta = _byteswap_ulong(sizeDelta);
    }
    if (((char*)out)[0x18] && out->streamBuffer) {
        status = BSStorage_PrepareStreamBuffer((Stream*)out, 4u);
        ok = status == 0;
        if (!status) {
            Struct_140ec2310* s = out->streamBuffer;  // src: GUESS (low) (stream buffer state)
            *(unsigned int*)s->head = sizeDelta;
            *(unsigned long long*)&s->head += 4;
        }
    } else {
        status = out->Write(4u, &sizeDelta);
        ok = status == 0;
    }
    result = ok;
    if (!status) {
        result = 1;
        flag = 1;
        cursor = nullptr;
        limit = 0;
        tableBase = (*(clib::BSTScatterTable*)&this->registeredSleepEvents.entries).pad00;
        if (tableBase) {
            limit = tableBase + 0x10ull * this->registeredSleepEvents.capacity;
            found = 0;
            cursor = (unsigned long long*)tableBase;
            do {
                if ((unsigned long long)cursor >= limit) break;
                if (cursor[1])
                    found = 1;
                else
                    cursor += 2;
            } while (!found);
            end = (unsigned long long*)(tableBase + 0x10ull * this->registeredSleepEvents.capacity);
        } else {
            end = nullptr;
        }
        keepGoing = true;
        while (cursor != end) {
            if (!keepGoing) break;
            result = ((unsigned char (*)(void*, void*, unsigned long long, unsigned long long, unsigned long long, unsigned char))(*(BSScript__IHandleReaderWriter_vtbl**)visitor)->WriteHandle)(
                visitor, out, *cursor, one, minusTwo, flag);
            flag = result;
            keepGoing = result != 0;
            do {
                cursor += 2;
            } while ((unsigned long long)cursor < limit && !cursor[1]);
        }
    }
    return result;
}

// sub_1409e5eb0  name: SkyrimVM::LoadQueuedWaitState  // src: GUESS (confidence: medium) (reads five count-prefixed arrays from a stream into owner's queues under spinlocks, timed by game-ti)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e5eb0: deserializes five timer/event array sections under two spinlocks (+0x6AC and +0x724)
bool SkyrimVM::LoadQueuedWaitState(BSScript__IHandleReaderWriter* ctx /* src: GUESS (low) */, void* stream__p) {
    SKD_FN(1409e5eb0);
    Stream_1409e5eb0* stream /* src: GUESS (medium) */ = (Stream_1409e5eb0*)stream__p;
    unsigned int gameTimeA = SkyrimVM_GetTimeOutsideMenus(this);  // src: GUESS (low)
    unsigned int gameTimeB = SkyrimVM_GetTimeIncludingMenus(this);  // src: GUESS (low)
    int64_t gameTimeScaled = Calendar_GetDaysPassedExact(Calendar_pInstance) * kFloat_1000;  // src: GUESS (low)

    {
        SpinLockGuard g1((SpinLock*)&this->queuedWaitEventLock);
        volatile unsigned int count1 = 0;  // src: GUESS (medium)
        bool ok = stream->ReadU32(count1);
        unsigned int waitCount = count1;  // src: GUESS (medium)
        for (unsigned int i = 0; i < waitCount; ++i) {
            if (!ok)
                goto unlock1;
            ok = this->LoadWaitingTimer((BSMemStorage*)stream, gameTimeA, 0x5265C00, &this->queuedWaitCalls);
        }
        if (ok) {
            ok = stream->ReadU32(count1);
            unsigned int menuWaitCount = count1;  // src: GUESS (medium)
            for (unsigned int i = 0; i < menuWaitCount; ++i) {
                if (!ok)
                    goto unlock1;
                ok = this->LoadWaitingTimer((BSMemStorage*)stream, gameTimeB, 0x5265C00, &this->queuedWaitMenuModeCalls);
            }
            if (ok) {
                ok = stream->ReadU32(count1);
                unsigned int gameWaitCount = count1;  // src: GUESS (medium)
                for (unsigned int i = 0; i < gameWaitCount; ++i) {
                    if (!ok)
                        break;
                    ok = this->LoadWaitingTimer((BSMemStorage*)stream, gameTimeScaled, 0, &this->queuedWaitGameCalls);
                }
            }
        }
    unlock1:;
    }

    bool updateOk;
    {
        SpinLockGuard g2((SpinLock*)&this->queuedOnUpdateEventLock);
        volatile unsigned int count2 = 0;  // src: GUESS (medium)
        updateOk = stream->ReadU32(count2);
        unsigned int updateCount = count2;  // src: GUESS (medium)
        for (unsigned int i = 0; i < updateCount; ++i) {
            if (!updateOk)
                break;
            updateOk = this->LoadUpdate(ctx, (BSMemStorage*)stream, gameTimeA, 0x5265C00, &this->queuedOnUpdateEvents);
        }
    }

    if (!updateOk)
        return false;

    bool gameUpdateOk;
    {
        SpinLockGuard g3((SpinLock*)&this->queuedOnUpdateEventLock);
        volatile unsigned int count3 = 0;  // src: GUESS (medium)
        gameUpdateOk = stream->ReadU32(count3);
        unsigned int gameUpdateCount = count3;  // src: GUESS (medium)
        for (unsigned int i = 0; i < gameUpdateCount; ++i) {
            if (!gameUpdateOk)
                break;
            gameUpdateOk = this->LoadUpdate(ctx, (BSMemStorage*)stream, gameTimeScaled, 0, &this->queuedOnUpdateGameEvents);
        }
    }
    return gameUpdateOk;
}

// sub_1409e7540  name: SkyrimVM::LoadUpdate  // src: LE_MAP (?LoadUpdate@SkyrimVM@@AAE_NABUIHandleReaderWriter@BSScript@@ABVBSStorage@@IIAAV?$BSTPriorityQueue@V?$BSTSmartPointer@VScriptWantsUpdate@SkyrimVM@@UBSTSmartPointerIntrusiveRefCount@@@@UScriptUpdateCompare@SkyrimVM@@VBSTDefaultBinaryHeap@@@@@..., matched by unique string "Loaded update offset for object %s is too negati...")
// sub_1409e7540: loads a scheduled update entry from a stream, validates its offset, and inserts it into the update heap
bool SkyrimVM::LoadUpdate(BSScript__IHandleReaderWriter* reader /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */, uint32_t currentTime /* src: GUESS (medium) */, uint32_t maxOffset /* src: GUESS (medium) */, void* heap__p) {
    SKD_FN(1409e7540);
    HeapArray* heap /* src: GUESS (medium) */ = (HeapArray*)heap__p;
    char* policy = (char*)&this->handlePolicy;  // src: GUESS (medium)
    uint64_t handle = (*(uint64_t (**)(char*))(*(void***)policy + 3))(policy);

    char flagByte;  // src: GUESS (medium)
    if (stream->Read(1, &flagByte)) {
        return false;
    }
    uint32_t rawOffset;  // src: GUESS (high)
    if (stream->Read(4, &rawOffset)) {
        return false;
    }

    int32_t offset = rawOffset;  // src: GUESS (medium)
    volatile int32_t swappedOffset = offset;  // src: GUESS (medium)
    if (((char*)stream)[0xC]) {
        swappedOffset = (int32_t)_byteswap_ulong((uint32_t)swappedOffset);
        offset = swappedOffset;
    }

    uint32_t rawParam;  // src: GUESS (high)
    if (stream->Read(4, &rawParam)) {
        return false;
    }

    uint32_t param = rawParam;  // src: GUESS (medium)
    volatile uint32_t swappedParam = param;
    if (((char*)stream)[0xC]) {
        swappedParam = _byteswap_ulong(swappedParam);
        offset = swappedOffset;
        param = swappedParam;
    }

    if (!reader->ReadHandle(stream, &handle)) {
        return false;
    }

    if (maxOffset && (uint32_t)abs(offset) > maxOffset) {
        FixedStr objName;  // src: GUESS (medium)
        (*(void (**)(char*, uint64_t, FixedStr*))(*(void***)policy + 11))(policy, handle, &objName);
        char msg[1024];  // src: GUESS (medium)
        crt_sprintf_s_18990(
            msg,
            0x400,
            "Loaded update offset for object %s is over the maximum value - forcing to 1 second. (Offset: %d, Current: %u)",
            objName.data,
            offset,
            currentTime);
        BSScript__IVirtualMachine* logger = this->impl;  // src: GUESS (medium)
        logger->PostErrorToLogger_3(msg, 1);
        offset = 1000;
        swappedOffset = 1000;
    } else if (offset < 0 && (uint32_t)(-offset) > currentTime) {
        FixedStr objName;  // src: GUESS (medium)
        (*(void (**)(char*, uint64_t, FixedStr*))(*(void***)policy + 11))(policy, handle, &objName);
        char msg[1024];  // src: GUESS (medium)
        crt_sprintf_s_18990(
            msg,
            0x400,
            "Loaded update offset for object %s is too negative for the current time - forcing to 1 second. (Offset: %d, Current: %u)",
            objName.data,
            offset,
            currentTime);
        BSScript__IVirtualMachine* logger = this->impl;  // src: GUESS (medium) [retyped logger -> BSScript__IVirtualMachine: GUESS (confidence: medium), read off the code]
        logger->PostErrorToLogger_3(msg, 1);
        offset = 1000;
        swappedOffset = 1000;
    }

    EntryPtr entry(new UpdateEntry(flagByte != 0, (uint32_t)offset + currentTime, param, handle));  // src: GUESS (high)

    uint32_t idx;  // src: GUESS (medium)
    {
        AllocFunc af(heap);  // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(&heap->size, &af, heap->cap, 8);
    }
    if (idx != 0xFFFFFFFF) {
        heap->data[idx] = entry.p;
        if (entry.p) {
            _InterlockedIncrement(&entry.p->refCount);
        }
        if (idx != 0xFFFFFFFF) {
            ScriptHeap_SiftUp(heap, idx);
        }
    }

    ((BSScript__IObjectHandlePolicy*)policy)->PersistHandle(handle);
    return true;
}

// sub_1409e7bb0  name: SkyrimVM::SaveFunctorQueue  // src: GUESS (confidence: high) (writes the number of queued functors, then DelayFunctor::SaveImpl of each; used on the render-safe and post-render queues)
// Spin-locked node count, write count to stream (byteswapped if flagged), then visit node list via vfunc +0x20.
bool SkyrimVM::sub_1409e7bb0(void* stream__p, BSTCommonLLMessageQueue* list /* src: GUESS (low) */) {
    SKD_FN(1409e7bb0);
    Stream* stream /* src: GUESS (medium) */ = (Stream*)stream__p;
    unsigned int nodeCount = 0;  // src: GUESS (medium)
    BSStorage* streamBase = (BSStorage*)stream;  // src: GUESS (medium)
    (void)((void*)this);
    // Spin lock on list+8 (0 -> 1) while counting nodes.
    while (_InterlockedCompareExchange((volatile long*)&list->lock, 1, 0));
    _mm_mfence();
    Struct_1409e7bb0_node* node = (Struct_1409e7bb0_node*)list->head;  // src: GUESS (medium)
    for (; node; ++nodeCount)
        node = (Struct_1409e7bb0_node*)node->next;
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&list->lock, 0, 1);
    unsigned int count = nodeCount;  // src: GUESS (medium)
    if ((*(unsigned char*)&streamBase->swapBytes))
        count = _byteswap_ulong(count);
    int result;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    if (streamBase->useStreamBuffer && (*(unsigned long long*)&streamBase->streamBuffer)) {
        result = BSStorage_PrepareStreamBuffer(stream, 4u);
        ok = result == 0;
        if (result)
            return ok;  // src: GUESS (low)
        Struct_1409e7bb0_writer* writer = (Struct_1409e7bb0_writer*)(*(unsigned long long*)&streamBase->streamBuffer);  // src: GUESS (medium)
        *(unsigned int*)writer->cursor = count;
        *(unsigned long long*)&writer->cursor += 4;
    } else {
        result = (*(int (**)(Stream*, int, unsigned int*))(*(char**)streamBase + 0x28))(stream, 4, &count);
        ok = result == 0;
        if (result)
            return ok;  // src: GUESS (low)
    }
    bool success = true;  // src: GUESS (medium)
    // Relock and visit each node; the callback returning false stops the walk.
    while (_InterlockedCompareExchange((volatile long*)&list->lock, 1, 0));
    _mm_mfence();
    Struct_1409e7bb0_cur* cur = (Struct_1409e7bb0_cur*)list->head;  // src: GUESS (medium)
    if (cur) {
        success = true;
        while (((SkyrimScript__DelayFunctor*)cur->functor)->SaveImpl(stream)) {
            cur = (Struct_1409e7bb0_cur*)cur->next;
            if (!cur)
                goto done;
        }
        success = false;
    }
done:
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&list->lock, 0, 1);
    return success;  // src: GUESS (low)
}

// sub_1409e7d00  name: SkyrimVM::LoadFunctorQueue  // src: GUESS (confidence: high) (reads a count, makes each functor with DelayFunctor::LoadAndCreate and pushes it; used on the VM's functor queues)
// sub_1409e7d00: read u32 count (optional bswap per reader->swapBytes), iterate entries via sub_1409b2780 + sink vcall, release last ref.
bool SkyrimVM::sub_1409e7d00(BSMemStorage* reader /* src: GUESS (medium) */, unsigned short entryFlags /* src: GUESS (low) */, BSTMessageQueue* sink /* src: GUESS (medium) */) {
    SKD_FN(1409e7d00);
    Slot ref = {0, (void*)(intptr_t)-2};  // src: GUESS (medium)
    unsigned int rawCount = 0;  // src: GUESS (medium)
    unsigned int count = 0;  // src: GUESS (medium)
    // reader vtbl slot 4 reads the u32 count
    int hr = reader->Read(4, &rawCount);  // src: GUESS (medium)
    bool ok = (hr == 0);  // src: GUESS (medium)
    if (!hr) {
        count = rawCount;
        // swapBytes selects big-endian count
        if (reader->swapBytes)
            count = _byteswap_ulong(rawCount);
        ok = true;
    }
    bool more = ok;  // src: GUESS (medium)
    ref.p = 0;
    if (count) {
        unsigned int idx = 0;  // src: GUESS (medium)
        do {
            if (!more)
                break;
            more = SkyrimScript_DelayFunctor_LoadAndCreate(reader, entryFlags, &ref.p);  // src: GUESS (low)
            if (more)
                sink->Push(&ref.p);
            idx++;
        } while (idx < count);
    }
    return more;  // src: GUESS (low)
}
