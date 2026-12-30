// name: BSScrapArray::ClearAndFree  // src: GUESS (confidence: medium) (releases guards on 0x20-byte entries, then calls ScrapHeap::Deallocate on the backing buffer and res)
// sub_140636910: clears 0x20-byte array entries and frees backing heap allocation
#include "types/_nested.h"
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_140636910_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636910_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140636910_entry_2) == 0x10, "Struct_140636910_entry_2 layout");
}

namespace {
// Struct_140636910_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636910_entry {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636910_entry) == 0x20, "Struct_140636910_entry layout");
}

namespace {
// Struct_140636910_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636910_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140636910_self) == 0x8, "Struct_140636910_self layout");
}

typedef unsigned long long u64;

extern "C" void EmptyFunction_36cf0();  // 140636cf0
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* p /* src: GUESS (low) */);  // 140cdfc60

extern "C" void sub_140636910(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    try {
        Struct_140636910_entry* entry = (Struct_140636910_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Entry has a live guard at +0x18; release it before clearing.
                    if (entry->next != 0) {
                        ((void (*)(char*, char*))EmptyFunction_36cf0)((char*)entry, (char*)((Struct_140636910_entry_2*)entry)->mappedItem);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140636910_entry*)self->entries;
            }
            // Free the backing allocation (ScrapHeap::Deallocate) and reset the array.
            ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, entry);
            *(u64*)((Struct_140636910_self*)self)->capacityAndFree = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(u64*)((Struct_140636910_self*)self)->capacityAndFree = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
