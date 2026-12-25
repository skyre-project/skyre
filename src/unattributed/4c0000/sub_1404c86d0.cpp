// name: BSTArray_FindOrAppendKey64  // src: GUESS (confidence: medium) (linear search of 8-byte entries, then ReserveSlot-based append of key when absent)
// sub_1404c86d0: cloned from sub_1411f0000 (same instruction shape; address references re-pointed by shapeclone.py)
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

// Find *key in the 8-byte-entry array at list (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_1404c86d0(clib::BSScrapArray<void>* list /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    try {
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (returned as index or -1)
        unsigned count = list->size;  // src: GUESS (medium) (entry count)
        unsigned i = 0;  // src: GUESS (high) (loop counter)
        if (count) {
            do {
                if (idx != 0xFFFFFFFFu) break;  // stop once a match is found
                idx = i;
                if (((unsigned long long*)list->data)[i] != *key) idx = 0xFFFFFFFFu;
                i++;
            } while (i < count);
        }
        if (idx == 0xFFFFFFFFu) {
            // key absent: build the allocator callback block and reserve a slot for it
            AllocFunctor allocFunctor;  // src: GUESS (medium) (allocator callback block)
            allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocFunctor.arr = (char*)list;
            idx = BSTArrayBase_AddUninitialized(&list->size, &allocFunctor, list->capacity, 8u);
            if (idx != 0xFFFFFFFFu)
                ((unsigned long long*)list->data)[idx] = *key;
        }
        return idx;
    } catch (...) {
        throw;
    }
}
