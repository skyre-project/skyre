// name: FindOrAddKeyIndex  // src: GUESS (confidence: medium) (linear search over 8-byte keys at list+8, appends via ReserveSlot when absent, returns index)
// sub_140be1ff0: cloned from sub_1411f0000 (same instruction shape; address references re-pointed by shapeclone.py)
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
    void* vt;
    char* arr;
};
}

// Find *a2 in the 8-byte-entry array at a1 (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_140be1ff0(clib::BSScrapArray<void>* list /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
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
            AllocFunctor allocFn;  // src: GUESS (medium) allocator functor passed to the grow helper
            allocFn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocFn.arr = (char*)list;
            idx = BSTArrayBase_AddUninitialized(&list->size, &allocFn, list->capacity, 8u);
            if (idx != 0xFFFFFFFFu)
                ((unsigned long long*)list->data)[idx] = *key;
        }
        return idx;
    } catch (...) {
        throw;
    }
}
