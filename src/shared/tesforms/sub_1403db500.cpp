// name: BSTArrayBase::FindOrAppend  // src: GUESS (confidence: medium) (linear 8-byte key search, then ReserveSlot append when absent, returns index)
// sub_1403db500: cloned from sub_1411f0000 (same instruction shape; address references re-pointed by shapeclone.py)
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

// Find *key in the 8-byte-entry array at container (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_1403db500(clib::BSScrapArray<void>* container /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    try {
        unsigned index = 0xFFFFFFFFu;  // src: GUESS (high)
        unsigned entryCount = container->size;  // src: GUESS (medium)
        unsigned probe = 0;  // src: GUESS (high)
        if (entryCount) {
            do {
                if (index != 0xFFFFFFFFu) break;
                index = probe;
                if (((unsigned long long*)container->data)[probe] != *key) index = 0xFFFFFFFFu;
                probe++;
            } while (probe < entryCount);
        }
        if (index == 0xFFFFFFFFu) {
            // Key not found: build the allocator callback and reserve a new slot.
            AllocFunctor allocator;  // src: GUESS (high)
            allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocator.arr = (char*)container;
            index = BSTArrayBase_AddUninitialized(&container->size, &allocator, container->capacity, 8u);  // src: GUESS (low)
            if (index != 0xFFFFFFFFu)
                ((unsigned long long*)container->data)[index] = *key;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
