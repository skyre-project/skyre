// name: BSTEventSource::DispatchEvent  // src: GUESS (confidence: low) (lock-guarded listener array with deferred add/remove lists; calls handler vtable slot+8 with arg; ca)
// sub_1402fa750 - listener set dispatch variant with an out-param lock guard (deferred adds go through sub_1402f9850)
#include <intrin.h>
#include "types/BSTEventSink.h"

// Opaque_1402fa750_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fa750_arg;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_f9850(void*, void*);  // 1402f9850
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad0;
    unsigned size;
    unsigned pad1;
};
struct Lock {
    unsigned tid;
    volatile long count;
};
struct Obj {
    Arr main;
    Arr add;
    Arr rem;
    Lock lock;
    unsigned char busy;
};

__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */) {
    unsigned r = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = *(volatile unsigned*)&a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        while (r == 0xFFFFFFFFu) {
            r = i;
            if (a->data[i] != p) r = 0xFFFFFFFFu;
            ++i;
            if (i >= n) break;
        }
    }
    return r;
}

struct LockGuard {
    Lock* l;  // src: GUESS (medium)
    // Acquires the lock via BSAutoLock<BSSpinLock>; destructor releases it if this thread owns it.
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

extern "C" void sub_1402fa750(Obj* o /* src: GUESS (medium) */, Opaque_1402fa750_arg* arg /* src: GUESS (low) */) {
    LockGuard g(&o->lock);
    unsigned char saved = o->busy;  // src: GUESS (medium)
    o->busy = 1;
    // Drain the deferred-add list: only add entries not already in main.
    if (!saved && o->add.size) {
        unsigned n = o->add.size;  // src: GUESS (medium)
        if (n) {
            void** b = o->add.data;  // src: GUESS (medium)
            void** e = b + n;  // src: GUESS (medium)
            if (b != e) {
                do {
                    if (Find(&o->main, *b) == 0xFFFFFFFFu) {
                        BSTArray_push_back_f9850(o, b);
                    }
                    ++b;
                } while (b != e);
            }
        }
        if (o->add.data) o->add.size = 0;
    }
    // Dispatch to each listener in main that is not in rem; stop once a handler returns nonzero.
    unsigned n = o->main.size;  // src: GUESS (medium)
    if (n) {
        void** b = o->main.data;  // src: GUESS (medium)
        void** e = b + n;  // src: GUESS (medium)
        int r = 0;  // src: GUESS (medium)
        if (e != b) {
            do {
                if (r) break;
                if (o->rem.size && Find(&o->rem, *b) != 0xFFFFFFFFu) {
                } else {
                    void* ob = *b;  // src: GUESS (medium)
                    r = ((int(__fastcall*)(void*, void*, void*))(*(const BSTEventSink_vtbl**)ob)->ProcessEvent)(ob, arg, o);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++b;
            } while (e != b);
        }
    }
    o->busy = saved;
    // Apply deferred removals from main, compacting the array.
    if (!saved && o->rem.size) {
        unsigned m = o->rem.size;  // src: GUESS (medium)
        if (m) {
            void** b = o->rem.data;  // src: GUESS (medium)
            void** e = b + m;  // src: GUESS (medium)
            for (; b != e; ++b) {
                unsigned idx = Find(&o->main, *b);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) {
                    unsigned sz = o->main.size;  // src: GUESS (medium)
                    unsigned c = 1;  // src: GUESS (medium)
                    if (sz - idx == 1) c = sz - idx - 1;
                    BSTArrayBase_MoveItems(&o->main.size, o->main.data, idx, sz - c, c, 8);
                    --o->main.size;
                }
            }
        }
        if (o->rem.data) o->rem.size = 0;
    }
}
