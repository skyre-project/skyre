// name: BSTArrayBase_FindOrAppendU64  // src: GUESS (confidence: medium) (linear scan of 8-byte entries at table+8 with count at +0x18; appends via ReserveSlot when absent)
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

// Find *key in the 8-byte-entry array at table (count +0x18, data +8); append via allocator if absent. Returns index or -1.
extern "C" unsigned sub_1411f0000(clib::BSScrapArray<void>* table /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */) {
    try {
        unsigned index = 0xFFFFFFFFu;  // src: GUESS (high) (-1 sentinel returned on failure)
        unsigned count = table->size;  // src: GUESS (medium) (entry count)
        unsigned i = 0;  // src: GUESS (high) (loop counter)
        if (count) {
            do {
                if (index != 0xFFFFFFFFu) break;
                index = i;
                if (((unsigned long long*)table->data)[i] != *key) index = 0xFFFFFFFFu;
                i++;
            } while (i < count);
        }
        if (index == 0xFFFFFFFFu) {
            AllocFunctor alloc;  // src: GUESS (medium) (allocator functor passed to growth call)
            alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            alloc.arr = (char*)table;
            index = BSTArrayBase_AddUninitialized(&table->size, &alloc, table->capacity, 8u);  // src: GUESS (low)
            if (index != 0xFFFFFFFFu)
                ((unsigned long long*)table->data)[index] = *key;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
