// name: ReleaseCacheEntry  // src: GUESS (confidence: medium) (lock-free refcount decrement on entry+0xC, deferred slot return to pool at cache+0x168, final state )
// sub_140bc83a0 - lock-free state-machine release of a cache entry
#include "types/Struct_140546ee0.h"
#include "types/BSResourceCacheEntry.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc83a0_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc83a0_poolBase {
    unsigned char _pad_0[0x6000];
    unsigned char freeList[0x8];  // 6000  src: GUESS (low)
};
}
struct BSResourceCacheEntry;

namespace {
// Struct_140bc83a0_cache: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc83a0_cache {
    unsigned char _pad_0[0x128];
    unsigned char releaseQueue[0x30];  // +128  src: GUESS (medium)
    int releaseStamp;  // 158  src: GUESS (low)
    unsigned char _pad_15C[0xC];
    unsigned char entryPool[0x8000];  // +168  src: GUESS (medium)
    unsigned char freeIndex[0x8];  // 8168  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc83a0_cache) == 0x8170, "Struct_140bc83a0_cache layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryQueue_Push_c8620(void*, void*, unsigned int);  // 140bc8620
extern "C" unsigned int sub_140bc8220(void*, BSResourceCacheEntry*, void*, void*, int);
extern "C" void BSResource_LockFreePool_Release(void*, unsigned long long);  // 140bc7860
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_140bc83a0(long long cache /* src: GUESS (medium) */, BSResourceCacheEntry* entry /* src: GUESS (medium) */) {
    long state = entry->refCount;  // src: GUESS (medium)
    long snapshot;  // src: GUESS (medium)
    int flagBits;  // src: GUESS (medium)
    int refCount;  // src: GUESS (medium)
    unsigned int newState;  // src: GUESS (medium)
    unsigned int savedState;  // src: GUESS (medium)
    bool swapped;  // src: GUESS (medium)
    long prevState;  // src: GUESS (medium)
    Struct_140546ee0* node;  // src: GUESS (medium)
    int result;  // src: GUESS (medium)
    long stateCopy;  // src: GUESS (medium)
    long stateSeen;  // src: GUESS (medium)
    unsigned long long slot;  // src: GUESS (medium)
    u64 poolBase;  // src: GUESS (medium)
    unsigned int spins;  // src: GUESS (medium)
    unsigned long long slotAddr;  // src: GUESS (medium)
    unsigned long sleepMs;  // src: GUESS (medium)
    unsigned int prevSaved;  // src: GUESS (medium)
    long prevLoaded;  // src: GUESS (medium)
    while (true) {
        while (true) {
            while (true) {
                snapshot = state;
                flagBits = state & 0x70000000;
                if ((((unsigned)state >> 27) & 1) == 0)
                    break;
                refCount = state & 0x7FFFFFF;
                if ((state & 0x7FFFFFF) != 0)
                    newState = state & ~0x8000000;
                else
                    newState = 0x40000000;
                state = _InterlockedCompareExchange((volatile long*)&entry->refCount, newState, state);
                if (state == snapshot) {
                    if (!refCount)
                    LABEL_8:
                        BSResource_EntryQueue_Push_c8620((void*)&((Struct_140bc83a0_cache*)cache)->releaseQueue[0], entry, ((Struct_140bc83a0_cache*)cache)->releaseStamp + 1);
                    return;
                }
            }
            if (((state - 0x10000000) & 0xEFFFFFFF) != 0)
                break;
            state = _InterlockedCompareExchange((volatile long*)&entry->refCount, 0xF0000000, state);
            if (state == snapshot) {
                slot = (unsigned long long)entry->poolSlot;
                poolBase = cache + 0x168;
                spins = 0;
                entry->poolSlot = 0;
                if (slot && slot >= poolBase && slot < (unsigned long long)(cache + 0x6168)) {
                    BSFixedString_Release((void*)&((Struct_140546ee0*)slot)->unk10);
                    slotAddr = poolBase + 8LL * (unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_140bc83a0_cache*)cache)->freeIndex[0], 1);
                    while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140bc83a0_poolBase*)slotAddr)->freeList[0], slot, 0)) {
                        if (spins >= 0x2710) {
                            sleepMs = 1;
                        } else {
                            ++spins;
                            sleepMs = 0;
                        }
                        Sleep(sleepMs);
                    }
                    _mm_mfence();
                }
                do {
                    prevLoaded = state;
                    state = _InterlockedCompareExchange((volatile long*)&entry->refCount, state & 0x7FFFFFF, state);
                } while (state != prevLoaded);
                return;
            }
        }
        if (flagBits == 0x20000000 || flagBits == 0x10000000) {
            savedState = state | 0x80000000;
            prevState = _InterlockedCompareExchange((volatile long*)&entry->refCount, state | 0x80000000, state & 0x7FFFFFFF);
            swapped = (state & 0x7FFFFFFF) == prevState;
            state = prevState;
            if (swapped)
                break;
        }
    }
    node = (Struct_140546ee0*)entry->poolSlot;
    entry->poolSlot = 0;
    result = sub_140bc8220((void*)cache, entry, (void*)node->unk10, node, flagBits);
    BSResource_LockFreePool_Release((void*)&((Struct_140bc83a0_cache*)cache)->entryPool[0], (unsigned long long)node);
    if (result) {
        stateCopy = entry->refCount;
        do {
            stateSeen = stateCopy;
            stateCopy = _InterlockedCompareExchange((volatile long*)&entry->refCount, stateCopy & 0x7FFFFFF | 0x50000000, stateCopy);
        } while (stateCopy != stateSeen);
    } else {
        do {
            while (true) {
                prevSaved = savedState;
                if ((savedState & 0x7FFFFFF) != 0)
                    break;
                savedState = _InterlockedCompareExchange((volatile long*)&entry->refCount, 0x40000000, savedState);
                if (savedState == prevSaved)
                    goto LABEL_8;
            }
            savedState = _InterlockedCompareExchange((volatile long*)&entry->refCount, savedState & 0x7FFFFFF | 0x30000000, savedState);
        } while (savedState != prevSaved);
    }
}
