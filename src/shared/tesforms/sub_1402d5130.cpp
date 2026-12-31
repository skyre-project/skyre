// name: BSTEventSource::Notify  // src: GUESS (confidence: high) (sends an event to all sinks under the lock and carries out the additions and removals that waited; the translate functions call it on a global source)
// sub_1402d5130: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1402d5130_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d5130_ctx;

namespace {
// Struct_1402d5130_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5130_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402d5130_obj) == 0x8, "Struct_1402d5130_obj layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980: ArrayBase::MoveElements
extern "C" unsigned int BSTArray_push_back_d3ca0(void* self, void* item);  // 1402d3ca0: BSTArray::Append
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace {
struct Arr {
    void** data;
    unsigned long long cap;
    unsigned size;
};
struct Lock {
    unsigned tid;
    volatile long cnt;
};
struct Obj {
    Arr a;                              // +0x00
    Arr add;                            // +0x18
    Arr rem;                            // +0x30
    Lock lock;                          // +0x48
    unsigned char busy;                 // +0x50
};

struct Guard {
    Lock* l;
    Guard(Lock* p /* src: GUESS (low) */) : l(p) { BSRecursiveLock_Lock(p, 0); }
    ~Guard() {
        if (l) {
            _mm_lfence();
            if (l->tid == GetCurrentThreadId()) {
                if (l->cnt == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->cnt, 0, 1);
                } else {
                    _InterlockedDecrement(&l->cnt);
                }
            }
        }
    }
};

// Returns index of first element equal to value, or 0xFFFFFFFF if absent.
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            idx = i;
            if (arr->data[i] != value) idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_1402d5130(Obj* self, Opaque_1402d5130_ctx* ctx /* src: GUESS (low) */) {
    Guard lockGuard(&self->lock);  // src: GUESS (medium)
    unsigned char wasBusy = self->busy;  // src: GUESS (medium)
    self->busy = 1;
    if (!wasBusy && self->add.size) {
        void** p = self->add.data;  // src: GUESS (medium)
        void** e = p + self->add.size;  // src: GUESS (medium)
        for (; p != e; ++p) {
            if (Find(&self->a, *p) == 0xFFFFFFFF)
                BSTArray_push_back_d3ca0(self, p);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned n = self->a.size;  // src: GUESS (medium)
    if (n) {
        void** p = self->a.data;  // src: GUESS (medium)
        void** e = p + n;  // src: GUESS (medium)
        int result = 0;  // src: GUESS (low)
        if (e != p) {
            do {
                if (result) break;
                if (!self->rem.size || Find(&self->rem, *p) == 0xFFFFFFFF) {
                    Struct_1402d5130_obj* obj = (Struct_1402d5130_obj*)*p;  // src: GUESS (medium)
                    result = ((BSTEventSink*)obj)->ProcessEvent((const void*)ctx, (void*)self);
                }
                ++p;
            } while (e != p);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->rem.size) {
        void** p = self->rem.data;  // src: GUESS (medium)
        void** e = p + self->rem.size;  // src: GUESS (medium)
        for (; p != e; ++p) {
            unsigned idx = Find(&self->a, *p);  // src: GUESS (medium)
            if (idx != 0xFFFFFFFF) {
                unsigned sz = self->a.size;  // src: GUESS (medium)
                unsigned t = sz - idx - 1;  // src: GUESS (low)
                unsigned c = t < 1 ? t : 1;  // src: GUESS (low)
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, idx, sz - c, c, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
