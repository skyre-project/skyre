// name: BSTEventSource<WeaponAttack::Event>::Notify  // src: GUESS (confidence: medium) (locked sink loop with pending adds and removals; both callers pass the weapon attack event source)
// sub_14076d1d0 - dispatch a visit over a set with deferred add/remove lists.
// Under a recursive lock (+0x48) the entries pending add (+0x18/+0x28) are merged into the main
// array (+0x00/+0x10) first, then each main entry not in the pending-remove list (+0x30/+0x40) has
// its vfunc[1] called (stopping on a nonzero result); finally the pending removes are applied.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_T_push_back_69be0(void*, void*);  // 140769be0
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

extern "C" void sub_14076d1d0(BSTEventSource* set /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */) {
    LockGuard guard(((long long)&set->lock));
    // +0x50 is a reentrancy flag; remember the outer value so only the outermost call flushes.
    unsigned char prevVisiting = *(unsigned char*)&set->notifying;  // src: GUESS (medium)
    *(unsigned char*)&set->notifying = 1;
    if (!prevVisiting && set->pendingRegisters.size) {
        unsigned pendingAddCount = set->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingAddCount) {
            long long* pendingAdd = (long long*)set->pendingRegisters.data;  // src: GUESS (medium)
            long long* pendingAddEnd = pendingAdd + pendingAddCount;  // src: GUESS (medium)
            for (; pendingAdd != pendingAddEnd; ++pendingAdd) {
                unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned mainCount = set->sinks.size;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (mainCount) {
                    while (matchIdx == 0xFFFFFFFF) {
                        matchIdx = i;
                        if (((long long*)set->sinks.data)[i] != *pendingAdd)
                            matchIdx = 0xFFFFFFFF;
                        i++;
                        if (i >= mainCount) {
                            if (matchIdx != 0xFFFFFFFF)
                                break;
                            goto add;
                        }
                    }
                } else {
                add:
                    // not already in the main array: insert it
                    BSTArray_T_push_back_69be0(set, pendingAdd);
                }
            }
        }
        if (set->pendingRegisters.data)
            set->pendingRegisters.size = 0;
    }

    unsigned count = set->sinks.size;  // src: GUESS (medium)
    if (count) {
        long long* it = (long long*)set->sinks.data;  // src: GUESS (medium)
        long long* itEnd = it + count;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium)
        if (itEnd != it) {
            do {
                if (stop)
                    break;
                if (set->pendingUnregisters.size) {
                    unsigned removeMatchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned pendingRemoveCount = set->pendingUnregisters.size;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    if (pendingRemoveCount) {
                        while (removeMatchIdx == 0xFFFFFFFF) {
                            removeMatchIdx = i;
                            if (((long long*)set->pendingUnregisters.data)[i] != *it)
                                removeMatchIdx = 0xFFFFFFFF;
                            i++;
                            if (i >= pendingRemoveCount) {
                                if (removeMatchIdx != 0xFFFFFFFF)
                                    break;
                                goto visit;
                            }
                        }
                        goto next;
                    }
                }
            visit: {
                BSTEventSink* entry = (BSTEventSink*)*it;  // src: GUESS (medium)
                stop = ((long long (*)(long long*, long long, long long))(*(const BSTEventSink_vtbl**)entry)->ProcessEvent)((long long*)entry, ctx, (long long)set);
            }
            next:
                ++it;
            } while (itEnd != it);
        }
    }

    *(unsigned char*)&set->notifying = prevVisiting;
    if (!prevVisiting && set->pendingUnregisters.size) {
        unsigned pendingRemoveCount = set->pendingUnregisters.size;  // src: GUESS (medium)
        if (pendingRemoveCount) {
            long long* pendingRemove = (long long*)set->pendingUnregisters.data;  // src: GUESS (medium)
            long long* pendingRemoveEnd = pendingRemove + pendingRemoveCount;  // src: GUESS (medium)
            for (; pendingRemove != pendingRemoveEnd; ++pendingRemove) {
                unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned mainCount = set->sinks.size;  // src: GUESS (medium)
                unsigned k = 0;  // src: GUESS (medium)
                if (mainCount) {
                    while (idx == 0xFFFFFFFF) {
                        idx = k;
                        if (((long long*)set->sinks.data)[k] != *pendingRemove)
                            idx = 0xFFFFFFFF;
                        if (++k >= mainCount) {
                            if (idx == 0xFFFFFFFF)
                                goto skip;
                            break;
                        }
                    }
                    unsigned rem = mainCount - idx - 1;  // src: GUESS (medium)
                    unsigned c = rem < 1u ? rem : 1u;  // src: GUESS (medium)
                    BSTArrayBase_MoveItems(&set->sinks.size, set->sinks.data, idx, mainCount - c, c, 8);
                    --*(int*)&set->sinks.size;
                }
            skip:;
            }
        }
        if (set->pendingUnregisters.data)
            set->pendingUnregisters.size = 0;
    }
}
