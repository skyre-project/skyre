// name: LockedArray::AddEntryIfKeyAbsent  // src: GUESS (confidence: low) (spinlock at container+4, linear key scan of BSTArray at +0x10, inserts 0x50-byte entry via ReserveSl)
// sub_141210b40: inserts a 0x50-byte entry keyed by int into a locked BSTArray if not already present.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_141210b40_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210b40_container {
    unsigned char _pad_0[0x4];
    unsigned int lock;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141210b40_container) == 0x18, "Struct_141210b40_container layout");
}

// Opaque_141210b40_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141210b40_extra;

struct IAllocatorFunctor;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* obj);  // 1411b6ab0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void* vtbl;
};

namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct SubItem {
    char data[0x30];
    __forceinline SubItem(const void* src) {
        BSPathingLocation_ctor_b6600(this, src);
    }
    __forceinline ~SubItem() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct Entry {
    unsigned key;
    unsigned pad;
    SubItem sub;
    float f0;
    float f1;
    float f2;
    unsigned pad2;
    void* ptr;

    __forceinline Entry(unsigned k, const float* a3, void* a4)
        : key(k), sub(a3), f0(a3[12]), f1(a3[13]), f2(a3[14]), ptr(a4) {}
    __forceinline Entry(const Entry& o)
        : key(o.key), sub(&o.sub), f0(o.f0), f1(o.f1), f2(o.f2), ptr(o.ptr) {}
};

struct Array {
    Entry* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct HeapAllocFunctor : IAllocatorFunctor {
    void* arr;
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

}  // namespace

// Lock-guarded insert: returns true if no entry with this key existed and one was added.
extern "C" bool sub_141210b40(Struct_141210b40_container* container /* src: GUESS (medium) */,
                              unsigned key /* src: GUESS (high) */,
                              const float* src /* src: GUESS (medium) */,
                              Opaque_141210b40_extra* extra /* src: GUESS (low) */) {
    SpinLockGuard lockGuard((unsigned*)&container->lock);  // src: GUESS (high)
    Array* arr = (Array*)&container->entries;  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (low)
    if (count) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i].key != key)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < count);
    }
    bool notFound = (idx == 0xFFFFFFFF);  // src: GUESS (high)
    if (notFound) {
        Entry temp(key, src, (void*)extra);  // src: GUESS (medium)
        unsigned newIdx;  // src: GUESS (medium)
        {
            HeapAllocFunctor alloc(arr);  // src: GUESS (medium)
            newIdx = BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->cap, 0x50u);
        }
        if (newIdx != 0xFFFFFFFF) {
            Entry* dst = &arr->data[newIdx];  // src: GUESS (medium)
            if (dst) {
                new (dst) Entry(temp);
            }
        }
    }
    return notFound;
}
