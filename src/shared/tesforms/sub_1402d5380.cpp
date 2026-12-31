// name: ProcessPendingListsAndVisit  // src: GUESS (confidence: low) (under recursive lock, applies pending add/remove lists around a vfunc[1] visitor loop over the main )
// sub_1402d5380: cloned from sub_1402d5130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402d5380: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include <intrin.h>
#include "placeholder_slots.h"
#include "types/BSTEventSink.h"

// Opaque_1402d5380_visitCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d5380_visitCtx;

namespace {
// Struct_1402d5380_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d5380_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402d5380_obj) == 0x8, "Struct_1402d5380_obj layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980
extern "C" long long BSTArray_push_back_d3d10(void* self, void* item);  // 1402d3d10
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace {
struct Arr {
    Struct_1402d5380_obj** data;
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
    Guard(Lock* p /* src: GUESS (low) lock being held */) : l(p) { BSRecursiveLock_Lock(p, 0); }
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

__forceinline unsigned Find(Arr* a /* src: GUESS (medium) array searched */, void* v /* src: GUESS (medium) value to find */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, or -1
    unsigned n = a->size;  // src: GUESS (high) element count
    unsigned i = 0;  // src: GUESS (high) loop index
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

extern "C" void sub_1402d5380(Obj* self /* src: GUESS (high) */, Opaque_1402d5380_visitCtx* visitCtx /* src: GUESS (low) */) {
    Guard g(&self->lock);  // src: GUESS (medium) RAII hold on the recursive lock
    unsigned char prevBusy = self->busy;  // src: GUESS (medium) saved reentrancy flag
    self->busy = 1;
    if (!prevBusy && self->add.size) {
        Struct_1402d5380_obj** p = self->add.data;  // src: GUESS (high) cursor over pending-add
        Struct_1402d5380_obj** e = p + self->add.size;  // src: GUESS (high) end of pending-add
        for (; p != e; ++p) {
            if (Find(&self->a, *p) == 0xFFFFFFFF)
                BSTArray_push_back_d3d10(self, p);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned n = self->a.size;  // src: GUESS (high) main list count
    if (n) {
        Struct_1402d5380_obj** p = self->a.data;  // src: GUESS (high) cursor over main list
        Struct_1402d5380_obj** e = p + n;  // src: GUESS (high) end of main list
        int stop = 0;  // src: GUESS (low) nonzero vfunc result ends the walk
        if (e != p) {
            do {
                if (stop) break;
                if (!self->rem.size || Find(&self->rem, *p) == 0xFFFFFFFF) {
                    Struct_1402d5380_obj* obj = *p;  // src: GUESS (medium) current main entry
                    stop = ((int (*)(void*, void*, void*))(*(const BSTEventSink_vtbl**)obj)->ProcessEvent)(obj, visitCtx, self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++p;
            } while (e != p);
        }
    }
    self->busy = prevBusy;
    if (!prevBusy && self->rem.size) {
        Struct_1402d5380_obj** p = self->rem.data;  // src: GUESS (high) cursor over pending-remove
        Struct_1402d5380_obj** e = p + self->rem.size;  // src: GUESS (high) end of pending-remove
        for (; p != e; ++p) {
            unsigned idx = Find(&self->a, *p);  // src: GUESS (medium) index in main list
            if (idx != 0xFFFFFFFF) {
                unsigned sz = self->a.size;  // src: GUESS (medium) main list count
                unsigned t = sz - idx - 1;  // src: GUESS (low) elements after idx
                unsigned c = t < 1 ? t : 1;  // src: GUESS (low) element count to move
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, idx, sz - c, c, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
