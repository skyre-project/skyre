// name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::DoGetBusyHandleCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Counts elements in the inline/heap array at +0x58/+0x60 (size at +0x80) whose +0xC flags match type 1 or 2.
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>

namespace {
// Struct_140fd7ee0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7ee0_item {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140fd7ee0_item) == 0x10, "Struct_140fd7ee0_item layout");
}

namespace {
struct Elem {
    void* ptr;  // src: GUESS (low)
    uint64_t pad;
};
}

extern "C" uint32_t sub_140fd7ee0(BSQueuedResourceCollection* self) {
    uint32_t count = self->unk80;  // src: GUESS (medium)
    uint32_t result = 0;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (high)
        // Inline storage is used when the flag at +0x58 is negative.
        const Elem* base = self->entryCapacity < 0
                               ? (const Elem*)&self->entryData
                               : *(const Elem**)&self->entryData;  // src: GUESS (medium)
        const Struct_140fd7ee0_item* item = (Struct_140fd7ee0_item*)base[i].ptr;  // src: GUESS (medium)
        uint32_t inc = 0;  // src: GUESS (medium)
        if (item) {
            // Bits 28-30 hold the type; the sum is zero only for types 1 and 2.
            uint32_t flags = item->unk0C;  // src: GUESS (medium)
            inc = (((flags & 0x70000000u) + 0xF0000000u) & 0xEFFFFFFFu) == 0;
        }
        result += inc;
    }
    return result;
}
