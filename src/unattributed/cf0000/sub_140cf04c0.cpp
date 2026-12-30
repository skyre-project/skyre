// name: FlushIndexedSlotEntries  // src: GUESS (confidence: low) (loops 18 tables at self+0x60, per-index entry items processed then freed and count zeroed)
#include "skd_ints.h"

namespace {
// Struct_140cf04c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf04c0_self {
    unsigned char _pad_0[0x60];
    long long tables;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf04c0_self) == 0x68, "Struct_140cf04c0_self layout");
}
// Walks 18 slot tables at a1+0x60; for entry [a2] (stride 0x18) runs sub_140eb1100 over its count items, then sub_140ce0ed0 and zeroes count.

namespace {
// Struct_140cf04c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf04c0_entry {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf04c0_entry) == 0x18, "Struct_140cf04c0_entry layout");
}
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140cf04c0(Struct_140cf04c0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    s64 idx = index;  // src: GUESS (medium) widened copy of the entry index
    long long* slotTable = &self->tables;  // src: GUESS (medium) first of 18 table pointers
    s64 slotsLeft = 0x12;  // src: GUESS (high) 18 slots per the loop bound
    do {
        long long table = *slotTable;  // src: GUESS (medium) per-slot array of 0x18-byte entries
        if (table) {
            long long items = *(long long*)(table + 0x18 * idx);  // src: GUESS (medium) item array for this entry
            Struct_140cf04c0_entry* entry = (Struct_140cf04c0_entry*)(table + 0x18 * idx);  // src: GUESS (medium) address of the entry record
            if (items) {
                unsigned count = entry->count;  // src: GUESS (medium) item count stored in the record
                if (count) {
                    s64 remaining = count;  // src: GUESS (medium) countdown over the items
                    do {
                        BSFixedString_Release((clib::BSFixedString*)items);
                        items += 0x18;
                        --remaining;
                    } while (remaining);
                }
                BSTArrayHeapAllocator_Deallocate(entry);
                entry->count = 0;
            }
        }
        ++slotTable;
        --slotsLeft;
    } while (slotsLeft);
}
