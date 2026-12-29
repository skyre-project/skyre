// BSReadWriteLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSReadWriteLock.h
#include "types/BSReadWriteLock.h"
#include <intrin.h>
#include <windows.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
namespace {
// compare_exchange_strong semantics: on failure `expected` receives the observed value.
static __forceinline bool CAS(volatile long* p /* src: GUESS (medium) */, long& expected /* src: GUESS (medium) */, long desired /* src: GUESS (medium) */) {
    long prev = _InterlockedCompareExchange(p, desired, expected);  // src: GUESS (medium)
    if (prev == expected) return true;
    expected = prev;
    return false;
}
}
namespace {
// Struct_140ce3360_lock: a record only this function uses, as far as it is known; src: SHAPE (used as BSReadWriteLock by the code it comes from or goes to, field names from there)
struct Struct_140ce3360_lock {
    unsigned int _writerThread;                 // 00
    int _lock;                          // 04
};
static_assert(sizeof(Struct_140ce3360_lock) == 0x8, "Struct_140ce3360_lock layout");
}
namespace {
// Struct_140ce3450_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce3450_lock {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_140ce3450_lock) == 0x8, "Struct_140ce3450_lock layout");
}
namespace {
// Struct_140ce34c0_lock: a record only this function uses, as far as it is known; src: SHAPE (used as BSReadWriteLock by the code it comes from or goes to, field names from there)
struct Struct_140ce34c0_lock {
    unsigned int writerThread;          // 00  // src: FO4_PDB (confidence: medium) (BSReadWriteLock::uiWriterThread)
    int _lock;                          // 04
};
static_assert(sizeof(Struct_140ce34c0_lock) == 0x8, "Struct_140ce34c0_lock layout");
}
namespace {
// Struct_140ce3510_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce3510_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ce3510_p) == 0x8, "Struct_140ce3510_p layout");
}
// Opaque_140ce3510_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce3510_p;

// sub_140ce3230  name: BSReadWriteLock::BSReadWriteLock  // src: FO4_PDB (order: between 140ce2780 and 140ce3250; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// sub_140ce3230 -- zero-initialise two dwords.
unsigned int* BSReadWriteLock::Construct_140ce3230() {
    SKD_FN(140ce3230);
    unsigned int* dwords /* src: GUESS (low) */ = (unsigned int*)this;
    dwords[0] = 0;
    _ReadWriteBarrier();  // compiler barrier: keeps the two stores in source order
    dwords[1] = 0;
    return dwords;  // src: GUESS (low)
}

// sub_140ce3250  name: BSReadWriteLock::LockForRead  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ce3250 -- shared (read-style) spin lock acquire. Lock layout: {owner tid, state}.
// Re-entrant for the owning thread (state++); otherwise CAS the low 28 bits of state up by one,
// backing off with Sleep(0) (and Sleep(1) after 10000 yields) while the writer bit (sign) is set.
void BSReadWriteLock::LockForRead() {
    SKD_FN(140ce3250);
    unsigned* lock /* src: GUESS (high) */ = (unsigned*)this;
    if (lock[0] == GetCurrentThreadId()) {
        _InterlockedIncrement((volatile long*)&lock[1]);
        return;
    }
    long expected = lock[1] & 0xfffffff;  // src: GUESS (medium)
    unsigned yields = 0;  // src: GUESS (medium)
    while (!CAS((volatile long*)&lock[1], expected, expected + 1)) {
        if (expected < 0) {
            unsigned long arg;  // src: GUESS (medium)
            if (yields >= 10000) {
                arg = 1;
            } else {
                ++yields;
                arg = 0;
                _ReadWriteBarrier();
            }
            Sleep(arg);
            expected = lock[1];
        }
        expected &= 0xfffffff;
    }
}

// sub_140ce32d0  name: BSReadWriteLock::LockForWrite  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ce32d0 -- BSReadWriteLock::LockWrite(): recursive writer lock.  The lock is
// {owner thread id @+0, state word @+4}; the writer bit (0x80000000) plus a count of 1 is
// CAS'd in from 0 (spinning, yielding with Sleep(0) for the first 10000 attempts, then Sleep(1)).
// Re-entry by the owning thread just bumps the count.
void BSReadWriteLock::LockForWrite() {
    SKD_FN(140ce32d0);
    volatile unsigned long* lock /* src: GUESS (high) */ = (volatile unsigned long*)this;
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high)
    if (lock[0] == tid) {
        _InterlockedIncrement((volatile long*)&lock[1]);
        return;
    }
    unsigned spins = 0;  // src: GUESS (high)
    while (_InterlockedCompareExchange((volatile long*)&lock[1], 0x80000001, 0) != 0) {
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    lock[0] = tid;
    _mm_mfence();
}

// sub_140ce3360  name: BSReadWriteLock::LockForReadAndWrite  // src: FO4_PDB (BSReadWriteLock::LockForReadAndWrite, obj order: same position between paired neighbours, sim 0.97)
unsigned long BSReadWriteLock::LockForReadAndWrite() {
    SKD_FN(140ce3360);
    Struct_140ce3360_lock* lock /* src: GUESS (medium) */ = (Struct_140ce3360_lock*)this;
    unsigned long lastValue = GetCurrentThreadId();  // src: GUESS (low)
    if ((unsigned long)lock->_writerThread == lastValue) {
        // Same owning thread already holds the lock: just bump the recursion count.
        _InterlockedIncrement((volatile long*)&lock->_lock);
    } else {
        unsigned int spinCount = 0;  // src: GUESS (medium)
        for (lastValue = _InterlockedCompareExchange((volatile long*)&lock->_lock, 1, 0);
             lastValue;
             lastValue = _InterlockedCompareExchange((volatile long*)&lock->_lock, 1, 0)) {
            unsigned int sleepMs;  // src: GUESS (medium)
            if (spinCount >= 0x2710) {
                // After 10000 spins, back off with a 1 ms sleep instead of a plain yield.
                sleepMs = 1;
            } else {
                ++spinCount;
                sleepMs = 0;
            }
            Sleep(sleepMs);
        }
    }
    return lastValue;  // src: GUESS (low)
}

