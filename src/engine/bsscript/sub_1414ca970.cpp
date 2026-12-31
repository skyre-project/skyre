// name: BSTEventSource<BSScript::StatsEvent>::Notify  // src: FO4_PDB (?Notify@?$BSTEventSource@UStatsEvent@BSScript@@@@QEAAXAEBUStatsEvent@BSScript@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.7, 8.0 above the next one)
// sub_1414ca970: cloned from sub_1402d5130 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414ca970: under a recursive lock (+0x48), reconcile pending-add (+0x18) / pending-remove (+0x30)
// lists against the main list (+0x00) while dispatching vfunc[1] on each main entry.
#include <intrin.h>
#include "types/BSTEventSink.h"

namespace {
// Struct_1414ca970_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414ca970_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1414ca970_unk00) == 0x10, "Struct_1414ca970_unk00 layout");
}

namespace {
// Struct_1414ca970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ca970_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414ca970_obj) == 0x8, "Struct_1414ca970_obj layout");
}

// Opaque_1414ca970_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ca970_ctx;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int count, int elem);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_c8ba0(void* self, void* item);  // 1414c8ba0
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
    Guard(Lock* lockRef /* src: GUESS (high) */) : l(lockRef) { BSRecursiveLock_Lock(lockRef, 0); }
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

// Returns index of value in arr, or 0xFFFFFFFF if absent.
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) found index
    unsigned n = arr->size;  // src: GUESS (high) list length
    unsigned i = 0;  // src: GUESS (high) loop counter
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

extern "C" void sub_1414ca970(Obj* self, Opaque_1414ca970_ctx* ctx /* src: GUESS (low) */) {
    Guard g(&self->lock);  // src: GUESS (medium) scoped recursive-lock guard
    unsigned char wasBusy = self->busy;  // src: GUESS (medium) prior busy flag, restored at end
    self->busy = 1;
    if (!wasBusy && self->add.size) {
        void** addCur = self->add.data;  // src: GUESS (medium) cursor over pending-add list
        void** addEnd = addCur + self->add.size;  // src: GUESS (medium) end of pending-add list
        for (; addCur != addEnd; ++addCur) {
            if (Find(&self->a, *addCur) == 0xFFFFFFFF)
                BSTArray_push_back_c8ba0(self, addCur);
        }
        if (self->add.data)
            self->add.size = 0;
    }
    unsigned mainCount = self->a.size;  // src: GUESS (medium) main list length
    if (mainCount) {
        void** mainCur = self->a.data;  // src: GUESS (medium) cursor over main list
        void** mainEnd = mainCur + mainCount;  // src: GUESS (medium) end of main list
        int result = 0;  // src: GUESS (medium) nonzero return from vfunc stops iteration
        if (mainEnd != mainCur) {
            do {
                if (result) break;
                if (!self->rem.size || Find(&self->rem, *mainCur) == 0xFFFFFFFF) {
                    Struct_1414ca970_obj* obj = (Struct_1414ca970_obj*)*mainCur;  // src: GUESS (medium) current listener
                    result = ((int(__fastcall*)(void*, void*, void*))((const BSTEventSink_vtbl*)obj->unk00)->ProcessEvent)(obj, ctx, self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++mainCur;
            } while (mainEnd != mainCur);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->rem.size) {
        void** remCur = self->rem.data;  // src: GUESS (medium) cursor over pending-remove list
        void** remEnd = remCur + self->rem.size;  // src: GUESS (medium) end of pending-remove list
        for (; remCur != remEnd; ++remCur) {
            unsigned foundIdx = Find(&self->a, *remCur);  // src: GUESS (medium) index in main list
            if (foundIdx != 0xFFFFFFFF) {
                unsigned oldSize = self->a.size;  // src: GUESS (medium) main list size before removal
                unsigned tailRaw = oldSize - foundIdx - 1;  // src: GUESS (low) elements after removed slot
                unsigned tailCount = tailRaw < 1 ? tailRaw : 1;  // src: GUESS (low) elements to shift
                BSTArrayBase_MoveItems(&self->a.size, self->a.data, foundIdx, oldSize - tailCount, tailCount, 8);
                self->a.size += 0xFFFFFFFF;
            }
        }
        if (self->rem.data)
            self->rem.size = 0;
    }
}
