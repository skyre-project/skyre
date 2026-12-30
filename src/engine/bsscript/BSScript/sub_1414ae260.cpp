// name: BSScrapArray<BSFixedString>::~BSScrapArray  // src: GUESS (confidence: high) (releases each string, sets the size to 0 and frees the block; ReadStringTable and FreeStringTable call it for their array)
// sub_1414ae260 -- string-entry array destroy: release the lazy BSFixedString of every 16-byte entry
// (data at +8, count at +0x18), free the storage (sub_140ce11f0), zero the count, then run the count member's dtor.
extern "C" {
void BSFixedString_Release(void* fs);
void BSScrapArrayAllocator_Deallocate(void* arr);
void BSTArrayBase_dtor_e0ca0(void* sizeMember);
}

#include "skd_ints.h"
namespace {
// Struct_1414ae260_entry: a record only this function uses (one 16-byte entry; its string at +8); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414ae260_entry {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only; BSFixedString); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae260_entry) == 0x10, "Struct_1414ae260_entry layout");
// Struct_1414ae260_arr: a record only this function uses (the array: storage at +8, count at +0x18); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414ae260_arr {
    unsigned char _pad_0[0x8];
    Struct_1414ae260_entry* entries;  // 08  storage  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned count;  // 18  count  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414ae260_arr) == 0x20, "Struct_1414ae260_arr layout");
struct SizeGuard {
    void* p;
    __forceinline ~SizeGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}

extern "C" void sub_1414ae260(Struct_1414ae260_arr* arr /* src: GUESS (medium) */) {
    Struct_1414ae260_entry* entries = arr->entries;  // src: GUESS (medium) entry storage at +8
    unsigned* count = &arr->count;  // src: GUESS (medium) entry count at +0x18
    SizeGuard g = {count};
    if (entries) {
        if (*count) {
            Struct_1414ae260_entry* entry = entries;  // src: GUESS (medium) each 16-byte entry (its BSFixedString at +8)
            u64 remaining = *count;  // src: GUESS (high) loop counter
            do {
                BSFixedString_Release(entry->text);
                ++entry;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(arr);
        *count = 0;
    }
}
