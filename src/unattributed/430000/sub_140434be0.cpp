// name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::DoGetBusyHandleCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "skd_ints.h"
#include "types/BSQueuedResourceCollection.h"

namespace {
// Struct_140434be0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434be0_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140434be0_entry) == 0x10, "Struct_140434be0_entry layout");
}

extern "C" unsigned sub_140434be0(BSQueuedResourceCollection* self /* src: GUESS (medium) */) {
    unsigned listSize = self->entryCount;  // src: GUESS (medium)
    unsigned matchCount = 0;  // src: GUESS (medium)
    if (listSize) {
        u64 byteOffset = 0;  // src: GUESS (medium)
        u64 remaining = listSize;  // src: GUESS (high)
        do {
            char* arrayBase = (char*)&self->entryData;  // src: GUESS (low)
            if (self->entryCapacity >= 0)
                arrayBase = (char*)self->entryData;
            Struct_140434be0_entry* entry = (Struct_140434be0_entry*)*(char**)(arrayBase + byteOffset);  // src: GUESS (medium)
            unsigned isMatch = 0;  // src: GUESS (low)
            // Flag bits 28-30 of entry+0xC must be 1 or 2 for a match.
            if (entry)
                isMatch = (((entry->flags & 0x70000000u) + 0xf0000000u) & 0xefffffffu) == 0;
            matchCount += isMatch;
            byteOffset += 0x10;
            --remaining;
        } while (remaining);
    }
    return matchCount;  // src: GUESS (low)
}
