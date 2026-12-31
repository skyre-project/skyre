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
struct Opaque_140241620_arg;

namespace {
// Struct_140241620_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140241620_listener {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140241620_listener) == 0x8, "Struct_140241620_listener layout");
}
extern "C" void BSTArray_push_back_40910(void* self, void* entry);  // 140240910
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
extern "C" void BSTArray_push_back_eb0a0(void* self, long long* key);  // 1405eb0a0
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
extern "C" void BSTArray_push_back_bc8f0(void* self, long long* v);  // 1406bc8f0

extern "C" void BSTArray_push_back_bc960(void* self, long long* v);  // 1406bc960

extern "C" void BSTArray_push_back_bc9d0(void* self, long long* v);  // 1406bc9d0

extern "C" void BSTArray_push_back_bca40(void* self, long long* v);  // 1406bca40

extern "C" void BSTArray_push_back_bcb20(void* self, long long* v);  // 1406bcb20

extern "C" void BSTArray_push_back_bcb90(void* self, long long* v);  // 1406bcb90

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

// sub_140241620  name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (dispatches to every listener via vfn[1] under a spin lock, with pending add/remove lists)
// sub_140241620 -- dispatch pass over a listener set. Layout: +0 listeners (data) / +0x10 count; +0x18 pending-add list /
// +0x28 count; +0x30 pending-remove list / +0x40 count; +0x48 lock; +0x50 "dispatching" flag. Under the lock and with the
// flag set: merge each pending-add entry into the listener array (sub_140240910, skipping duplicates), clear the pending
// list; then call vfn[1](listener, arg, self) on every listener that is not pending-removal, stopping at the first non-zero
// result. Restore the flag; if we were the outermost dispatch, remove every pending-remove entry from the listener array
// (sub_140ce0980) and clear that list. The lock is released on exit.
void BSTEventSource::SendEvent_140241620(Opaque_140241620_arg* arg /* src: GUESS (medium) */) {
    SKD_FN(140241620);
    LockGuard g(((char*)&this->lock));
    char wasDispatching = *(char*)&this->notifying;  // src: GUESS (high) (saved "dispatching" flag, restored on exit)
    *(char*)&this->notifying = 1;
    if (!wasDispatching && this->pendingRegisters.size) {
        unsigned pendingAddCount = this->pendingRegisters.size;  // src: GUESS (high) (pending-add list count)
        void** cur = this->pendingRegisters.items;  // src: GUESS (high) (pending-add list data)
        void** end = cur + pendingAddCount;  // src: GUESS (high) (end of pending-add list)
        for (; cur != end; ++cur) {
            unsigned listenerCount = this->sinks.size;  // src: GUESS (high) (listener count)
            if (listenerCount == 0 || findIdx(this->sinks.items, listenerCount, *cur) == ~0u) BSTArray_push_back_40910(this, cur);
        }
        if (this->pendingRegisters.data) this->pendingRegisters.size = 0;
    }
    unsigned cnt = this->sinks.size;  // src: GUESS (high) (listener count)
    if (cnt) {
        void** cur = this->sinks.items;  // src: GUESS (high) (listener array)
        void** end = cur + cnt;  // src: GUESS (high) (end of listener array)
        int result = 0;  // src: GUESS (high) (first non-zero vfn[1] return stops dispatch)
        for (; cur != end; ++cur) {
            if (result) break;
            unsigned pendingRemoveCount = this->pendingUnregisters.size;  // src: GUESS (high) (pending-remove count)
            if (pendingRemoveCount == 0 || findIdx(this->pendingUnregisters.items, pendingRemoveCount, *cur) == ~0u) {
                Struct_140241620_listener* listener = (Struct_140241620_listener*)*cur;  // src: GUESS (high) (listener object)
                result = ((int (*)(void*, void*, void*))((void**)listener->unk00)[1])(listener, arg, this);
            }
        }
    }
    *(char*)&this->notifying = wasDispatching;
    if (!wasDispatching && this->pendingUnregisters.size) {
        unsigned pendingRemoveCount = this->pendingUnregisters.size;  // src: GUESS (high) (pending-remove count)
        void** cur = this->pendingUnregisters.items;  // src: GUESS (high) (pending-remove list data)
        void** end = cur + pendingRemoveCount;  // src: GUESS (high) (end of pending-remove list)
        for (; cur != end; ++cur) {
            unsigned count = this->sinks.size;  // src: GUESS (high) (listener count)
            if (count == 0) continue;
            unsigned removeIdx = findIdx(this->sinks.items, count, *cur);  // src: GUESS (high) (index of entry to remove)
            if (removeIdx == ~0u) continue;
            unsigned tail = count - removeIdx - 1;  // src: GUESS (medium) (entries after removeIdx)
            unsigned removeCount = tail < 1u ? tail : 1u;  // src: GUESS (medium) (number of entries removed at once)
            BSTArrayBase_MoveItems(&this->sinks.size, (char*)this->sinks.data, removeIdx, count - removeCount, removeCount, 8);
            this->sinks.size += (unsigned)-1;
        }
        if (this->pendingUnregisters.data) this->pendingUnregisters.size = 0;
    }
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

// sub_1406c2f60  name: BSTEventSource::RemoveFromTrackedArrays  // src: GUESS (confidence: low) (under spinlock at +0x48, removes item from two pointer arrays +0x00/+0x30, +0x18 by search and tail )
// Under a lock, removes item from one of the tracked pointer arrays in self and releases the lock.
void BSTEventSource::RemoveFromTrackedArrays(long long item /* src: GUESS (medium) */) {
    SKD_FN(1406c2f60);
    if (!item) return;
    LockHolder guard;  // src: GUESS (medium)
    ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&guard.p, (volatile unsigned long*)&this->lock);
    if (this->notifying) {
        long long* data = (long long*)this->pendingUnregisters.data;
        unsigned int n = this->pendingUnregisters.size;  // src: GUESS (low)
        int idx = -1;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        if (n) {
            do {
                if (idx != -1) break;
                if (data[i] == item) idx = i;
                i++;
            } while (i < n);
        }
        if (idx == -1) ((void (*)(char* arr /* src: GUESS (medium) */, long long* val /* src: GUESS (medium) */))BSTArray_push_back_bc8f0)((char*)&this->pendingUnregisters, &item);
    } else {
        long long* data = (long long*)this->sinks.data;
        unsigned int n = this->sinks.size;  // src: GUESS (low)
        int idx = -1;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        if (n) {
            do {
                if (idx != -1) break;
                if (data[i] == item) idx = i;
                i++;
            } while (i < n);
            if (idx != -1) this->ArrayRemoveRange(idx, 1);
        }
    }
    {
        // Second tracked array: remove the matching entry by shifting the tail down.
        long long* d = (long long*)this->pendingRegisters.data;  // src: GUESS (medium)
        unsigned int n = this->pendingRegisters.size;  // src: GUESS (low)
        int idx = -1;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        if (n) {
            do {
                if (idx != -1) break;
                if (d[i] == item) idx = i;
                i++;
            } while (i < n);
            if (idx != -1) {
                unsigned int cnt = 1;  // src: GUESS (medium)
                unsigned int t = n - (unsigned int)idx - 1;  // src: GUESS (medium)
                if (t < cnt) cnt = t;
                BSTArrayBase_MoveItems(&this->pendingRegisters.size, (char*)d, idx, n - cnt, cnt, 8);
                --*(int*)&this->pendingRegisters.size;
            }
        }
    }
    Struct_1406c2f60_lockOwner* lockOwner = (Struct_1406c2f60_lockOwner*)guard.p;  // src: GUESS (medium)
    if (lockOwner) {
        _mm_lfence();
        if (lockOwner->owningThread == (unsigned int)GetCurrentThreadId()) {
            if ((long)lockOwner->lockCount == 1) {
                lockOwner->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
            }
        }
    }
}

