// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
#include "array_element.h"
#include "types/BSTEventSource.h"
#include <intrin.h>
#include "task_msg_ref28_spin_guard.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/MiscStatIncrementer.h"
#include "types/_nested.h"

// Opaque_140241620_arg: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_140241620_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140241620_listener {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140241620_listener) == 0x8, "Struct_140241620_listener layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct LockGuard {
    volatile unsigned* lk;
    LockGuard(void* addr) { BSAutoLock_BSSpinLock_ctor(&lk, addr); }
    // Releases only if this thread owns the lock; lk[1] is the recursion count.
    ~LockGuard() {
        if (lk) {
            _mm_lfence();
            if (lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lk[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lk[1]);
                }
            }
        }
    }
};
// Returns the index of v in data[0..n), or ~0u if absent.
__forceinline unsigned findIdx(void** data /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */,
                               void* v /* src: GUESS (medium) */) {
    unsigned r = ~0u;
    for (unsigned i = 0; i < n && r == ~0u; ++i) {
        r = i;
        if (data[i] != v) r = ~0u;
    }
    return r;
}
}
namespace {
struct Rel {
    void** pp;
    explicit Rel(void** p /* src: GUESS (medium) guard output slot */) : pp(p) {}
    // Releases the spinlock held by the guard slot at scope exit.
    __forceinline ~Rel() {
        char* entry = (char*)*pp;  // src: GUESS (medium) lock entry pointed to by the guard
        if (entry) {
            _mm_lfence();
            if (*(volatile unsigned*)entry == GetCurrentThreadId()) {
                if (*(volatile unsigned*)(entry + 4) == 1) {
                    *(volatile unsigned*)entry = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(entry + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(entry + 4));
                }
            }
        }
    }
};
}






namespace {
// Struct_1406c2f60_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c2f60_lockOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c2f60_lockOwner) == 0x8, "Struct_1406c2f60_lockOwner layout");
}
namespace {
struct LockHolder {
    void* p;
    ~LockHolder() {}
};
}
namespace {
struct Rel_1405eb480 {
    void** pp;
    explicit Rel_1405eb480(void** p /* src: GUESS (medium) guard output slot */) : pp(p) {}
    // Releases the spinlock held by the guard slot at scope exit.
    __forceinline ~Rel_1405eb480() {
        char* entry = (char*)*pp;  // src: GUESS (medium) lock entry pointed to by the guard
        if (entry) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)entry)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)entry)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)entry)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)entry)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)entry)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct LockGuard_1406c11f0 {
    void* p;
    LockGuard_1406c11f0(volatile unsigned long* lk) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, lk); }
    ~LockGuard_1406c11f0() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct LockGuard_1406c1370 {
    void* p;
    LockGuard_1406c1370(volatile unsigned long* lk) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, lk); }
    ~LockGuard_1406c1370() {
        void* r = p;  // src: GUESS (medium)
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct LockGuard_1406c14f0 {
    void* p;  // src: GUESS (medium)
    LockGuard_1406c14f0(volatile unsigned long* lk /* src: GUESS (medium) */) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, lk); }
    ~LockGuard_1406c14f0() {
        void* r = p;  // src: GUESS (medium)
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct LockGuard_1406c1670 {
    void* p;  // src: GUESS (medium)
    LockGuard_1406c1670(volatile unsigned long* lk) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, lk); }
    ~LockGuard_1406c1670() {
        void* r = p;  // src: GUESS (medium)
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct LockGuard_1406c1970 {
    void* p;
    LockGuard_1406c1970(volatile unsigned long* lk) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, lk); }
    ~LockGuard_1406c1970() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}
namespace {
// Recursive spin lock guard; releases the lock on scope exit.
struct LockGuard_1406c1af0 {
    void* p;
    LockGuard_1406c1af0(volatile unsigned long* lk) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, lk); }
    ~LockGuard_1406c1af0() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}

// sub_1406c25e0  name: BSArrayBase_RemoveRange  // src: GUESS (confidence: low) (erases count bytes at offset, memmoves the tail down, decrements size at +0x10; generic container, n)
void BSTEventSource::sub_1406c25e0(int offset /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(1406c25e0);
    int* sizePtr = (int*)&this->sinks.size;  // src: GUESS (medium)
    unsigned moveCount = count;  // src: GUESS (low)
    // bytes after the removed range; clamp the move to what actually exists
    unsigned tail = (*sizePtr - offset) - count;  // src: GUESS (low)
    if (tail < moveCount) moveCount = tail;
    // shift the tail down over the removed range (ArrayBase::MoveElements)
    BSTArrayBase_MoveItems(sizePtr, (char*)this->sinks.data, offset, *sizePtr - moveCount, moveCount, 8);
    *sizePtr -= count;
}

// sub_1406c2640  name: BSTEventSource::ArrayRemoveRange  // src: GUESS (confidence: medium) (clamps count to tail, memmoves 8-byte elements down over the removed range, decrements count at self)
// sub_1406c2640: clamp count to remaining span, call sub_140ce0980 with elemSize 8, then this->+0x10 -= a3.
void BSTEventSource::ArrayRemoveRange(int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1406c2640);
    int itemCount = this->sinks.size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    // clamp to what remains after index so the move stays in range
    unsigned int remaining = (unsigned int)(itemCount - index) - count;  // src: GUESS (medium)
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, index, itemCount - (int)moveCount, moveCount, 8);
    *(int*)&this->sinks.size -= (int)count;
}

// sub_1406c28e0  name: BSTEventSource::RemoveRange  // src: GUESS (confidence: low) (shifts tail with element-size-8 memmove, decrements count at self+0x10, clamps range)
void BSTEventSource::RemoveRange(int pos /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    SKD_FN(1406c28e0);
    int* countPtr = (int*)&this->sinks.size;  // src: GUESS (medium)
    unsigned count = n;  // src: GUESS (medium)
    unsigned tailCount = (*countPtr - pos) - n;  // src: GUESS (medium)
    // clamp the move to the elements actually after the removed range
    if (tailCount < count) count = tailCount;
    ((void (*)(void*, void*, int, int, unsigned, int))BSTArrayBase_MoveItems)(countPtr, this->sinks.data, pos, *countPtr - count, count, 8);
    *countPtr -= n;
}
