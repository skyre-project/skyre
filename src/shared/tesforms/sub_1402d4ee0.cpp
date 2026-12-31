// name: BGSListForm::ApplyPendingChangesAndVisit  // src: GUESS (confidence: low) (recursive lock, flushes pending add/remove arrays into main list, then dispatches vfunc[1] on each e)
// sub_1402d4ee0: cloned from sub_1402d5130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402d4ee0: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include "types/_A0x5e019490__DecalApplier.h"
#include <intrin.h>

// Opaque_1402d4ee0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d4ee0_ctx;

namespace {
// Struct_1402d4ee0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d4ee0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402d4ee0_obj) == 0x8, "Struct_1402d4ee0_obj layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980: ArrayBase::MoveElements
extern "C" unsigned long long BSTArray_push_back_d3c30(void* self, void* item);  // 1402d3c30: BSTArray::Push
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

extern "C" void sub_1402d4ee0(Obj* self, Opaque_1402d4ee0_ctx* ctx /* src: GUESS (low) */) {
    Guard g(&self->lock);
    unsigned char wasBusy = self->busy;  // src: GUESS (medium) previous busy flag, restored at end
    self->busy = 1;
    if (!wasBusy && self->add.size) {
        void** addCur = self->add.data;  // src: GUESS (medium) cursor over pending-add entries
        void** addEnd = addCur + self->add.size;  // src: GUESS (medium) one past last pending-add
        for (; addCur != addEnd; ++addCur) {
            // only push entries not already present in the main list
            if (Find(&self->a, *addCur) == 0xFFFFFFFF)
                BSTArray_push_back_d3c30(self, addCur);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned count = self->a.size;  // src: GUESS (medium) main list length
    if (count) {
        void** mainCur = self->a.data;  // src: GUESS (medium) cursor over main list
        void** mainEnd = mainCur + count;  // src: GUESS (medium) one past last main entry
        int result = 0;  // src: GUESS (medium) nonzero stops dispatch loop
        if (mainEnd != mainCur) {
            do {
                if (result) break;
                // skip entries that are pending removal
                if (!self->rem.size || Find(&self->rem, *mainCur) == 0xFFFFFFFF) {
                    Struct_1402d4ee0_obj* obj = (Struct_1402d4ee0_obj*)*mainCur;  // src: GUESS (medium) main entry to dispatch on
                    result = (int)((_A0x5e019490__DecalApplier*)obj)->ProcessEvent((const TESCellReadyToApplyDecalsEvent*)ctx, (BSTEventSourceT<TESCellReadyToApplyDecalsEvent>*)self);
                }
                ++mainCur;
            } while (mainEnd != mainCur);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->rem.size) {
        void** remCur = self->rem.data;  // src: GUESS (medium) cursor over pending-remove entries
        void** remEnd = remCur + self->rem.size;  // src: GUESS (medium) one past last pending-remove
        for (; remCur != remEnd; ++remCur) {
            unsigned idx = Find(&self->a, *remCur);  // src: GUESS (medium) index of entry in main list
            if (idx != 0xFFFFFFFF) {
                unsigned sz = self->a.size;  // src: GUESS (medium) main list length before removal
                unsigned t = sz - idx - 1;  // src: GUESS (low) entries after idx
                unsigned c = t < 1 ? t : 1;  // src: GUESS (low) number of entries to remove
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, idx, sz - c, c, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
