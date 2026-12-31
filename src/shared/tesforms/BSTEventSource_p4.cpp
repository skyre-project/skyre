// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
#include "types/_A0x76ca921f__BountyToMiscStatHandler.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSTEventSink.h"
#include "global_names.h"  // global names
// Opaque_14076b6d0_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076b6d0_evt;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_696a0(char* owner /* src: GUESS (medium) */, void** item /* src: GUESS (medium) */);  // 1407696a0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Holds the re-entrant lock at base+0x48 for the duration of the dispatch.
struct LockGuard {
    void* p;  // src: GUESS (medium)
    explicit LockGuard(char* base /* src: GUESS (high) */) : p(0) { BSAutoLock_BSSpinLock_ctor(&p, (volatile unsigned long*)(base + 0x48)); }
    __forceinline ~LockGuard() {
        void* q = p;  // src: GUESS (medium)
        if (q) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
            if (*(unsigned int*)q == tid) {
                if (*((unsigned int*)q + 1) == 1) {
                    *(unsigned int*)q = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)q + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)q + 4));
                }
            }
        }
    }
};

// Linear search of a pointer array held at arrAddr (re-read each step) for p; -1 if absent.
__forceinline unsigned findIdx(void*** arrAddr /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    do {
        unsigned cur = i;  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu)
            break;
        unsigned k = i++;  // src: GUESS (low)
        idx = ((*arrAddr)[k] == p) ? cur : 0xFFFFFFFFu;
    } while (i < n);
    return idx;
}
}
namespace {
// Struct_14076d890_lockRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14076d890_lockRec {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14076d890_lockRec) == 0x8, "Struct_14076d890_lockRec layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};

__forceinline unsigned FindIdx(void** data, unsigned count, void* val) {
    for (unsigned i = 0; i < count; ++i)
        if (data[i] == val) return i;
    return 0xFFFFFFFFu;
}
}

// sub_14076b6d0  name: BSTEventSource::Dispatch  // src: GUESS (confidence: medium) (listener array with deferred add/remove, dispatch loop)
// sub_14076b6d0: dispatch event a2 to every listener in the array at +0x00 (count +0x10) under the lock at +0x48.
// While dispatching (flag +0x50), listener additions (+0x18/+0x28) and removals (+0x30/+0x40) are deferred and
// applied before/after the pass. Stops at the first listener returning non-zero and returns that value.
unsigned int BSTEventSource::Dispatch(void* evt__p) {
    SKD_FN(14076b6d0);
    Opaque_14076b6d0_evt* evt /* src: GUESS (medium) */ = (Opaque_14076b6d0_evt*)evt__p;
    BSTEventSource* base = this;  // src: GUESS (high)
    LockGuard guard(((char*)base));  // src: GUESS (medium)
    unsigned char wasDispatching = *(unsigned char*)&base->notifying;  // dispatch-in-progress flag, prior value  // src: GUESS (medium)
    *(unsigned char*)&base->notifying = 1;
    unsigned listenerResult = 0;  // first non-zero listener return  // src: GUESS (medium)

    if (!wasDispatching && base->pendingRegisters.size) {
        unsigned n = base->pendingRegisters.size;  // src: GUESS (medium)
        if (n) {
            void** p = base->pendingRegisters.items;  // src: GUESS (medium)
            void** end = p + n;  // src: GUESS (medium)
            if (p != end) {
                do {
                    unsigned cnt = base->sinks.size;  // src: GUESS (medium)
                    if (!cnt || findIdx((void***)base, cnt, *p) == 0xFFFFFFFFu)
                        BSTArray_push_back_696a0((char*)base, p);
                    ++p;
                } while (p != end);
            }
        }
        if (base->pendingRegisters.data)
            base->pendingRegisters.size = 0;
    }

    unsigned n = base->sinks.size;  // src: GUESS (medium)
    if (n) {
        void*** p = (void***)base->sinks.data;  // src: GUESS (medium)
        void*** end = p + n;  // src: GUESS (medium)
        listenerResult = 0;
        if (end != p) {
            do {
                if (listenerResult)
                    break;
                unsigned rc = base->pendingUnregisters.size;  // src: GUESS (medium)
                if (!rc || findIdx((void***)&base->pendingUnregisters, rc, *p) == 0xFFFFFFFFu) {
                    _A0x76ca921f__BountyToMiscStatHandler* l = (_A0x76ca921f__BountyToMiscStatHandler*)*p;  // src: GUESS (medium) [retyped l -> _A0x76ca921f__BountyToMiscStatHandler: GUESS (confidence: medium), read off the code]
                    listenerResult = ((unsigned (*)(void*, void*, void*))(*(_A0x76ca921f__BountyToMiscStatHandler_vtbl**)l)->ProcessEvent)(l, evt, base);
                }
                ++p;
            } while (end != p);
        }
    }

    *(unsigned char*)&base->notifying = wasDispatching;
    if (!wasDispatching && base->pendingUnregisters.size) {
        unsigned rn = base->pendingUnregisters.size;  // src: GUESS (medium)
        if (rn) {
            void** p = base->pendingUnregisters.items;  // src: GUESS (medium)
            void** end = p + rn;  // src: GUESS (medium)
            if (p != end) {
                do {
                    unsigned cnt = base->sinks.size;  // src: GUESS (medium)
                    if (cnt) {
                        unsigned idx = findIdx((void***)base, cnt, *p);  // src: GUESS (medium)
                        if (idx != 0xFFFFFFFFu) {
                            unsigned rest = cnt - idx - 1;  // src: GUESS (low)
                            unsigned c = rest < 1u ? rest : 1u;  // src: GUESS (low)
                            BSTArrayBase_MoveItems(&base->sinks.size, (char*)base->sinks.data, idx, cnt - c, c, 8);
                            --base->sinks.size;
                        }
                    }
                    ++p;
                } while (p != end);
            }
        }
        if (base->pendingUnregisters.data)
            base->pendingUnregisters.size = 0;
    }
    return listenerResult;  // src: GUESS (low)
}

