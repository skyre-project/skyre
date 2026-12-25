// havok_b_reference_lock.h -- the lock that all counts of references of Havok objects share.
#pragma once
#include <windows.h>
#include "havok_thread_heap.h"

extern "C" DWORD DAT_14325a840;  // TLS slot: which thread has the lock

namespace havok {
// A thread may take the lock several times. The thread that has it is marked in a TLS slot.
struct ReferenceLock {               // hkReferencedObjectLock
    static constexpr int kOwnerMark = 0x23DF4554;

    ObjectHeader header;             // 00
    int mode;                        // 10  0: no lock is necessary
    int recursionCount;              // 14
    char unk18[0x10];                // 18
    CRITICAL_SECTION section;        // 28

    __forceinline static bool IsOwner() { return (int)(size_t)TlsGetValue(DAT_14325a840) == kOwnerMark; }
    __forceinline bool IsNeeded() const { return mode != 0 && !IsOwner(); }
    __forceinline void Enter() {
        if (IsOwner()) {
            ++recursionCount;
            return;
        }
        EnterCriticalSection(&section);
        recursionCount = 1;
        TlsSetValue(DAT_14325a840, (void*)(size_t)kOwnerMark);
    }
    __forceinline void Leave() {
        if (--recursionCount > 0)
            return;
        TlsSetValue(DAT_14325a840, nullptr);
        LeaveCriticalSection(&section);
    }
};
static_assert(offsetof(ReferenceLock, mode) == 0x10 && offsetof(ReferenceLock, section) == 0x28, "hkReferencedObjectLock layout");
}  // namespace havok

extern "C" havok::ReferenceLock* DAT_14325a808;

namespace havok {
// Calls `change` for `count` objects whose addresses are `stride` bytes apart, all under one lock.
template <class Change> __forceinline void ForObjectsUnderLock(void* const* objects, int count, int stride, Change change) {
    const auto changeAll = [=]() {
        const char* place = (const char*)objects;
        for (int i = 0; i < count; ++i, place += stride)
            change(*(void* const*)place);
    };
    ReferenceLock* lock = DAT_14325a808;
    if (!lock->IsNeeded()) {
        changeAll();
        return;
    }
    lock->Enter();
    changeAll();
    lock->Leave();
}
}  // namespace havok
