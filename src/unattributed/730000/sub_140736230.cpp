// name: BSTDeferredList::VisitWithPendingChanges  // src: GUESS (confidence: low) (recursive lock, pending add/remove arrays applied around a vfunc[1] dispatch loop over the main arra)
// sub_140736230: cloned from sub_1402d5130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140736230: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include <intrin.h>
#include "types/BSTEventSink.h"

namespace {
// Struct_140736230_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140736230_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140736230_unk00) == 0x10, "Struct_140736230_unk00 layout");
}

namespace {
// Struct_140736230_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140736230_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140736230_entry) == 0x8, "Struct_140736230_entry layout");
}

// Opaque_140736230_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140736230_ctx;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980
extern "C" void BSTArray_PushBackPtr_35a80(void* self, void* item);  // 140735a80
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
    Guard(Lock* lk /* src: GUESS (high) */) : l(lk) { BSRecursiveLock_Lock(lk, 0); }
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

__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, or -1 if absent
    unsigned n = a->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (medium) scan index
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

extern "C" void sub_140736230(Obj* self, Opaque_140736230_ctx* ctx /* src: GUESS (low) */) {
    Guard g(&self->lock);  // src: GUESS (medium) RAII release of the recursive lock
    unsigned char prevBusy = self->busy;  // src: GUESS (medium) saved busy flag, restored at end
    self->busy = 1;
    if (!prevBusy && self->add.size) {
        void** it = self->add.data;  // src: GUESS (medium) iterator over pending-add
        void** end = it + self->add.size;  // src: GUESS (medium) one past last pending-add
        for (; it != end; ++it) {
            if (Find(&self->a, *it) == 0xFFFFFFFF)
                BSTArray_PushBackPtr_35a80(self, it);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned count = self->a.size;  // src: GUESS (medium) main list length
    if (count) {
        void** it = self->a.data;  // src: GUESS (medium) iterator over main list
        void** end = it + count;  // src: GUESS (medium) one past last main entry
        int ret = 0;  // src: GUESS (medium) nonzero return stops the dispatch loop
        if (end != it) {
            do {
                if (ret) break;
                if (!self->rem.size || Find(&self->rem, *it) == 0xFFFFFFFF) {
                    Struct_140736230_entry* entry = (Struct_140736230_entry*)*it;  // src: GUESS (medium) main-list object
                    ret = ((int(__fastcall*)(void*, void*, void*))((const BSTEventSink_vtbl*)entry->unk00)->ProcessEvent)(entry, ctx, self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++it;
            } while (end != it);
        }
    }
    self->busy = prevBusy;
    if (!prevBusy && self->rem.size) {
        void** it = self->rem.data;  // src: GUESS (medium) iterator over pending-remove
        void** end = it + self->rem.size;  // src: GUESS (medium) one past last pending-remove
        for (; it != end; ++it) {
            unsigned pos = Find(&self->a, *it);  // src: GUESS (medium) index of entry in main list
            if (pos != 0xFFFFFFFF) {
                unsigned size = self->a.size;  // src: GUESS (medium) main list length before removal
                unsigned tail = size - pos - 1;  // src: GUESS (medium) entries after removed slot
                unsigned chunk = tail < 1 ? tail : 1;  // src: GUESS (medium) count to shift down
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, pos, size - chunk, chunk, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
