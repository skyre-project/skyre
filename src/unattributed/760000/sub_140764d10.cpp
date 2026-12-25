// name: BSTArray_uint64::FindOrAppend  // src: GUESS (confidence: medium) (linear scan of 8-byte keys, appends via ReserveSlot growth when absent, returns index or -1)
// sub_140764d10: cloned from sub_1411f0000 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator vtable
    char* arr;  // src: GUESS (medium) array base
};
}

// Find *key in the 8-byte-entry array at list (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_140764d10(clib::BSScrapArray<void>* list /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    try {
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) -1 is the not-found sentinel
        unsigned n = list->size;  // src: GUESS (medium) entry count
        unsigned i = 0;  // src: GUESS (high) loop index
        if (n) {
            do {
                if (idx != 0xFFFFFFFFu) break;
                idx = i;
                if (((unsigned long long*)list->data)[i] != *key) idx = 0xFFFFFFFFu;
                i++;
            } while (i < n);
        }
        if (idx == 0xFFFFFFFFu) {
            AllocFunctor f;  // src: GUESS (medium) allocator functor passed to growth call
            f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f.arr = (char*)list;
            idx = BSTArrayBase_AddUninitialized(&list->size, &f, list->capacity, 8u);
            if (idx != 0xFFFFFFFFu)
                ((unsigned long long*)list->data)[idx] = *key;
        }
        return idx;
    } catch (...) {
        throw;
    }
}
