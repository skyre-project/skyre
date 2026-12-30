// name: BSTScrapArray::ClearAndFree  // src: GUESS (confidence: low) (releases 0x18-byte entry payloads, then frees the block via ScrapHeap::Deallocate and zeroes count/c)
// sub_1404d3000: clear/release an array of 0x18-byte entries owned by self, then reset its header fields.
#include "types/_nested.h"
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1404d3000_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d3000_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404d3000_entry_2) == 0x10, "Struct_1404d3000_entry_2 layout");
}

namespace {
// Struct_1404d3000_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d3000_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d3000_entry) == 0x18, "Struct_1404d3000_entry layout");
}

namespace {
// Struct_1404d3000_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d3000_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404d3000_self) == 0x8, "Struct_1404d3000_self layout");
}
typedef uint64_t u64;

extern "C" void EmptyFunction_d4590();  // 1404d4590
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60: ScrapHeap::Deallocate

extern "C" void sub_1404d3000(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    try {
        Struct_1404d3000_entry* entry = (Struct_1404d3000_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        // release the entry's owned payload, then mark it empty
                        ((void (*)(void*, void*))EmptyFunction_d4590)(entry, ((Struct_1404d3000_entry_2*)entry)->mappedItem);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1404d3000_entry*)self->entries;
            }
            // free the whole entry block back to the heap
            ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, entry);
            *(u64*)((Struct_1404d3000_self*)self)->capacityAndFree = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(u64*)((Struct_1404d3000_self*)self)->capacityAndFree = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
