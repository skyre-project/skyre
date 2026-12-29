// name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::DoGetBusyHandleCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "skd_ints.h"

namespace {
// Struct_140434be0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434be0_entry {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140434be0_entry) == 0x10, "Struct_140434be0_entry layout");
}

namespace {
// Struct_140434be0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSQueuedResourceCollection at the same offsets
struct Struct_140434be0_self {
    unsigned char _pad_0[0x58];
    int entryCapacity;  // 58
    unsigned char _pad_5C[0x4];
    void* entryData;  // 60
    unsigned char _pad_68[0x18];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140434be0_self) == 0x88, "Struct_140434be0_self layout");
}
extern "C" unsigned sub_140434be0(Struct_140434be0_self* self /* src: GUESS (medium) */) {
    unsigned listSize = self->unk80;  // src: GUESS (medium)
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
                isMatch = (((entry->unk0C & 0x70000000u) + 0xf0000000u) & 0xefffffffu) == 0;
            matchCount += isMatch;
            byteOffset += 0x10;
            --remaining;
        } while (remaining);
    }
    return matchCount;  // src: GUESS (low)
}
