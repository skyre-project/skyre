// name: BSGameDataSystemUtility::ReleaseHolderArray  // src: GUESS (confidence: low) (iterates 8-byte entries at this+0x6B8 calling a per-element release, frees the holder, zeroes the co)
// sub_141599e90: release holder array at this+0x6B8 (per-element call, then holder release, zero count)
#include "types/BSGameDataSystemUtility.h"
#include "skd_ints.h"

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_141599e90(BSGameDataSystemUtility* self /* src: GUESS (high) */) {
    clib::BSTArray<void>* holder = &self->installedDlcIds;  // src: GUESS (medium)
    char* entry = (char*)holder->data;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = holder->size;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(entry);
                entry += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->size = 0;
    }
}
