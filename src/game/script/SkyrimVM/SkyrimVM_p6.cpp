// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409e2080_spinLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e2080_spinLock {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e2080_spinLock) == 0x8, "Struct_1409e2080_spinLock layout");
}

namespace {
// Struct_1409e1f40_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e1f40_ref {
    unsigned char _pad_0[0xC];
    unsigned int intervalMs;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e1f40_ref) == 0x10, "Struct_1409e1f40_ref layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409e1f40  name: SkyrimVM::GetUpdateInterval  // src: GUESS (confidence: high) (interval of the handle in queuedOnUpdateEvents in seconds; callers print it as registered for update every)
// Scans the 0x724-lock-guarded table at a1 for key a2, refs the hit, writes its scaled value to *a3, releases lock and ref.
bool SkyrimVM::GetUpdateInterval(long long key /* src: GUESS (medium) */, float* outScale /* src: GUESS (medium) */) {
    SKD_FN(1409e1f40);
    unsigned* lock = (unsigned*)&this->queuedOnUpdateEventLock;  // src: GUESS (high) lock word at +0x724 (not in header)
    Struct_1409e1f40_ref* ref = 0;  // src: GUESS (medium) ref taken on the hit entry
    BSRecursiveLock_Lock(lock, 0);  // BSRecursiveLock::Lock
    unsigned count = (*(clib::BSTArray<void*>*)(&this->queuedOnUpdateEvents.capacity)).capacity;
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) index of matching entry, or -1
    unsigned i = 0;  // src: GUESS (high) loop counter
    if (count) {
        char sawKey = 0;  // src: GUESS (low) set once a key match is seen
        do {
            unsigned index = i;  // src: GUESS (low)
            if (found != 0xFFFFFFFFu) break;
            long long entryHandle = *(long long*)(*(long long*)((char*)this->queuedOnUpdateEvents.data + 8ULL * i) + 0x10);  // src: GUESS (medium)
            if (sawKey || entryHandle == key) sawKey = 1;
            ++i;
            found = index;
            if (entryHandle != key) found = 0xFFFFFFFFu;
        } while (i < count);
    }
    bool hit = found != 0xFFFFFFFFu;  // src: GUESS (high) true when a match was found
    if (hit) {
        char* entries = (char*)this->queuedOnUpdateEvents.data;  // src: GUESS (medium) entry pointer array
        volatile long* entry = *(volatile long**)(entries + 8ULL * found);  // src: GUESS (medium)
        if (entry) {
            ref = (Struct_1409e1f40_ref*)entry;
            _InterlockedIncrement(entry);
        }
        *outScale = (float)ref->intervalMs * 0.001f;  // scaled by 1/1000
    }
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    if (ref && _InterlockedExchangeAdd((volatile long*)ref, -1) == 1)
        operator_delete_sized(ref, 0x18u);
    return hit;  // src: GUESS (low)
}

// sub_1409e2080  name: SkyrimVM::GetUpdateGameTimeInterval  // src: GUESS (confidence: high) (interval of the handle in queuedOnUpdateGameEvents in hours; callers print it as game-time update every)
// sub_1409e2080: search array at +0x748 (count +0x758) for key, add ref to entry, write scaled float to *out, release spin lock at +0x724.
bool SkyrimVM::GetUpdateGameTimeInterval(void* key /* src: GUESS (medium) */, float* outScale /* src: GUESS (medium) */) {
    SKD_FN(1409e2080);
    Struct_1409e2080_spinLock* spinLock = (Struct_1409e2080_spinLock*)&this->queuedOnUpdateEventLock;  // src: GUESS (high) lock passed to acquire and release
    Struct_1409e1f40_ref* entry = 0;  // src: GUESS (medium) refcounted object returned to caller, released at end
    BSRecursiveLock_Lock(spinLock, 0);
    unsigned count = ((*(clib::BSSpinLock*)&this->queuedOnUpdateGameEvents.pad0C)).lockCount;  // src: GUESS (medium) number of entries
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (medium) index of matching entry, or -1
    unsigned i = 0;  // src: GUESS (medium) loop index
    bool notFound;  // src: GUESS (medium) true when no entry matched
    if (count) {
        bool seenMatch = false;  // src: GUESS (low) set once a key match has been seen
        while (1) {
            unsigned prevIndex = i;  // src: GUESS (low) previous loop index
            notFound = (foundIndex == 0xFFFFFFFF);
            if (foundIndex != 0xFFFFFFFF)
                break;
            char* entryKey = *(char**)(*(char**)((char*)this->queuedOnUpdateGameEvents.data + 8 * (size_t)i) + 0x10);  // src: GUESS (medium) key stored in entry
            if (seenMatch || (void*)entryKey == key)
                seenMatch = true;
            ++i;
            foundIndex = prevIndex;
            if ((void*)entryKey != key)
                foundIndex = 0xFFFFFFFF;
            if (i >= count)
                goto LABEL_10;
        }
    } else {
    LABEL_10:
        notFound = (foundIndex == 0xFFFFFFFF);
    }
    bool found = !notFound;  // src: GUESS (medium) true when an entry matched
    if (!notFound) {
        u64 index = foundIndex;  // src: GUESS (low) index widened for array access
        char** array = (char**)this->queuedOnUpdateGameEvents.data;  // src: GUESS (medium) entry pointer array
        volatile LONG* refCounted = (volatile LONG*)array[index];  // src: GUESS (medium) entry to addref
        if (refCounted) {
            entry = (Struct_1409e1f40_ref*)refCounted;
            _InterlockedIncrement(refCounted);
        }
        *outScale = (float)entry->intervalMs * 0.024f;
    }
    if (spinLock) {
        _mm_lfence();
        if (*(volatile LONG*)spinLock == (LONG)GetCurrentThreadId()) {
            if (*(volatile LONG*)&spinLock->lockCount == 1) {
                *(volatile LONG*)spinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile LONG*)&spinLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile LONG*)&spinLock->lockCount);
            }
        }
    }
    if (entry && _InterlockedExchangeAdd((volatile LONG*)entry, -1) == 1)
        operator_delete_sized(entry, 0x18);
    return found;  // src: GUESS (low)
}
