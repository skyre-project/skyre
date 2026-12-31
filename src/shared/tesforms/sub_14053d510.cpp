// name: ProcessListWithPendingChanges  // src: GUESS (confidence: low) (under recursive lock, applies pending add/remove arrays to main list, then visits each entry via vfu)
// sub_14053d510: cloned from sub_1402d5130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14053d510: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_14053d510_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053d510_ctx;

namespace {
// Struct_14053d510_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053d510_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14053d510_entry) == 0x8, "Struct_14053d510_entry layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980: ArrayBase::MoveElements
extern "C" void BSTArray_push_back_3d150(void* self, void* item);  // 14053d150: clib::BSTArray<void*>::Push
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
    Guard(Lock* p) : l(p) { BSRecursiveLock_Lock(p, 0); }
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

__forceinline unsigned Find(Arr* a, void* v) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            idx = i;
            if (a->data[i] != v) idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_14053d510(Obj* self, Opaque_14053d510_ctx* ctx /* src: GUESS (low) */) {
    Guard g(&self->lock);  // src: GUESS (medium) RAII lock scope
    unsigned char wasBusy = self->busy;  // src: GUESS (medium) re-entrancy flag, restored at end
    self->busy = 1;
    if (!wasBusy && self->add.size) {
        void** addIt = self->add.data;  // src: GUESS (medium)
        void** addEnd = addIt + self->add.size;  // src: GUESS (medium)
        for (; addIt != addEnd; ++addIt) {
            // append pending adds that are not already in the main list
            if (Find(&self->a, *addIt) == 0xFFFFFFFF)
                BSTArray_push_back_3d150(self, addIt);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned n = self->a.size;
    if (n) {
        void** mainIt = self->a.data;  // src: GUESS (medium)
        void** mainEnd = mainIt + n;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium) set by vfunc result, breaks the loop
        if (mainEnd != mainIt) {
            do {
                if (stop) break;
                // skip entries that are pending removal
                if (!self->rem.size || Find(&self->rem, *mainIt) == 0xFFFFFFFF) {
                    Struct_14053d510_entry* entry = (Struct_14053d510_entry*)*mainIt;  // src: GUESS (medium)
                    stop = ((BSTEventSink*)entry)->ProcessEvent((const void*)ctx, (void*)self);
                }
                ++mainIt;
            } while (mainEnd != mainIt);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->rem.size) {
        void** remIt = self->rem.data;  // src: GUESS (medium)
        void** remEnd = remIt + self->rem.size;  // src: GUESS (medium)
        for (; remIt != remEnd; ++remIt) {
            unsigned idx = Find(&self->a, *remIt);  // src: GUESS (medium) index in main list
            if (idx != 0xFFFFFFFF) {
                unsigned sz = self->a.size;  // src: GUESS (medium)
                unsigned tailCount = sz - idx - 1;  // src: GUESS (medium) entries after idx
                unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (low)
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, idx, sz - moveCount, moveCount, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
