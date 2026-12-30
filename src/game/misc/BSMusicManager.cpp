// BSMusicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMusicManager.h
#include "types/BSMusicEvent.h"
#include "types/BSIMusicType.h"
#include "types/BSMusicManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1411b45f0_sub10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b45f0_sub10 {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411b45f0_sub10) == 0x18, "Struct_1411b45f0_sub10 layout");
}

namespace {
// Struct_1411b48b0_nextState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b48b0_nextState {
    unsigned char _pad_0[0x8];
    unsigned int nextFlags;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x3C];
    int typeStatus;  // 48  src: GUESS (low) (field of BSIMusicType)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1411b48b0_nextState) == 0x50, "Struct_1411b48b0_nextState layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSMusicEvent;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int BSTPriorityQueue_Insert(clib::BSTArray<void>* heap, BSMusicEvent* item);  // 1411b5140
extern "C" char DAT_141abb840[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1420d3cb0[];
extern "C" void* DAT_1431a57a0;
extern "C" bool BSTPriorityQueue_Remove(char* heap, void*** keyRef);  // 1411b4de0
extern "C" __declspec(dllimport) DWORD GetCurrentThreadId(void);
extern "C" char off_1420D3CB0[];
extern "C" long DAT_1433508e0;
extern "C" long DAT_1433508e4;
namespace {

struct SpinLock {
    volatile long owningThread;
    volatile long lockCount;
};

__forceinline bool TryLock(volatile long* lockCount) noexcept {
    bool ok = _InterlockedCompareExchange(lockCount, 1, 0) == 0;
    _ReadWriteBarrier();
    return ok;
}

__forceinline void LockSpin(SpinLock* lock) noexcept {
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (lock->owningThread == (long)tid) {
        _InterlockedIncrement(&lock->lockCount);
    } else {
        unsigned int spins = 0;
        if (!TryLock(&lock->lockCount)) {
            _mm_pause();
            if (!TryLock(&lock->lockCount)) {
                do {
                    ++spins;
                    for (;;) {
                        Sleep(spins >= 0x2710 ? 1 : 0);
                        if (TryLock(&lock->lockCount))
                            goto acquired;
                        if (spins < 0x2710)
                            break;
                    }
                } while (true);
            }
        acquired:
            _mm_lfence();
        }
        lock->owningThread = (long)tid;
        _mm_sfence();
    }
}

__forceinline void UnlockSpin(SpinLock* lock) noexcept {
    _mm_lfence();
    DWORD tid = GetCurrentThreadId();
    if (lock->owningThread == (long)tid) {
        if (lock->lockCount == 1) {
            lock->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&lock->lockCount);
        }
    }
}

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) noexcept : lock(l) {
        LockSpin(l);
    }
    __forceinline ~SpinLockGuard() noexcept {
        UnlockSpin(lock);
    }
};

struct TrackItem {
    void** vtable;
    uint32_t flags;
    uint8_t priority;
    uint8_t pad0D[0x3B];
    uint32_t state;
};

struct TrackArray {
    TrackItem** data;
    void* allocator;
    uint32_t size;
    uint32_t capacity;
};

struct Message {
    TrackItem* item;
    int32_t type;
};

