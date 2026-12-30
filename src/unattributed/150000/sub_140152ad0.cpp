// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>::DoGetBusyHandleCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140152ad0: count array entries whose object type bits (0x70000000 at +0xC) are 1 or 2
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>

namespace {
// Struct_140152ad0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152ad0_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140152ad0_entry) == 0x10, "Struct_140152ad0_entry layout");
}

extern "C" unsigned int sub_140152ad0(BSQueuedResourceCollection* self /* src: GUESS (medium) */) {
    unsigned int count = self->entryCount;  // src: GUESS (medium)
    unsigned int match_count = 0;  // src: GUESS (medium)
    size_t offset = 0;  // src: GUESS (low)
    for (unsigned int remaining = count; remaining; --remaining) {  // src: GUESS (medium)
        // inline array at +0x60 when the flag at +0x58 is negative, otherwise a pointer to it
        char* entries = self->entryCapacity < 0 ? (char*)&self->entryData : (char*)self->entryData;  // src: GUESS (medium)
        Struct_140152ad0_entry* entry = (Struct_140152ad0_entry*)*(char**)(entries + offset);  // src: GUESS (medium)
        unsigned int is_match = 0;  // src: GUESS (medium)
        if (entry)
            is_match = (((entry->flags & 0x70000000u) - 0x10000000u) & 0xEFFFFFFFu) == 0;
        match_count += is_match;
        offset += 0x10;
    }
    return match_count;  // src: GUESS (low)
}
