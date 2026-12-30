// name: TaskQueue::PopAndProcess  // src: GUESS (confidence: low) (scans 20 slots at +0x78, unlinks first entry, then polls callee until done with periodic Sleep)
#include "types/BSNavmeshInfoSearch.h"
#include <windows.h>

namespace {
// Struct_1411c9b60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c9b60_entry {
    unsigned char _pad_0[0x28];
    long long prevLink;                    // 28  src: GUESS (medium)
    long long next;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9b60_entry) == 0x38, "Struct_1411c9b60_entry layout");
}

namespace {
// Struct_1411c9b60_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c9b60_next {
    unsigned char _pad_0[0x28];
    long long prevLink;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9b60_next) == 0x30, "Struct_1411c9b60_next layout");
}

extern "C" bool AStarSearch_BuildPathStep(BSNavmeshInfoSearch* self);  // 1411c9c90

// name: Queue::PopSlotAndWait  // src: GUESS (confidence: low) (scans 20 slots at +0x78, then polls until callee returns true)
extern "C" long long sub_1411c9b60(BSNavmeshInfoSearch* self /* src: GUESS (medium) */) {
    Struct_1411c9b60_entry* entry = 0;  // src: GUESS (medium) (entry removed from the slot array, or 0 if none)
    unsigned int slotIndex = 0;  // src: GUESS (medium) (index into the 20-entry slot array)
    long long* slot = (long long*)&self->openNodeBuckets;  // src: GUESS (medium) (pointer to the current slot)
    while (!*slot) {
        ++slotIndex;
        ++slot;
        if (slotIndex >= 0x14) goto LABEL_9;
    }
    {
        Struct_1411c9b60_next* next = (Struct_1411c9b60_next*)*(long long*)(*slot + 0x30);  // src: GUESS (medium) (link to the following entry)
        entry = (Struct_1411c9b60_entry*)*slot;
        long long replacement;  // src: GUESS (medium) (new slot head after unlinking)
        if (next) {
            next->prevLink = (long long)slot;
            replacement = *(long long*)(*slot + 0x30);
        } else {
            replacement = 0;
        }
        *slot = replacement;
        entry->prevLink = 0;
        entry->next = 0;
    }
LABEL_9:
    self->lastSearchedNode = (long long)entry;
    int pollCount = 0;  // src: GUESS (medium) (counts polls between Sleep calls)
    self->bestNodeSoFar = (long long)entry;
    bool done;  // src: GUESS (medium) (callee's completion flag)
    do {
        done = AStarSearch_BuildPathStep(self);
        if (self->isOnTaskletThread) {
            if (++pollCount == 0x32) {
                pollCount = 0;
                Sleep(1u);
            }
        }
    } while (!done);
    return self->lastSearchedNode;
}