// sub_14076d890  name: BSTEventSource<PositionPlayerEvent>::Notify  // src: GUESS (confidence: high) (calls all sinks of the player's source at 0x390 while moving or fast travelling the player)
// sub_14076d890: lock-guarded BSTArray pending-add / callback / pending-remove pass over a1 (size 0x670 bytes).
void BSTEventSource::Notify_6d890(char* other /* src: GUESS (low) */) {
    SKD_FN(14076d890);
    // BSAutoLock guard; the lock word lives at this+0x48
    Struct_14076d890_lockRec* guard = 0;  // src: GUESS (high)
    char* callbackArg = other;  // src: GUESS (medium)
    try {
        BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);
    } catch (...) { throw; }
    unsigned char prevBusy = *(unsigned char*)&this->notifying;  // src: GUESS (medium)
    *(unsigned char*)&this->notifying = 1;

    if (!prevBusy && this->pendingRegisters.size) {
        unsigned pendingAddCount = this->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingAddCount) {
            void** pendingAdd = this->pendingRegisters.items;  // src: GUESS (medium)
            void** pendingAddEnd = pendingAdd + pendingAddCount;  // src: GUESS (medium)
            if (pendingAddEnd != pendingAdd) {
                do {
                    unsigned idx = FindIdx(this->sinks.items, this->sinks.size, *pendingAdd);
                    if (idx == 0xFFFFFFFFu) {
                        AllocFunctor allocFn;  // src: GUESS (medium)
                        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocFn.self = (char*)this;
                        unsigned newIdx = BSTArrayBase_AddUninitialized(&this->sinks.size, (IAllocatorFunctor*)&allocFn, this->sinks.capacity, 8u);  // src: GUESS (low)
                        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFFu)
                            ((void**)this->sinks.items)[newIdx] = *pendingAdd;
                    }
                    ++pendingAdd;
                } while (pendingAdd != pendingAddEnd);
                callbackArg = other;
            }
        }
        if (this->pendingRegisters.data)
            this->pendingRegisters.size = 0;
    }

    unsigned cnt = this->sinks.size;  // src: GUESS (medium)
    if (cnt) {
        void** it = this->sinks.items;  // src: GUESS (medium)
        void** itEnd = it + cnt;  // src: GUESS (medium)
        int stopFlag = 0;  // src: GUESS (low)
        if (itEnd != it) {
            do {
                if (stopFlag) break;
                bool skip = false;
                if (this->pendingUnregisters.size)
                    skip = FindIdx(this->pendingUnregisters.items, this->pendingUnregisters.size, *it) != 0xFFFFFFFFu;
                if (!skip) {
                    // vtable slot 1 on each listener: callback(listener, arg, this, 0)
                    BSTEventSink* obj = (BSTEventSink*)*it;  // src: GUESS (medium) [retyped obj -> BSTEventSink: GUESS (confidence: medium), read off the code]
                    stopFlag = ((int (*)(void*, void*, void*, unsigned long long))(*(BSTEventSink_vtbl**)obj)->ProcessEvent)(obj, callbackArg, this, 0ull);
                }
                ++it;
            } while (itEnd != it);
        }
    }

    *(unsigned char*)&this->notifying = prevBusy;

    // apply the removals deferred while dispatching (retail +0x19d .. +0x24c)
    if (!prevBusy && this->pendingUnregisters.size) {
        unsigned removeCount = this->pendingUnregisters.size;  // src: GUESS (medium)
        if (removeCount) {
            void** pendingRemove = this->pendingUnregisters.items;  // src: GUESS (medium)
            void** pendingRemoveEnd = pendingRemove + removeCount;  // src: GUESS (medium)
            for (; pendingRemove != pendingRemoveEnd; ++pendingRemove) {
                unsigned size = this->sinks.size;  // src: GUESS (high)
                if (size) {
                    unsigned idx = FindIdx(this->sinks.items, size, *pendingRemove);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu) {
                        unsigned tail = size - idx - 1;  // src: GUESS (medium)
                        if (tail >= 1)
                            tail = 1;
                        BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, idx, size - tail, tail, 8);
                        --this->sinks.size;
                    }
                }
            }
        }
        if (this->pendingUnregisters.data)
            this->pendingUnregisters.size = 0;
    }

    // release the lock record if this thread owns it
    Struct_14076d890_lockRec* lockRec = guard;  // src: GUESS (medium)
    if (lockRec) {
        _mm_lfence();
        if (lockRec->ownerThread == GetCurrentThreadId()) {
            if (lockRec->lockCount == 1) {
                lockRec->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRec->lockCount);
            }
        }
    }
}
