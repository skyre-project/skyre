// name: BSTArray_UInt64_FindOrAppend  // src: GUESS (confidence: medium) (linear search of 8-byte entries at array+8 with count at +0x18, appends via ReserveSlot when absent)
// sub_1401ac0d0: cloned from sub_1411f0000 (same instruction shape; address references re-pointed by shapeclone.py)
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

// Find *key in the 8-byte-entry array at array (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_1401ac0d0(clib::BSScrapArray<void>* array /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    try {
        unsigned index = 0xFFFFFFFFu;  // src: GUESS (high) (-1 means not found)
        unsigned count = array->size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (high)
        if (count) {
            do {
                if (index != 0xFFFFFFFFu) break;
                index = i;
                if (((unsigned long long*)array->data)[i] != *key) index = 0xFFFFFFFFu;
                i++;
            } while (i < count);
        }
        if (index == 0xFFFFFFFFu) {
            AllocFunctor functor;  // src: GUESS (medium)
            functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            functor.arr = (char*)array;
            index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8u);  // src: GUESS (low)
            if (index != 0xFFFFFFFFu)
                ((unsigned long long*)array->data)[index] = *key;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