// sub_1405eb480  name: BSTEventSource::RegisterSink  // src: GUESS (confidence: high) (appends the sink to sinks or pendingRegisters if absent, cancels a pending unregister; constructors register with it)
// Lock-guarded find-and-remove of a pointer from two arrays (a1+0x10/0x18 or a1+0x30/0x40), lock released by RAII guard.
void BSTEventSource::RegisterSink(long long key /* src: GUESS (medium) */) {
    SKD_FN(1405eb480);
    if (!key)
        return;
    long long keyCopy = key;  // src: GUESS (medium) passed by address to sub_1405eb0a0
    void* guardSlot;  // src: GUESS (medium) lock guard output slot
    ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&guardSlot, (volatile unsigned long*)&this->lock);
    Rel_1405eb480 rel(&guardSlot);  // src: GUESS (medium) RAII guard, releases lock on every exit

    BSTEventSource* arr;  // src: GUESS (medium) array base selected by flag at +0x50
    unsigned found = 0xFFFFFFFF;  // src: GUESS (medium) index of matching key, or -1
    unsigned k = 0;  // src: GUESS (low) loop index
    if (this->notifying) {
        arr = (BSTEventSource*)&this->pendingRegisters;
        unsigned cnt = this->pendingRegisters.size;  // src: GUESS (medium) element count
        if (cnt) {
            while (found == 0xFFFFFFFF) {
                if (*ARRAY_ELEMENT(long long, arr->sinks.data, k) == key)
                    found = k;
                if (++k >= cnt) {
                    if (found != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        unsigned cnt = this->sinks.size;  // src: GUESS (medium) element count
        if (cnt) {
            while (found == 0xFFFFFFFF) {
                if (*ARRAY_ELEMENT(long long, this->sinks.data, k) == key)
                    found = k;
                if (++k >= cnt) {
                    if (found != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arr = this;
    }
L17:
    BSTArray_push_back_eb0a0(arr, &keyCopy);
L18: {
    unsigned found2 = 0xFFFFFFFF;  // src: GUESS (medium) index in second array
    unsigned j = 0;  // src: GUESS (low) loop index
    unsigned cnt2 = this->pendingUnregisters.size;  // src: GUESS (medium) element count
    if (cnt2) {
        while (found2 == 0xFFFFFFFF) {
            if (*ARRAY_ELEMENT(long long, this->pendingUnregisters.data, j) == key)
                found2 = j;
            if (++j >= cnt2) {
                if (found2 == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        unsigned moveCount = 1;  // src: GUESS (medium) elements to shift
        unsigned tail = cnt2 - found2 - 1;  // src: GUESS (medium) elements after match
        if (tail < moveCount)
            moveCount = tail;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, found2, cnt2 - moveCount, moveCount, 8);
        --this->pendingUnregisters.size;
    }
}
L27:;
}

// sub_1406c11f0  name: BSTEventSource::TransferItemBetweenLists  // src: GUESS (confidence: low) (locks a1+0x48, appends item to one array if absent, then removes it from the a1+0x30 array via memmo)
// sub_1406c11f0: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
void BSTEventSource::TransferItemBetweenLists(long long item /* src: GUESS (medium) */) {
    SKD_FN(1406c11f0);
    unsigned primaryIdx;  // src: GUESS (medium)
    unsigned primaryCount;  // src: GUESS (medium)
    unsigned scanIdx;  // src: GUESS (medium)
    unsigned altIdx;  // src: GUESS (medium)
    unsigned altCount;  // src: GUESS (medium)
    unsigned altScanIdx;  // src: GUESS (medium)
    unsigned removeIdx;  // src: GUESS (medium)
    unsigned removeCount;  // src: GUESS (medium)
    unsigned removeScanIdx;  // src: GUESS (medium)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* addTarget;  // src: GUESS (medium)
    if (!item)
        return;
    long long itemVal = item;  // src: GUESS (medium)
    LockGuard_1406c11f0 guard((volatile unsigned long*)&this->lock);  // src: GUESS (high)
    if (this->notifying) {
        addTarget = (BSTEventSource*)&this->pendingRegisters;
        primaryIdx = 0xFFFFFFFF;
        primaryCount = this->pendingRegisters.size;
        scanIdx = 0;
        if (primaryCount) {
            while (primaryIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)addTarget->sinks.data + scanIdx) == item)
                    primaryIdx = scanIdx;
                if (++scanIdx >= primaryCount) {
                    if (primaryIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        altIdx = 0xFFFFFFFF;
        altCount = this->sinks.size;
        altScanIdx = 0;
        if (altCount) {
            while (altIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + altScanIdx) == item)
                    altIdx = altScanIdx;
                if (++altScanIdx >= altCount) {
                    if (altIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        addTarget = this;
    }
L17:
    BSTArray_push_back_bc8f0(addTarget, &itemVal);
L18:
    removeIdx = 0xFFFFFFFF;
    removeCount = this->pendingUnregisters.size;
    removeScanIdx = 0;
    if (removeCount) {
        while (removeIdx == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + removeScanIdx) == item)
                removeIdx = removeScanIdx;
            if (++removeScanIdx >= removeCount) {
                if (removeIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;  // src: GUESS (medium)
        if (removeCount - removeIdx - 1 < moveCount)
            moveCount = removeCount - removeIdx - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, removeIdx, removeCount - moveCount, moveCount, 8);
        --this->pendingUnregisters.size;
    }
}

// sub_1406c1370  name: BSTEventSource::MoveToPrimaryList  // src: GUESS (confidence: low) (locks a1+0x48, appends item to primary array if absent, then removes it from the a1+0x30 list)
// sub_1406c1370: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
void BSTEventSource::MoveToPrimaryList(long long item /* src: GUESS (medium) */) {
    SKD_FN(1406c1370);
    unsigned primaryFound;  // src: GUESS (medium)
    unsigned primaryCount;  // src: GUESS (medium)
    unsigned primaryIdx;  // src: GUESS (low)
    unsigned altFound;  // src: GUESS (medium)
    unsigned altCount;  // src: GUESS (medium)
    unsigned altIdx;  // src: GUESS (low)
    unsigned listFound;  // src: GUESS (medium)
    unsigned listCount;  // src: GUESS (medium)
    unsigned listIdx;  // src: GUESS (medium)
    unsigned tailCount;  // src: GUESS (medium)
    BSTEventSource* target;  // src: GUESS (medium)
    if (!item)
        return;
    s64 itemCopy = item;  // passed by address to the add helper  // src: GUESS (medium)
    LockGuard_1406c1370 g((volatile unsigned long*)&this->lock);  // src: GUESS (medium)
    if (this->notifying) {
        target = (BSTEventSource*)&this->pendingRegisters;
        primaryFound = 0xFFFFFFFF;
        primaryCount = this->pendingRegisters.size;
        primaryIdx = 0;
        if (primaryCount) {
            while (primaryFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)target->sinks.data + primaryIdx) == item)
                    primaryFound = primaryIdx;
                if (++primaryIdx >= primaryCount) {
                    if (primaryFound != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        altFound = 0xFFFFFFFF;
        altCount = this->sinks.size;
        altIdx = 0;
        if (altCount) {
            while (altFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + altIdx) == item)
                    altFound = altIdx;
                if (++altIdx >= altCount) {
                    if (altFound != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        target = this;
    }
L17:
    BSTArray_push_back_bc960(target, &itemCopy);
L18:
    listFound = 0xFFFFFFFF;
    listCount = this->pendingUnregisters.size;
    listIdx = 0;
    if (listCount) {
        while (listFound == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + listIdx) == item)
                listFound = listIdx;
            if (++listIdx >= listCount) {
                if (listFound == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        tailCount = 1;  // elements after the removed slot, capped at 1
        if (listCount - listFound - 1 < tailCount)
            tailCount = listCount - listFound - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, listFound, listCount - tailCount, tailCount, 8);
        --this->pendingUnregisters.size;
    }
}

// sub_1406c14f0  name: BSTEventSource::AddToPrimaryAndRemoveFromList  // src: GUESS (confidence: low) (locks self+0x48, conditionally inserts elem into primary array via sub_1406bc9d0, then removes it fr)
// sub_1406c14f0: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
void BSTEventSource::AddToPrimaryAndRemoveFromList(long long elem /* src: GUESS (high) */) {
    SKD_FN(1406c14f0);
    unsigned primaryIdx;  // src: GUESS (medium)
    unsigned primaryCount;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)
    unsigned secIdx;  // src: GUESS (medium)
    unsigned secCount;  // src: GUESS (medium)
    unsigned j;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned k;  // src: GUESS (medium)
    unsigned n;  // src: GUESS (medium)
    BSTEventSource* arrHeader;  // src: GUESS (medium)
    if (!elem)
        return;
    MiscStatIncrementer* value = (MiscStatIncrementer*)elem;  // src: GUESS (medium)
    // lock at this+0x48 is held by lockGuard for the whole body
    LockGuard_1406c14f0 lockGuard((volatile unsigned long*)&this->lock);  // src: GUESS (low)
    if (this->notifying) {
        arrHeader = (BSTEventSource*)&this->pendingRegisters;
        primaryIdx = 0xFFFFFFFF;
        primaryCount = this->pendingRegisters.size;
        i = 0;
        if (primaryCount) {
            while (primaryIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)arrHeader->sinks.data + i) == elem)
                    primaryIdx = i;
                if (++i >= primaryCount) {
                    if (primaryIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        secIdx = 0xFFFFFFFF;
        secCount = this->sinks.size;
        j = 0;
        if (secCount) {
            while (secIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + j) == elem)
                    secIdx = j;
                if (++j >= secCount) {
                    if (secIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arrHeader = this;
    }
L17:
    // element not found in the primary array: append it
    BSTArray_push_back_bc9d0(arrHeader, (long long*)&value);
L18:
    // remove elem from the a1+0x30 array if present
    idx = 0xFFFFFFFF;
    count = this->pendingUnregisters.size;
    k = 0;
    if (count) {
        while (idx == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + k) == elem)
                idx = k;
            if (++k >= count) {
                if (idx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        n = 1;
        if (count - idx - 1 < n)
            n = count - idx - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, idx, count - n, n, 8);
        --this->pendingUnregisters.size;
    }
}

// sub_1406c1670  name: BSTEventSource::MoveFromPendingToPrimary  // src: GUESS (confidence: low) (under a1+0x48 lock, adds item to primary array if absent, then removes it from the a1+0x30 array via)
// sub_1406c1670: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
void BSTEventSource::MoveFromPendingToPrimary(long long item /* src: GUESS (low) */) {
    SKD_FN(1406c1670);
    unsigned foundIdxA;  // src: GUESS (low)
    unsigned countA;  // src: GUESS (low)
    unsigned iA;  // src: GUESS (low)
    unsigned foundIdxB;  // src: GUESS (low)
    unsigned countB;  // src: GUESS (low)
    unsigned iB;  // src: GUESS (low)
    unsigned foundIdxC;  // src: GUESS (low)
    unsigned countC;  // src: GUESS (low)
    unsigned iC;  // src: GUESS (low)
    unsigned shiftCount;  // src: GUESS (medium)
    BSTEventSource* arr;  // src: GUESS (low)
    if (!item)
        return;
    long long itemCopy = item;  // src: GUESS (medium)
    LockGuard_1406c1670 guard((volatile unsigned long*)&this->lock);  // src: GUESS (medium)
    if (this->notifying) {
        arr = (BSTEventSource*)&this->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = this->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if (*(long long*)((long long*)arr->sinks.data + iA) == item)
                    foundIdxA = iA;
                if (++iA >= countA) {
                    if (foundIdxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFF;
        countB = this->sinks.size;
        iB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + iB) == item)
                    foundIdxB = iB;
                if (++iB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arr = this;
    }
L17:
    BSTArray_push_back_bca40(arr, &itemCopy);
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = this->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + iC) == item)
                foundIdxC = iC;
            if (++iC >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (countC - foundIdxC - 1 < shiftCount)
            shiftCount = countC - foundIdxC - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, foundIdxC, countC - shiftCount, shiftCount, 8);
        --this->pendingUnregisters.size;
    }
}

// sub_1406c1970  name: BSTEventSource::UpdateActorListMembership  // src: GUESS (confidence: low) (locks self+0x48, appends item to a primary or fallback array if absent, then removes it from the sel)
// sub_1406c1970: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
void BSTEventSource::UpdateActorListMembership(MiscStatIncrementer* item /* src: GUESS (medium) */) {
    SKD_FN(1406c1970);
    unsigned primaryFound;  // src: GUESS (medium)
    unsigned primaryCount;  // src: GUESS (medium)
    unsigned primaryIdx;  // src: GUESS (medium)
    unsigned fallbackFound;  // src: GUESS (medium)
    unsigned fallbackCount;  // src: GUESS (medium)
    unsigned fallbackIdx;  // src: GUESS (medium)
    unsigned listFound;  // src: GUESS (medium)
    unsigned listCount;  // src: GUESS (medium)
    unsigned listIdx;  // src: GUESS (medium)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* targetArray;  // src: GUESS (medium)
    if (!item)
        return;
    MiscStatIncrementer* itemCopy = item;  // src: GUESS (low)
    // lock at +0x48 held for the whole edit
    LockGuard_1406c1970 g((volatile unsigned long*)&this->lock);
    if (this->notifying) {
        targetArray = (BSTEventSource*)&this->pendingRegisters;
        primaryFound = 0xFFFFFFFF;
        primaryCount = this->pendingRegisters.size;
        primaryIdx = 0;
        if (primaryCount) {
            while (primaryFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)targetArray->sinks.data + primaryIdx) == (long long)item)
                    primaryFound = primaryIdx;
                if (++primaryIdx >= primaryCount) {
                    if (primaryFound != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        fallbackFound = 0xFFFFFFFF;
        fallbackCount = this->sinks.size;
        fallbackIdx = 0;
        if (fallbackCount) {
            while (fallbackFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + fallbackIdx) == (long long)item)
                    fallbackFound = fallbackIdx;
                if (++fallbackIdx >= fallbackCount) {
                    if (fallbackFound != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        targetArray = this;
    }
L17:
    // not present yet: append to the chosen array
    BSTArray_push_back_bcb20(targetArray, (long long*)&itemCopy);
L18:
    listFound = 0xFFFFFFFF;
    listCount = this->pendingUnregisters.size;
    listIdx = 0;
    if (listCount) {
        while (listFound == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + listIdx) == (long long)item)
                listFound = listIdx;
            if (++listIdx >= listCount) {
                if (listFound == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        // shift tail down over the removed entry
        moveCount = 1;
        if (listCount - listFound - 1 < moveCount)
            moveCount = listCount - listFound - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, listFound, listCount - moveCount, moveCount, 8);
        --this->pendingUnregisters.size;
    }
}

// sub_1406c1af0  name: BSTEventSource::MoveToActiveList  // src: GUESS (confidence: low) (locks self+0x48, appends item to primary array if absent, then removes it from the self+0x30 array v)
// sub_1406c1af0: under the recursive lock at self+0x48, add item to the primary array if absent (callee), then remove it from the self+0x30 array (memmove helper).
void BSTEventSource::MoveToActiveList(long long item /* src: GUESS (medium) */) {
    SKD_FN(1406c1af0);
    unsigned foundIdx1;  // src: GUESS (low)
    unsigned count1;  // src: GUESS (low)
    unsigned idx1;  // src: GUESS (low)
    unsigned foundIdx2;  // src: GUESS (low)
    unsigned count2;  // src: GUESS (low)
    unsigned idx2;  // src: GUESS (low)
    unsigned foundIdx3;  // src: GUESS (low)
    unsigned count3;  // src: GUESS (low)
    unsigned idx3;  // src: GUESS (low)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* dstArr;  // src: GUESS (low)
    if (!item)
        return;
    MiscStatIncrementer* itemCopy = (MiscStatIncrementer*)item;  // src: GUESS (low)
    LockGuard_1406c1af0 g((volatile unsigned long*)&this->lock);
    if (this->notifying) {
        dstArr = (BSTEventSource*)&this->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = this->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (*(long long*)((long long*)dstArr->sinks.data + idx1) == item)
                    foundIdx1 = idx1;
                if (++idx1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = this->sinks.size;
        idx2 = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (*(long long*)((long long*)this->sinks.data + idx2) == item)
                    foundIdx2 = idx2;
                if (++idx2 >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        dstArr = this;
    }
L17:
    BSTArray_push_back_bcb90(dstArr, (long long*)&itemCopy);
L18:
    // Remove the item from the this+0x30 array if it is present.
    foundIdx3 = 0xFFFFFFFF;
    count3 = this->pendingUnregisters.size;
    idx3 = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (*(long long*)((long long*)this->pendingUnregisters.data + idx3) == item)
                foundIdx3 = idx3;
            if (++idx3 >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (count3 - foundIdx3 - 1 < moveCount)
            moveCount = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&this->pendingUnregisters.size, (char*)this->pendingUnregisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
        --this->pendingUnregisters.size;
    }
}
