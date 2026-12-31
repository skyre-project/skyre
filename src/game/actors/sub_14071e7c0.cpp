// name: BSTEventSource<TESPackageEvent>::Notify  // src: GUESS (confidence: high) (locked sink loop; all callers pass the holder's source at 948 TESPackageEvent on package start, change, end)
// sub_14071e7c0 - dispatch a visit over a set with deferred add/remove lists.
// Under a recursive lock (+0x48) the entries pending add (+0x18/+0x28) are merged into the main
// array (+0x00/+0x10) first, then each main entry not in the pending-remove list (+0x30/+0x40) has
// its vfunc[1] called (stopping on a nonzero result); finally the pending removes are applied.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_1d340(void*, void*);  // 14071d340
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(long long lock) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lock); }
    ~LockGuard() {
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

namespace {
// Linear search for val in the array; returns its index or 0xFFFFFFFF when absent.
__forceinline unsigned findIdx(long long arr /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, long long val /* src: GUESS (medium) */) {
    unsigned r = 0xFFFFFFFF;  // src: GUESS (high) (sentinel "not found")
    unsigned i = 0;  // src: GUESS (high) (loop index)
    if (n) {
        while (r == 0xFFFFFFFF) {
            r = i;
            if (((long long*)arr)[i] != val)
                r = 0xFFFFFFFF;
            ++i;
            if (i >= n)
                break;
        }
    }
    return r;
}
}

extern "C" void sub_14071e7c0(BSTEventSource* set /* src: GUESS (medium) */, long long visitArg /* src: GUESS (low) */) {
    LockGuard guard(((long long)&set->lock));  // src: GUESS (high) (recursive lock at +0x48)
    unsigned char wasBusy = *(unsigned char*)&set->notifying;  // src: GUESS (medium) (reentrancy flag, restored at end)
    *(unsigned char*)&set->notifying = 1;
    if (!wasBusy && set->pendingRegisters.size) {
        unsigned pendingAddCount = set->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingAddCount) {
            long long* pendingAdd = (long long*)set->pendingRegisters.data;  // src: GUESS (medium)
            long long* pendingAddEnd = pendingAdd + pendingAddCount;  // src: GUESS (medium)
            for (; pendingAdd != pendingAddEnd; ++pendingAdd) {
                if (findIdx((long long)set->sinks.data, set->sinks.size, *pendingAdd) == 0xFFFFFFFFu)
                    BSTArray_push_back_1d340(set, pendingAdd);
            }
        }
        if (set->pendingRegisters.data)
            set->pendingRegisters.size = 0;
    }

    unsigned cnt = set->sinks.size;  // src: GUESS (medium) (main entry count)
    if (cnt) {
        long long* entry = (long long*)set->sinks.data;  // src: GUESS (medium)
        long long* entryEnd = entry + cnt;  // src: GUESS (medium)
        int result = 0;  // src: GUESS (medium) (visitor return, nonzero stops)
        if (entryEnd != entry) {
            do {
                if (result)
                    break;
                if (!set->pendingUnregisters.size ||
                    findIdx((long long)set->pendingUnregisters.data, set->pendingUnregisters.size, *entry) == 0xFFFFFFFFu) {
                    long long* obj = (long long*)*entry;  // src: GUESS (medium)
                    result = ((long long (*)(long long*, long long, long long))(*(const BSTEventSink_vtbl**)obj)->ProcessEvent)(obj, visitArg, (long long)set);
                }
                ++entry;
            } while (entryEnd != entry);
        }
    }

    *(unsigned char*)&set->notifying = wasBusy;
    if (!wasBusy && set->pendingUnregisters.size) {
        unsigned pendingRemCount = set->pendingUnregisters.size;  // src: GUESS (medium)
        if (pendingRemCount) {
            long long* pendingRem = (long long*)set->pendingUnregisters.data;  // src: GUESS (medium)
            long long* pendingRemEnd = pendingRem + pendingRemCount;  // src: GUESS (medium)
            for (; pendingRem != pendingRemEnd; ++pendingRem) {
                unsigned count = set->sinks.size;  // src: GUESS (medium)
                unsigned idx = findIdx((long long)set->sinks.data, count, *pendingRem);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) {
                    unsigned tail = count - idx - 1;  // src: GUESS (low) (entries after idx)
                    unsigned c = tail < 1u ? tail : 1u;  // src: GUESS (low) (elements to shift)
                    BSTArrayBase_MoveItems(&set->sinks.size, set->sinks.data, idx, count - c, c, 8);
                    --*(int*)&set->sinks.size;
                }
            }
        }
        if (set->pendingUnregisters.data)
            set->pendingUnregisters.size = 0;
    }
}
