// name: BSTArray_FindOrAppendKey  // src: GUESS (confidence: medium) (linear scan for qword key, appends via ReserveSlot on miss, returns index or 0xFFFFFFFF)
// sub_14058e060: BSTArray find-or-append of a qword key; returns index or 0xFFFFFFFF.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058e060_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058e060_arr {
    char* elements;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14058e060_arr) == 0x18, "Struct_14058e060_arr layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14058e060(Struct_14058e060_arr* arr /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) 0xFFFFFFFF is the not-found sentinel
    try {
        unsigned n = arr->count;  // src: GUESS (medium) element count
        unsigned i = 0;  // src: GUESS (high)
        if (n) {
            do {
                if (idx != 0xFFFFFFFF) break;
                idx = i;
                if (((unsigned long long*)*(char**)arr)[i] != *key) idx = 0xFFFFFFFF;
                i++;
            } while (i < n);
        }
        if (idx == 0xFFFFFFFF) {
            // Not found: append a new slot through the array's allocator.
            AllocFunctor f;  // src: GUESS (medium) allocator functor passed to the grow call
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.arr = (char*)arr;
            unsigned r = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);  // src: GUESS (medium) grow call
            idx = r;
            if (r != 0xFFFFFFFF)
                ((unsigned long long*)*(char**)arr)[r] = *key;
        }
    } catch (...) {
        throw;
    }
    return idx;
}
