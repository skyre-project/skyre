// name: BSTEventSource<TESTrapHitEvent>::SendEvent  // src: GUESS (confidence: high) (sends the trap hit to all sinks under the lock and applies pending changes; trap code is the only caller)
// Recursive-lock-guarded array reconciliation: removes pending entries from two arrays and dispatches virtual callbacks.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140409000_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140409000_callbackArg;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_08bf0(char* arr, unsigned long long* value);  // 140408bf0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRec {
    volatile long owner;
    volatile long count;
};

struct LockGuard {
    void* lk;
    ~LockGuard() {
        LockRec* L = (LockRec*)lk;
        if (L) {
            _mm_lfence();
            unsigned t = GetCurrentThreadId();
            if (L->owner == (long)t) {
                if (L->count == 1) {
                    L->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&L->count, 0, 1);
                } else {
                    _InterlockedDecrement(&L->count);
                }
            }
        }
    }
};
}

extern "C" int sub_140409000(BSTEventSource* self, Opaque_140409000_callbackArg* callbackArg /* src: GUESS (low) */) {
    BSTEventSource* base = self;  // src: GUESS (medium) object base, fields at +0x10..+0x50
    LockGuard g;
    g.lk = 0;
    BSAutoLock_BSSpinLock_ctor(&g.lk, &base->lock);
    int result = 0;
    unsigned char wasBusy = *(unsigned char*)&base->notifying;  // src: GUESS (medium) re-entrancy flag
    *(unsigned char*)&base->notifying = 1;
    if (!wasBusy && base->pendingRegisters.size) {
        unsigned pendingRemoveCount = base->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingRemoveCount) {
            void** pending = base->pendingRegisters.items;  // src: GUESS (medium)
            void** pendingEnd = pending + pendingRemoveCount;  // src: GUESS (medium)
            for (; pending != pendingEnd; ++pending) {
                unsigned idx = 0xFFFFFFFF;
                unsigned cnt = base->sinks.size;
                void** data0 = base->sinks.items;
                for (unsigned i = 0; i < cnt && idx == 0xFFFFFFFF; ++i)
                    if (data0[i] == *pending) idx = i;
                if (idx == 0xFFFFFFFF)
                    BSTArray_push_back_08bf0((char*)base, (unsigned long long*)pending);
            }
        }
        if (base->pendingRegisters.data)
            base->pendingRegisters.size = 0;
    }
    unsigned numEntries = base->sinks.size;  // src: GUESS (medium)
    if (numEntries) {
        void** it = base->sinks.items;  // src: GUESS (medium) iterator over entries
        void** end = it + numEntries;
        int cbResult = 0;  // src: GUESS (medium) last callback return value
        if (end != it) {
            do {
                if (cbResult) break;
                unsigned excludeCount = base->pendingUnregisters.size;  // src: GUESS (medium)
                bool found = false;
                if (excludeCount) {
                    void** excludeList = base->pendingUnregisters.items;  // src: GUESS (medium)
                    for (unsigned i = 0; i < excludeCount; ++i) {
                        if (excludeList[i] == *it) {
                            found = true;
                            break;
                        }
                    }
                }
                if (!found) {
                    BSTEventSink* o = (BSTEventSink*)*it;
                    cbResult = o->ProcessEvent(callbackArg, self);
                    result = cbResult;
                }
                ++it;
            } while (it != end);
        }
    }
    *(unsigned char*)&base->notifying = wasBusy;
    if (!wasBusy && base->pendingUnregisters.size) {
        unsigned pendingKeepCount = base->pendingUnregisters.size;  // src: GUESS (medium)
        if (pendingKeepCount) {
            void** pending = base->pendingUnregisters.items;  // src: GUESS (medium)
            void** pendingEnd = pending + pendingKeepCount;  // src: GUESS (medium)
            for (; pending != pendingEnd; ++pending) {
                unsigned idx = 0xFFFFFFFF;
                unsigned cnt = base->sinks.size;
                void** data0 = base->sinks.items;
                for (unsigned i = 0; i < cnt && idx == 0xFFFFFFFF; ++i)
                    if (data0[i] == *pending) idx = i;
                if (idx != 0xFFFFFFFF) {
                    unsigned moveCount = (cnt - idx == 1) ? 0u : 1u;  // src: GUESS (low) elements shifted after removal
                    BSTArrayBase_MoveItems(&base->sinks.size, data0, idx, cnt - moveCount, moveCount, 8);
                    --base->sinks.size;
                }
            }
        }
        if (base->pendingUnregisters.data)
            base->pendingUnregisters.size = 0;
    }
    return result;
}
