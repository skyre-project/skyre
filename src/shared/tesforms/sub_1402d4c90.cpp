// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (flushes deferred add/remove lists around a dispatch loop calling sink vtable slot 1 with a lock guar)
// sub_1402d4c90 - listener set dispatch variant (deferred adds go through sub_1402d3bc0)
#include <intrin.h>
#include "types/BSTEventSink.h"

// Opaque_1402d4c90_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d4c90_arg;
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" void BSTArray_push_back_d3bc0(void*, void*);  // 1402d3bc0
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

__forceinline unsigned Find(Arr* a, void* p) {
    unsigned r = 0xFFFFFFFFu;
    unsigned n = *(volatile unsigned*)&a->size;
    unsigned i = 0;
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
    Lock* l;
    explicit LockGuard(Lock* x) : l(x) { BSRecursiveLock_Lock(x, 0); }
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

extern "C" void sub_1402d4c90(Obj* self /* src: GUESS (high) */, Opaque_1402d4c90_arg* arg /* src: GUESS (low) passed through to sink callbacks */) {
    LockGuard listGuard(&self->lock);  // src: GUESS (high) RAII lock scope for the whole dispatch
    unsigned char prevBusy = self->busy;  // src: GUESS (medium) saved busy flag, restored at end
    self->busy = 1;
    if (!prevBusy && self->add.size) {
        unsigned addCount = self->add.size;  // src: GUESS (medium)
        if (addCount) {
            void** cur = self->add.data;  // src: GUESS (medium)
            void** end = cur + addCount;  // src: GUESS (medium)
            if (cur != end) {
                do {
                    if (Find(&self->main, *cur) == 0xFFFFFFFFu) {
                        BSTArray_push_back_d3bc0(self, cur);
                    }
                    ++cur;
                } while (cur != end);
            }
        }
        if (self->add.data) self->add.size = 0;
    }
    unsigned mainCount = self->main.size;  // src: GUESS (medium)
    if (mainCount) {
        void** cur = self->main.data;  // src: GUESS (medium)
        void** end = cur + mainCount;  // src: GUESS (medium)
        int handled = 0;  // src: GUESS (medium) nonzero once a callback reports handled
        if (end != cur) {
            do {
                if (handled) break;
                if (self->rem.size && Find(&self->rem, *cur) != 0xFFFFFFFFu) {
                } else {
                    void* obj = *cur;  // src: GUESS (medium)
                    handled = ((int(__fastcall*)(void*, void*, void*))(*(const BSTEventSink_vtbl**)obj)->ProcessEvent)(obj, arg, self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++cur;
            } while (end != cur);
        }
    }
    self->busy = prevBusy;
    if (!prevBusy && self->rem.size) {
        unsigned remCount = self->rem.size;  // src: GUESS (medium)
        if (remCount) {
            void** cur = self->rem.data;  // src: GUESS (medium)
            void** end = cur + remCount;  // src: GUESS (medium)
            for (; cur != end; ++cur) {
                unsigned idx = Find(&self->main, *cur);  // src: GUESS (medium) index in main, or 0xFFFFFFFF
                if (idx != 0xFFFFFFFFu) {
                    unsigned sz = self->main.size;  // src: GUESS (medium)
                    unsigned chunk = 1;  // src: GUESS (low)
                    if (sz - idx == 1) chunk = sz - idx - 1;
                    BSTArrayBase_MoveItems(&self->main.size, self->main.data, idx, sz - chunk, chunk, 8);
                    --self->main.size;
                }
            }
        }
        if (self->rem.data) self->rem.size = 0;
    }
}
