// name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::DoGetBusyHandleCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Counts elements in the inline/heap array at +0x58/+0x60 (size at +0x80) whose +0xC flags match type 1 or 2.
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>

namespace {
// an entry: bits 28 to 30 of the flags are its state
struct Entry_140fd7ee0 {
    unsigned char unk00[0xC];  // 00
    // volatile: the loading threads change the state while others read it
    volatile uint32_t flags;  // 0C

    // Tells whether the entry is in state 1 or 2.
    bool IsInProgress() const {
        const uint32_t state = flags & 0x70000000u;
        return state == 0x10000000u || state == 0x20000000u;
    }
};

// a handle: pointer to the entry, then 8 more bytes
struct Handle_140fd7ee0 {
    Entry_140fd7ee0* entry;  // 00
    uint64_t unk08;          // 08
};
static_assert(sizeof(Handle_140fd7ee0) == 0x10, "Handle_140fd7ee0 layout");

// the handle at index i; the array keeps its items in place when the capacity word is negative
const Handle_140fd7ee0* HandleAt_140fd7ee0(const BSQueuedResourceCollection* self, uint32_t i) {
    const Handle_140fd7ee0* items = self->entryCapacity < 0
                                        ? (const Handle_140fd7ee0*)&self->entryData
                                        : *(const Handle_140fd7ee0* const*)&self->entryData;
    return items + i;
}
}

// body: MUDCRAB (bssystem/BSQueuedResourceCollection_152ad0.cpp)
extern "C" int sub_140fd7ee0(BSQueuedResourceCollection* self) {
    int inProgress = 0;  // src: GUESS (medium)
    const uint32_t handleCount = self->entryCount;  // src: GUESS (medium)
    for (uint32_t i = 0; i < handleCount; ++i) {  // src: GUESS (high)
        bool counted = false;
        const Entry_140fd7ee0* entry = HandleAt_140fd7ee0(self, i)->entry;
        if (entry) {
            counted = entry->IsInProgress();
        }
        inProgress += counted;
    }
    return inProgress;
}
