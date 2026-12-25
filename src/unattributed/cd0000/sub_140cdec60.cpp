// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (applies deferred add/remove lists, dispatches arg to listeners via vtable slot 1 until one returns n)
// sub_140cdec60 - listener set dispatch variant with an out-param lock guard (deferred adds go through sub_140cdeba0)
#include <intrin.h>

// Opaque_140cdec60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdec60_arg;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_Add_deba0(void*, void*);  // 140cdeba0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad0;
    unsigned size;
    unsigned pad1;
};  // src: GUESS (medium)
struct Lock {
    unsigned tid;
    volatile long count;
};  // src: GUESS (medium)
struct Obj {
    Arr main;
    Arr add;
    Arr rem;
    Lock lock;
    unsigned char busy;
};  // src: GUESS (medium)

// Linear search over the array's live entries; returns index or 0xFFFFFFFF.
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* item /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned count = *(volatile unsigned*)&arr->size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        while (idx == 0xFFFFFFFFu) {
            idx = i;
            if (arr->data[i] != item) idx = 0xFFFFFFFFu;
            ++i;
            if (i >= count) break;
        }
    }
    return idx;
}

// Recursive-style lock: releases only when the owning thread drops its last count.
struct LockGuard {
    Lock* l;  // src: GUESS (high)
    explicit LockGuard(Lock* x) { BSAutoLock_BSSpinLock_ctor(this, x); }
    ~LockGuard() {
        if (l) {
            _mm_lfence();
            if (l->tid == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}

extern "C" void sub_140cdec60(Obj* self /* src: GUESS (high) */, Opaque_140cdec60_arg* arg /* src: GUESS (low) */) {
    LockGuard g(&self->lock);
    unsigned char saved = self->busy;  // src: GUESS (medium) (previous busy flag, restored at end)
    self->busy = 1;
    if (!saved && self->add.size) {
        unsigned n = self->add.size;  // src: GUESS (high)
        if (n) {
            void** b = self->add.data;  // src: GUESS (high)
            void** e = b + n;  // src: GUESS (high)
            if (b != e) {
                do {
                    // Deferred adds: insert only if not already in the main list.
                    if (Find(&self->main, *b) == 0xFFFFFFFFu) {
                        BSTArray_Add_deba0(self, b);
                    }
                    ++b;
                } while (b != e);
            }
        }
        if (self->add.data) self->add.size = 0;
    }
    unsigned n = self->main.size;  // src: GUESS (high)
    if (n) {
        void** b = self->main.data;  // src: GUESS (high)
        void** e = b + n;  // src: GUESS (high)
        int r = 0;  // src: GUESS (high) (listener result; nonzero stops dispatch)
        if (e != b) {
            do {
                if (r) break;
                // Skip listeners that are pending removal.
                if (self->rem.size && Find(&self->rem, *b) != 0xFFFFFFFFu) {
                } else {
                    void* ob = *b;  // src: GUESS (high)
                    r = (*(int(__fastcall**)(void*, void*, void*))(*(char**)ob + 8))(ob, arg, self);
                }
                ++b;
            } while (e != b);
        }
    }
    self->busy = saved;
    if (!saved && self->rem.size) {
        unsigned m = self->rem.size;  // src: GUESS (high)
        if (m) {
            void** b = self->rem.data;  // src: GUESS (high)
            void** e = b + m;  // src: GUESS (high)
            for (; b != e; ++b) {
                unsigned idx = Find(&self->main, *b);  // src: GUESS (high)
                if (idx != 0xFFFFFFFFu) {
                    unsigned sz = self->main.size;  // src: GUESS (high)
                    unsigned c = 1;  // src: GUESS (medium) (number of elements to move)
                    if (sz - idx == 1) c = sz - idx - 1;
                    BSTArrayBase_MoveItems(&self->main.size, self->main.data, idx, sz - c, c, 8);
                    --self->main.size;
                }
            }
        }
        if (self->rem.data) self->rem.size = 0;
    }
}