// sub_140ce33d0  name: BSReadWriteLock::StartWriteLock  // src: FO4_PDB (BSReadWriteLock::StartWriteLock, obj order: same position between paired neighbours, sim 1.00)
// sub_140ce33d0 -- recursive-ish spin lock acquire: owner at self[0], state at self[1]
// (0x80000001 while held). Sleeps after 10000 spins; stores tid as owner. Returns state.
unsigned int BSReadWriteLock::StartWriteLock() {
    SKD_FN(140ce33d0);
    unsigned int* self = (unsigned int*)this;
    unsigned int tid = ((unsigned long (*)())GetCurrentThreadId)();  // src: GUESS (high) owner id written to self[0]
    unsigned int ret = tid;  // src: GUESS (medium) return value, last observed lock state
    if (self[0] != tid) {
        unsigned int spins = 0;  // src: GUESS (high) counts failed attempts before sleeping
        unsigned int old = _InterlockedCompareExchange((long volatile*)(self + 1), 0x80000001L, 1L);  // src: GUESS (medium) previous lock state from CAS
        ret = old;
        while (old != 1u) {
            unsigned int sleepMs = 0;  // src: GUESS (high) sleep duration for this retry
            if (spins > 9999u) {
                sleepMs = 1;
            } else {
                ++spins;
            }
            ((void (*)(unsigned long ms))Sleep)(sleepMs);
            old = _InterlockedCompareExchange((long volatile*)(self + 1), 0x80000001L, 1L);
            ret = old;
        }
        self[0] = tid;
        _mm_mfence();
    }
    return ret;
}

// sub_140ce3450  name: BSReadWriteLock::TryLockForRead  // src: FO4_PDB (BSReadWriteLock::TryLockForRead, exact hash of the masked bytes, unique on both sides)
// sub_140ce3450: recursive-owner try-acquire on a lock (owner tid at +0, count at +4); returns success.
bool BSReadWriteLock::TryLockForRead() {
    SKD_FN(140ce3450);
    Struct_140ce3450_lock* lock /* src: GUESS (medium) */ = (Struct_140ce3450_lock*)this;
    Struct_140ce3450_lock* lockBase = lock;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    long observed;  // src: GUESS (medium)
    // Recursive case: the calling thread already owns the lock, so just bump the count.
    if ((long)lockBase->unk00 == (long)GetCurrentThreadId()) {
        _InterlockedIncrement((volatile long*)&lockBase->unk04);
        return true;
    }
    expected = (long)lockBase->unk04 & 0xFFFFFFF;  // src: GUESS (medium)
    observed = _InterlockedCompareExchange((volatile long*)&lockBase->unk04, expected + 1, expected);
    while (observed >= 0) {
        if (observed == expected)
            break;
        expected = observed & 0xFFFFFFF;
        observed = _InterlockedCompareExchange((volatile long*)&lockBase->unk04, expected + 1, expected);
    }
    return observed >= 0;
}

// sub_140ce34c0  name: BSReadWriteLock::TryLockForWrite  // src: FO4_PDB (BSReadWriteLock::TryLockForWrite, exact hash of the masked bytes, unique on both sides)
// sub_140ce34c0 - try-acquire a recursive spin lock {owner tid @+0, state @+4}.
// Re-entrant for the owning thread (bumps the count). Otherwise CAS the state
// 0 -> 0x80000001 and, on success, record the owner and fence. Never blocks.
bool BSReadWriteLock::TryLockForWrite() {
    SKD_FN(140ce34c0);
    Struct_140ce34c0_lock* lock /* src: GUESS (high) */ = (Struct_140ce34c0_lock*)this;
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high)
    if (lock->writerThread == tid) {
        // Owner re-entry: only the recursion count changes.
        _InterlockedIncrement((volatile long*)&lock->_lock);
        return true;
    }
    bool ok = _InterlockedCompareExchange((volatile long*)&lock->_lock, 0x80000001, 0) == 0;  // src: GUESS (high)
    if (ok) {
        // Publish the owner only after winning the CAS, then fence.
        lock->writerThread = tid;
        _mm_mfence();
    }
    return ok;
}

// sub_140ce3540  name: BSReadWriteLock::IsWritingThread  // src: FO4_PDB (BSReadWriteLock::IsWritingThread, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
bool BSReadWriteLock::IsWritingThread() {
    SKD_FN(140ce3540);
    DWORD* ownerThreadId /* src: GUESS (medium) */ = (DWORD*)this;
    return GetCurrentThreadId() == *ownerThreadId;
}

// sub_140ce3510  name: BSReadWriteLock::UnlockForRead  // src: COMMONLIB (CommonLibSSE-po3)
// MemoryManager/refcount: atomically decrement the dword at +4.
void BSReadWriteLock::UnlockForRead() {
    SKD_FN(140ce3510);
    Opaque_140ce3510_p* p = (Opaque_140ce3510_p*)this;
    _InterlockedDecrement((volatile long*)((Struct_140ce3510_p*)p)->unk04);
}
