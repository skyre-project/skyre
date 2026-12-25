// name: BSTArrayBase_FindOrAppend64  // src: GUESS (confidence: medium) (linear search of 8-byte entries by key, else appends via BSTArrayBase::ReserveSlot and returns index)
// sub_1402b5e20: cloned from sub_1411f0000 (same instruction shape; address references re-pointed by shapeclone.py)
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
    void* vt;  // src: GUESS (low)
    char* arr;  // src: GUESS (low)
};
}

// Find *key in the 8-byte-entry array at list (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_1402b5e20(clib::BSScrapArray<void>* list /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    try {
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) (-1 sentinel for not found)
        unsigned count = list->size;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        if (count) {
            do {
                if (found != 0xFFFFFFFFu) break;
                found = index;
                if (((unsigned long long*)list->data)[index] != *key) found = 0xFFFFFFFFu;
                index++;
            } while (index < count);
        }
        if (found == 0xFFFFFFFFu) {
            AllocFunctor f;  // src: GUESS (low)
            f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f.arr = (char*)list;
            found = BSTArrayBase_AddUninitialized(&list->size, &f, list->capacity, 8u);  // src: GUESS (low)
            if (found != 0xFFFFFFFFu)
                ((unsigned long long*)list->data)[found] = *key;
        }
        return found;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
