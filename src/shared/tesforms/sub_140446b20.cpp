// name: ActorValueInfo::FreeEntryArray  // src: GUESS (confidence: medium) (releases the 0x18-stride array at +0x20 via ScrapHeap::Deallocate, zeroes header; called by ClearDat)
#include "skd_ints.h"
struct ScrapHeap;

namespace {
// Struct_140446b20_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140446b20_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140446b20_entry_2) == 0x10, "Struct_140446b20_entry_2 layout");
}

namespace {
// Struct_140446b20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140446b20_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140446b20_entry) == 0x18, "Struct_140446b20_entry layout");
}
// Tears down the 0x18-stride entry array at this+0x20 (count at +4), frees the block via sub_140cdfc60, and clears the header.

namespace {
// Struct_140446b20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140446b20_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140446b20_self) == 0x28, "Struct_140446b20_self layout");
}
extern "C" void EmptyFunction_46f10(void*, void*);  // 140446f10
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

extern "C" long long sub_140446b20(Struct_140446b20_self* self /* src: GUESS (high) */) {
    s64 result;  // src: GUESS (low)
    try {
        Struct_140446b20_entry* entry = (Struct_140446b20_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Release each entry's payload at +0x10 only if it is set.
                    if (entry->next) {
                        EmptyFunction_46f10(entry, ((Struct_140446b20_entry_2*)entry)->unk08);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140446b20_entry*)self->entries;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, entry);
            *(unsigned long long*)&self->capacity = 0;
            self->entries = 0;
            self->freeIndex = 0;
        } else {
            *(unsigned long long*)&self->capacity = 0;
            self->freeIndex = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
