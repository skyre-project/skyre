// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (iterates sink array calling vtbl[1]sink, event, this, defers pending add/remove lists under a recurs)
// sub_14159d450: event-source dispatch. Under the recursive spin lock at +0x48, apply pending adds (list at +0x18) to the
// sink array at +0x0, call each sink's vtbl[1](sink, a2, this) skipping ones queued for removal (list at +0x30, stops once a
// sink returns nonzero), then apply pending removals. +0x50 is the "dispatching" flag (nested calls defer the list edits).
#include "types/BSTEventSink.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14159d450_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159d450_a2;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

extern "C" void BSTArrayBase_MoveItems(void* sizeField, void* data, unsigned idx, unsigned tail, unsigned n, unsigned elem);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
__forceinline bool cas(volatile long* p, long nv, long cmp) { return _InterlockedCompareExchange(p, nv, cmp) == cmp; }
struct SpinGuard {
    volatile long* l;
    SpinGuard(volatile long* p) : l(p) {
        volatile long* q = p;
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        if ((unsigned)q[0] == tid) {
            _InterlockedIncrement(&q[1]);
        } else {
            unsigned n = 0;
            unsigned i;
            if (!cas(&q[1], 1, 0)) {
                _mm_pause();
                if (!cas(&q[1], 1, 0)) {
                L5:
                    ++n;
                    for (i = 0;; i = 1) {
                        Sleep(i);
                        if (cas(&q[1], 1, 0)) break;
                        if (n < 0x2710) goto L5;
                    }
                }
                _mm_lfence();
            }
            q[0] = tid;
            _mm_sfence();
        }
    }
    ~SpinGuard() {
        _mm_lfence();
        if ((unsigned)l[0] == GetCurrentThreadId()) {
            if (l[1] == 1) {
                l[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l[1], 0, 1);
            } else {
                _InterlockedDecrement(&l[1]);
            }
        }
    }
};
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline int findIdx(Arr* a, void* v) {
    unsigned n = a->size;
    int idx = -1;
    unsigned i = 0;
    if (!n) return -1;
    do {
        if (idx != -1) break;
        idx = i;
        if (a->data[i] != v) idx = -1;
        ++i;
    } while (i < n);
    return idx;
}
}

extern "C" void sub_14159d450(BSWin32SaveDataSystemUtility* owner /* src: GUESS (low) */, Opaque_14159d450_a2* eventArg /* src: GUESS (low) */) {
    SpinGuard g((volatile long*)&owner->pendingUnregisters.size);
    BSWin32SaveDataSystemUtility* sinks = owner;
    Arr* adds = (Arr*)&owner->sinks.size;
    Arr* rems = (Arr*)&owner->pendingRegisters.size;
    unsigned char wasBusy = *(unsigned char*)&owner->lock.owningThread;
    *(unsigned char*)&owner->lock.owningThread = 1;
    if (!wasBusy && adds->size) {
        unsigned n = adds->size;
        if (n) {
            void** it = adds->data;
            void** end = it + n;
            if (it != end) {
                do {
                    if (findIdx((Arr*)sinks, *it) == -1) {
                        void* volatile f[2];
                        f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        f[1] = owner;
                        unsigned r = BSTArrayBase_AddUninitialized(&owner->sinks.capacity, (void*)f, *(unsigned int*)&static_cast<BSTEventSource&>(*owner), 8);
                        f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (r != 0xffffffffu)
                            (*(void***)sinks)[r] = *it;
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (adds->data)
            adds->size = 0;
    }
    if (sinks->sinks.capacity) {
        void** it = (*(void***)sinks);
        void** end = it + sinks->sinks.capacity;
        int r = 0;
        if (end != it) {
            do {
                if (r) break;
                if (!(rems->size && findIdx(rems, *it) != -1))
                    r = ((BSTEventSink*)(*it))->ProcessEvent((const void*)eventArg, (void*)owner);
                ++it;
            } while (end != it);
        }
    }
    *(unsigned char*)&owner->lock.owningThread = wasBusy;
    if (!wasBusy && rems->size) {
        unsigned n = rems->size;
        if (n) {
            void** it = rems->data;
            void** end = it + n;
            for (; it != end; ++it) {
                unsigned sz = sinks->sinks.capacity;
                if (sz) {
                    int idx = findIdx((Arr*)sinks, *it);
                    if (idx != -1) {
                        unsigned m = 1;
                        if (sz - idx - 1 < m) m = sz - idx - 1;
                        BSTArrayBase_MoveItems(&owner->sinks.capacity, (*(void***)sinks), idx, sz - m, m, 8);
                        sinks->sinks.capacity += 0xffffffffu;
                    }
                }
            }
        }
        if (rems->data)
            rems->size = 0;
    }
}
