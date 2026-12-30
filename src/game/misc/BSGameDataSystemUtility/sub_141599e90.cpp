// name: BSGameDataSystemUtility::ReleaseHolderArray  // src: GUESS (confidence: low) (iterates 8-byte entries at this+0x6B8 calling a per-element release, frees the holder, zeroes the co)
// sub_141599e90: release holder array at this+0x6B8 (per-element call, then holder release, zero count)
#include "types/BSGameDataSystemUtility.h"
#include "skd_ints.h"

namespace {
// Struct_141599e90_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141599e90_holder {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141599e90_holder) == 0x18, "Struct_141599e90_holder layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_141599e90(BSGameDataSystemUtility* self /* src: GUESS (high) */) {
    Struct_141599e90_holder* holder = (Struct_141599e90_holder*)&self->installedDlcIds;  // src: GUESS (medium)
    char* entry = (char*)holder->entries;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = holder->count;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(entry);
                entry += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->count = 0;
    }
}