__forceinline bool TestBit(uint32_t val, unsigned shift) noexcept {
    return ((uint8_t)(val >> shift) & 1) != 0;
}

}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char vtbl_141abb840[];
extern "C" char vtbl_141abb828[];
namespace {
struct BaseSink {
    void* vptr;
    void* pad08;
    __forceinline ~BaseSink() {
        vptr = vtbl_141abb828;
        g_pBSMusicManager = nullptr;
    }
};

struct Sub10 {
    void* p;
    void* pad;
    __forceinline ~Sub10() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Sub20 {
    uint32_t count;
    uint32_t pad;
    void* p28;
    void* p30;
    __forceinline ~Sub20() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct MusicSinkObj : BaseSink {
    Sub10 m10;
    Sub20 m20;

    __forceinline ~MusicSinkObj() {
        vptr = vtbl_141abb840;
        if (m10.p) {
            BSTArrayHeapAllocator_Deallocate(&m10.p);
            m20.count = 0;
        }
        m20.p28 = nullptr;
        if (m10.p) {
            BSTArrayHeapAllocator_Deallocate(&m10.p);
            m20.count = 0;
        }
    }
};
}

// sub_1411b45f0  name: BSMusicManager::InitSDM  // src: FO4_PDB (?InitSDM@BSMusicManager@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 7.1 above the next one)
// sub_1411b45f0: ctor-like init of object at a1 (vtbl, two sub-members at +0x10/+0x20, array header at +0x28/+0x30)
BSMusicManager* BSMusicManager::InitSDM() {
    SKD_FN(1411b45f0);
    try {
        // Global tracks the object being constructed; -8 is a sentinel meaning null.
        if (((char*)this) == (char*)-8)
            g_pBSMusicManager = 0;
        else
            g_pBSMusicManager = this;
        *(void**)this = BSMusicManager_vftable;
        Struct_1411b45f0_sub10* sub10 = (Struct_1411b45f0_sub10*)&this->musicQueue;  // src: GUESS (medium) sub-object at +0x10
        void* slot58 = sub10;  // src: GUESS (low) saved sub-object pointer
        BSTArrayHeapAllocator_ctor((char*)sub10);
        BSTArrayBase_ctor((char*)&sub10->arraySize);
        void* args[4];  // src: GUESS (low) small arg block for sub_140ce09f0
        args[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        args[1] = sub10;
        BSTArrayBase_InitialReserve(&sub10->arraySize, (void***)args, 0, 8);
        args[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        *(void**)&this->current = g_BSIMusicType;
        this->pauseCount = 0;
        slot58 = g_BSIMusicType;
        BSTPriorityQueue_Insert((clib::BSTArray<void>*)sub10, (BSMusicEvent*)&slot58);
        *(void**)&this->current = g_BSIMusicType;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1411b48b0  name: BSMusicManager::Update  // src: LE_MAP (?Update@BSMusicManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lock-guarded object release/transition: thread-owned recursive lock around vtable dispatch.
void BSMusicManager::Update() {
    SKD_FN(1411b48b0);
    void** currentSlot = (void**)&this->current;  // src: GUESS (medium)
    BSIMusicType* queueFront = 0;  // src: GUESS (medium)
    if (!*currentSlot)
        return;
    unsigned int threadId = GetCurrentThreadId();  // src: GUESS (medium)
    _mm_lfence();
    if (g_BSMusicManager_data == (long)threadId) {
        _InterlockedIncrement(&MusicLock);
    } else {
        bool lockAcquired = _InterlockedCompareExchange(&MusicLock, 1, 0) == 0;  // src: GUESS (medium)
        if (!lockAcquired)
            return;
        g_BSMusicManager_data = threadId;
        _mm_sfence();
    }
    void*** queueSlot = (void***)&this->musicQueue;  // src: GUESS (medium)
    if (this->musicQueue.size)
        queueFront = (BSIMusicType*)**queueSlot;
    BSIMusicType* curState = (BSIMusicType*)*currentSlot;  // src: GUESS (medium)
    int stateKind = curState->typeStatus;  // src: GUESS (low)
    if (queueFront == *currentSlot) {
        if (stateKind == 4 && (curState->flags & 0x10) != 0) {
            void** slotRef = currentSlot;  // src: GUESS (low)
            curState->flags = curState->flags & 0xFFFFFFEF;
            try {
                BSTPriorityQueue_Remove((char*)queueSlot, &slotRef);
            } catch (...) { throw; }
            *currentSlot = off_1420D3CB0;
        } else if (stateKind == 0) {
            curState->DoPlay();  // src: GUESS (confidence: medium) (read off the code: vcall BSIMusicType)
        }
        goto LABEL_26;
    }
    {
        unsigned int queueFlags = queueFront->flags;  // src: GUESS (low)
        Struct_1411b48b0_nextState* nextState;  // src: GUESS (low)
        if ((queueFlags & 0x20) != 0) {
            curState->DoApplyDuckingAttenuation(queueFront->ducksOtherMusicBy);
            nextState = (Struct_1411b48b0_nextState*)*currentSlot;
        } else {
            nextState = (Struct_1411b48b0_nextState*)*currentSlot;
            if (stateKind != 4 && stateKind != 3) {
                curState->DoFinish((queueFlags & 2) != 0);
                nextState = (Struct_1411b48b0_nextState*)*currentSlot;
            }
            if (nextState->typeStatus != 4)
                goto LABEL_26;
        }
        unsigned int nextFlags = nextState->nextFlags;  // src: GUESS (low)
        if ((nextFlags & 0x10) != 0) {
            void** slotRefNext = currentSlot;  // src: GUESS (low)
            nextState->nextFlags = nextFlags & 0xFFFFFFEF;
            try {
                BSTPriorityQueue_Remove((char*)queueSlot, &slotRefNext);
            } catch (...) { throw; }
        }
    }
    *currentSlot = queueFront;
    if ((int)queueFront->typeStatus != 1) {
        queueFront->DoPrepare();
        ((BSIMusicType*)(*currentSlot))->DoPlay();
        queueFront = (BSIMusicType*)*currentSlot;
    }
    queueFront->DoClearDucking();
    if (stateKind == 2)
        ((BSIMusicType*)(*currentSlot))->DoPause();  // class: GUESS (confidence: medium) (read, not recorded)
LABEL_26:
    ((void (*)(void*))(*(const BSIMusicType_vtbl**)(*currentSlot))->DoUpdate)(*currentSlot);
    _mm_lfence();
    if (g_BSMusicManager_data == (long)GetCurrentThreadId()) {
        if (MusicLock == 1) {
            g_BSMusicManager_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&MusicLock, 0, 1);
        } else {
            _InterlockedDecrement(&MusicLock);
        }
    }
}

// sub_1411b4a80  name: BSMusicManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@BSMusicManager@@UAE?AW4NotifyControl@BSEvent@@ABUBSMusicEvent@@PAV?$BSTEventSource@UBSMusicEvent@@@@@Z, matched by vtable slot 0x1 of BSMusicManager)
// sub_1411b4a80: processes music manager queue/playback state messages under a global spinlock
BSEventNotifyControl BSMusicManager::ProcessEvent(BSMusicEvent* msg__p) {
    SKD_FN(1411b4a80);
    BSMusicEvent* msg = msg__p;
    uint32_t res = 0;
    SpinLockGuard guard(reinterpret_cast<SpinLock*>(const_cast<long*>(&(*(volatile long*)&g_BSMusicManager_data))));

    int32_t type = msg->msgType;
    if (type == 0) {
        TrackItem* item = (TrackItem*)msg->musicType;
        if (item) {
            TrackArray* arr = reinterpret_cast<TrackArray*>((char*)&this->musicQueue);
            uint32_t idx = 0xFFFFFFFF;
            uint32_t i = 0;
            uint32_t count = arr->size;
            if (count != 0) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = i;
                    if (arr->data[i] != item)
                        idx = 0xFFFFFFFF;
                    ++i;
                } while (i < count);

                if (idx != 0xFFFFFFFF && TestBit(item->flags, 4)) {
                    item->flags &= ~0x10u;
                    TrackItem* cur = (TrackItem*)msg->musicType;
                    if (cur->state - 3 <= 1) {
                        ((BSIMusicType*)cur)->DoFinish(true);  // class: RECORDED (receiver seen in the original game)
                        cur = (TrackItem*)msg->musicType;
                        ((BSIMusicType*)cur)->DoPrepare();  // class: RECORDED (receiver seen in the original game)
                    }
                    return (BSEventNotifyControl)(res);
                }
            }
            if (!TestBit(item->flags, 6) || count == 0 || arr->data[0] == nullptr || item->priority < arr->data[0]->priority) {
                BSTPriorityQueue_Insert((clib::BSTArray<void>*)&this->musicQueue, msg);
            }
        }
    } else if (type == 1 || type == 2) {
        TrackItem* item = (TrackItem*)msg->musicType;
        if (item) {
            TrackItem* active = (TrackItem*)this->current;
            if (active == item) {
                active->flags |= 0x10u;
                bool isType2 = (msg->msgType == 2);
                active = (TrackItem*)this->current;
                ((BSIMusicType*)active)->DoFinish(isType2);  // class: RECORDED (receiver seen in the original game)
            } else {
                ((BSIMusicType*)item)->DoFinish(true);  // class: RECORDED (receiver seen in the original game)
                void* msgPtr = msg;  // src: GUESS (medium) (address of msg passed by reference)
                BSTPriorityQueue_Remove((char*)&this->musicQueue, reinterpret_cast<void***>(&msgPtr));
            }
        }
    } else if (type == 3) {
        TrackItem* active = (TrackItem*)this->current;
        if (active && this->pauseCount == 0 && active->state != 2) {
            ((BSIMusicType*)active)->DoPause();  // class: GUESS (confidence: medium) (read, not recorded)
        }
        ++this->pauseCount;
    } else if (type == 4) {
        uint32_t count = this->pauseCount;
        if (count != 0) {
            --count;
            this->pauseCount = count;
            TrackItem* active = (TrackItem*)this->current;
            if (active && count == 0 && active->state == 2) {
                ((BSIMusicType*)active)->DoPlay();  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    } else {
        res = 1;
    }

    return (BSEventNotifyControl)(res);
}

// sub_1411b5050  name: BSMusicManager::~BSMusicManager  // src: COMMONLIB (vtable slot 0x0: ~BSMusicManager() override)
// Reconstructed sub_1411b5050: BSTEventSink<BSMusicEvent> derived scalar deleting destructor
BSMusicManager* BSMusicManager::DeletingDtor(unsigned int flags) {
    SKD_FN(1411b5050);
    MusicSinkObj* self = (MusicSinkObj*)this;
    self->MusicSinkObj::~MusicSinkObj();
    if (flags & 1) {
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(self, 0x38);
    }
    return (BSMusicManager*)self;
}
