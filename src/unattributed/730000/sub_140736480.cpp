// name: BSTEventSource::DispatchWithDeferredAddRemove  // src: GUESS (confidence: low) (recursive lock, busy flag, pending add/remove lists reconciled around a vfunc[1] dispatch loop)
// sub_140736480: cloned from sub_1402d5130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140736480: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include <intrin.h>
#include "types/BSTEventSink.h"

namespace {
// Struct_140736480_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140736480_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140736480_unk00) == 0x10, "Struct_140736480_unk00 layout");
}

namespace {
// Struct_140736480_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140736480_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140736480_obj) == 0x8, "Struct_140736480_obj layout");
}

// Opaque_140736480_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140736480_ctx;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980: ArrayBase::MoveElements
extern "C" void BSTArray_BSTEventSink_TESFurnitureEvent_push_back(void* self, void* item);  // 140735af0: BSTArray::Push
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

// returns index of v in a, or 0xFFFFFFFF if absent
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    unsigned found = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned count = arr->size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (count) {
        do {
            if (found != 0xFFFFFFFF) break;
            found = i;
            if (arr->data[i] != value) found = 0xFFFFFFFF;
            i++;
        } while (i < count);
    }
    return found;  // src: GUESS (low)
}
}

extern "C" void sub_140736480(Obj* self, Opaque_140736480_ctx* ctx /* src: GUESS (low) */) {
    Guard guard(&self->lock);  // src: GUESS (medium)
    unsigned char wasBusy = self->busy;  // src: GUESS (medium)
    self->busy = 1;
    if (!wasBusy && self->add.size) {
        void** addCur = self->add.data;  // src: GUESS (medium)
        void** addEnd = addCur + self->add.size;  // src: GUESS (medium)
        for (; addCur != addEnd; ++addCur) {
            if (Find(&self->a, *addCur) == 0xFFFFFFFF)
                BSTArray_BSTEventSink_TESFurnitureEvent_push_back(self, addCur);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned mainSize = self->a.size;  // src: GUESS (medium)
    if (mainSize) {
        void** mainCur = self->a.data;  // src: GUESS (medium)
        void** mainEnd = mainCur + mainSize;  // src: GUESS (medium)
        int result = 0;  // src: GUESS (low)
        if (mainEnd != mainCur) {
            do {
                if (result) break;
                if (!self->rem.size || Find(&self->rem, *mainCur) == 0xFFFFFFFF) {
                    Struct_140736480_obj* obj = (Struct_140736480_obj*)*mainCur;
                    result = ((int(__fastcall*)(void*, void*, void*))((const BSTEventSink_vtbl*)obj->unk00)->ProcessEvent)(obj, ctx, self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++mainCur;
            } while (mainEnd != mainCur);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->rem.size) {
        void** remCur = self->rem.data;  // src: GUESS (medium)
        void** remEnd = remCur + self->rem.size;  // src: GUESS (medium)
        for (; remCur != remEnd; ++remCur) {
            unsigned idx = Find(&self->a, *remCur);  // src: GUESS (medium)
            if (idx != 0xFFFFFFFF) {
                unsigned size = self->a.size;  // src: GUESS (medium)
                unsigned tail = size - idx - 1;  // src: GUESS (medium)
                unsigned count = tail < 1 ? tail : 1;  // src: GUESS (medium)
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, idx, size - count, count, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
