// name: BSTEventSource<bhkCharacterMoveFinishEvent>::SendEvent  // src: GUESS (confidence: high) (Event dispatch loop; callers pass the character controller's sinks and the position after the move)
// sub_1406c0470 (same listener-dispatch template as sub_14076b6d0, other instantiation): dispatch event evt to every listener in the array at +0x00 (count +0x10) under the lock at +0x48.
// While dispatching (flag +0x50), listener additions (+0x18/+0x28) and removals (+0x30/+0x40) are deferred and
// applied before/after the pass. Stops at the first listener returning non-zero and returns that value.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1406c0470_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c0470_evt;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_bcdc0(void* arr, void* val);  // 1406bcdc0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* p;
    explicit LockGuard(char* a1) : p(0) { BSAutoLock_BSSpinLock_ctor(&p, a1 + 0x48); }
    __forceinline ~LockGuard() {
        void* q = p;
        if (q) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();
            if (((clib::BSSpinLock*)q)->owningThread == tid) {
                if (*((unsigned int*)q + 1) == 1) {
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

// Linear search of a pointer array held at arrAddr (re-read each step) for target; -1 if absent.
__forceinline unsigned findIdx(void*** arrAddr /* src: GUESS (medium) */, unsigned n, void* target /* src: GUESS (medium) */) {
    unsigned i = 0;
    unsigned idx = 0xFFFFFFFFu;
    do {
        unsigned cur = i;
        if (idx != 0xFFFFFFFFu)
            break;
        unsigned k = i++;
        idx = ((*arrAddr)[k] == target) ? cur : 0xFFFFFFFFu;
    } while (i < n);
    return idx;
}
}

extern "C" unsigned int sub_1406c0470(BSTEventSource* self, Opaque_1406c0470_evt* evt /* src: GUESS (medium) */) {
    BSTEventSource* disp = self;  // dispatcher object (this) (src: GUESS (low))
    LockGuard g(((char*)disp));  // src: GUESS (low)
    unsigned char wasDispatching = *(unsigned char*)&disp->notifying;  // nested-dispatch flag (src: GUESS (low))
    *(unsigned char*)&disp->notifying = 1;
    unsigned result = 0;

    // Apply deferred additions before the pass (only when not nested).
    if (!wasDispatching && disp->pendingRegisters.size) {
        unsigned n = disp->pendingRegisters.size;  // src: GUESS (low)
        if (n) {
            void** p = disp->pendingRegisters.items;  // src: GUESS (low)
            void** end = p + n;
            if (p != end) {
                do {
                    unsigned cnt = disp->sinks.size;  // src: GUESS (low)
                    if (!cnt || findIdx((void***)disp, cnt, *p) == 0xFFFFFFFFu)
                        BSTArray_push_back_bcdc0(disp, p);  // src: GUESS (low)
                    ++p;
                } while (p != end);
            }
        }
        if (disp->pendingRegisters.data)
            disp->pendingRegisters.size = 0;
    }

    // Dispatch pass: stop at first non-zero listener result.
    unsigned n = disp->sinks.size;  // src: GUESS (low)
    if (n) {
        void*** p = (void***)disp->sinks.data;  // src: GUESS (low)
        void*** end = p + n;
        result = 0;
        if (end != p) {
            do {
                if (result)
                    break;
                unsigned rc = disp->pendingUnregisters.size;  // src: GUESS (low)
                if (!rc || findIdx((void***)&disp->pendingUnregisters, rc, *p) == 0xFFFFFFFFu) {
                    BSTEventSink* l = (BSTEventSink*)*p;
                    result = l->ProcessEvent(evt, disp);
                }
                ++p;
            } while (end != p);
        }
    }

    *(unsigned char*)&disp->notifying = wasDispatching;
    // Apply deferred removals after the pass (only when not nested).
    if (!wasDispatching && disp->pendingUnregisters.size) {
        unsigned rn = disp->pendingUnregisters.size;  // src: GUESS (low)
        if (rn) {
            void** p = disp->pendingUnregisters.items;  // src: GUESS (low)
            void** end = p + rn;
            if (p != end) {
                do {
                    unsigned cnt = disp->sinks.size;  // src: GUESS (low)
                    if (cnt) {
                        unsigned idx = findIdx((void***)disp, cnt, *p);  // src: GUESS (low)
                        if (idx != 0xFFFFFFFFu) {
                            unsigned rest = cnt - idx - 1;
                            unsigned c = rest < 1u ? rest : 1u;
                            BSTArrayBase_MoveItems(&disp->sinks.size, disp->sinks.data, idx, cnt - c, c, 8);  // src: GUESS (low)
                            --disp->sinks.size;
                        }
                    }
                    ++p;
                } while (p != end);
            }
        }
        if (disp->pendingUnregisters.data)
            disp->pendingUnregisters.size = 0;
    }
    return result;
}
