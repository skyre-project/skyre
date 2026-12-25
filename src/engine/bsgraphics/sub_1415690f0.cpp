// name: BSTDeferredSet::Insert  // src: GUESS (confidence: low) (linear dedup scan over data, pending-index mode moves an existing entry, else appends via ReserveSlo)
// sub_1415690f0: add pointer to a dedup array, with a deferred-mode "pending" index
#include "types/BSLight.h"
#include <intrin.h>
extern "C" int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned cap, int elemSize);  // 140ce0a20
extern "C" char BSTArrayBase_InsertUninitialized(void* arr, void* functor, void* data, unsigned cap, unsigned idx, int elemSize);  // 140ce0ab0
extern "C" void BSTArray_RemoveRange_69b30(void* arr, unsigned idx, int n);  // 141569b30
extern "C" void BSTArray_InsertAt8(void* arr, unsigned idx, void* pv);  // 141569a60
extern "C" char vtbl_1417e16e8[];

namespace {
struct Arr {
    long long* data;
    unsigned cap;
    unsigned pad0;
    unsigned size;
    unsigned pad1;
    unsigned pend;
    unsigned pad2;
    char flag;
};
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>: {vtbl_1417e16e8, array}. The grow callees (sub_140ce0a20 /
// sub_140ce0ab0) allocate through ITS vtable. (fix 2026-10-27: this was an invented C++ class with a compiler vtable
// {f(), dtor} -> nothing was allocated and the store went through a null data pointer once the menu's lights were real.)
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}

extern "C" void sub_1415690f0(Arr* arr /* src: GUESS (medium) */, BSLight* v /* src: GUESS (medium) */) {
    unsigned pend = arr->pend;
    unsigned scanPos = 0;  // src: GUESS (medium) linear scan cursor over arr->data
    if (pend != 0xFFFFFFFF) {
        unsigned long long idx = 0xFFFFFFFF;
        unsigned n = arr->size;
        if (n) {
            while ((unsigned)idx == 0xFFFFFFFF) {
                idx = (unsigned)scanPos;
                if (arr->data[scanPos] != (long long)v) idx = 0xFFFFFFFF;
                scanPos = scanPos + 1;
                if (scanPos >= n) {
                    if ((unsigned)idx == 0xFFFFFFFF) goto L10;
                    break;
                }
            }
            long long item = arr->data[(unsigned)idx];
            BSTArray_RemoveRange_69b30(arr, (unsigned)idx, 1);
            unsigned long long at = arr->pend;
            AllocFunctor fn = {vtbl_1417e16e8, arr};
            if (BSTArrayBase_InsertUninitialized(&arr->size, &fn, arr->data, arr->cap, (unsigned)at, 8)) {
                arr->data[at] = item;
                ++arr->pend;
                return;
            }
        } else {
        L10:
            BSTArray_InsertAt8(arr, pend, &((long long)v));
            arr->flag = 1;
        }
        ++arr->pend;
    } else {
        unsigned idx = 0xFFFFFFFF;
        unsigned n = arr->size;
        if (n) {
            while (idx == 0xFFFFFFFF) {
                idx = scanPos;
                if (arr->data[scanPos] != (long long)v) idx = 0xFFFFFFFF;
                scanPos = scanPos + 1;
                if (scanPos >= n) {
                    if (idx != 0xFFFFFFFF) return;
                    goto L18;
                }
            }
        } else {
        L18:
            AllocFunctor fn = {vtbl_1417e16e8, arr};
            int r = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 8);
            if (r != -1)
                arr->data[(unsigned)r] = (long long)v;
            arr->flag = 1;
        }
    }
}
