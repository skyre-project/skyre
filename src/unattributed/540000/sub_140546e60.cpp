// name: BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>::DoGetBusyHandleCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140546e60: count array entries whose object type bits (0x70000000 at +0xC) are 1 or 2
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>

namespace {
// Struct_140546e60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140546e60_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140546e60_entry) == 0x10, "Struct_140546e60_entry layout");
}

extern "C" unsigned int sub_140546e60(BSQueuedResourceCollection* self /* src: GUESS (high) */) {
    unsigned int count = self->entryCount;  // src: GUESS (medium)
    unsigned int matches = 0;  // src: GUESS (high)
    size_t offset = 0;  // src: GUESS (high)
    for (unsigned int remaining = count; remaining; --remaining) {  // src: GUESS (high)
        // inline buffer when the flag at +0x58 is negative, otherwise a heap pointer
        char* entries = self->entryCapacity < 0 ? (char*)&self->entryData : (char*)self->entryData;  // src: GUESS (medium)
        Struct_140546e60_entry* entry = (Struct_140546e60_entry*)*(char**)(entries + offset);  // src: GUESS (medium)
        unsigned int isMatch = 0;  // src: GUESS (high)
        // type bits 28-30 equal 1 or 2
        if (entry)
            isMatch = (((entry->flags & 0x70000000u) - 0x10000000u) & 0xEFFFFFFFu) == 0;
        matches += isMatch;
        offset += 0x10;
    }
    return matches;  // src: GUESS (low)
}
