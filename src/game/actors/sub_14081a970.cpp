// name: ActorInfoList::FindEntryInfo  // src: GUESS (confidence: low) (linear search of 0xA8-byte records by key id, copies four fields out on match)
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stddef.h>

namespace {
// Struct_14081a970_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a970_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081a970_self) == 0x20, "Struct_14081a970_self layout");
}

namespace {
// Struct_14081a970_outInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081a970_outInfo {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14081a970_outInfo) == 0x18, "Struct_14081a970_outInfo layout");
}

namespace {
// Struct_14081a970_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14081a970_entry {
    unsigned int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14081a970_entry) == 0x40, "Struct_14081a970_entry layout");
}

extern "C" char sub_14081a970(Struct_14081a970_self* self /* src: GUESS (medium) */, TESObjectREFR* key /* src: GUESS (medium) */, Struct_14081a970_outInfo* outInfo /* src: GUESS (medium) */) {
    unsigned tmp;
    // Key id is resolved from the key object first, then compared against each record's id.
    unsigned* keyIdPtr = ((Actor*)key)->GetActorHandle(&tmp);  // src: GUESS (medium)
    unsigned entryCount = self->entryCount;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    Struct_14081a970_entry* entry;  // src: GUESS (medium)
    if (!entryCount)
        return 0;
    for (;;) {
        // Records are 0xA8 bytes each, starting at the array pointer at +0x8.
        entry = (Struct_14081a970_entry*)((char*)self->entries + 0xA8 * index);
        if (entry->actorHandle == *keyIdPtr)
            break;
        if (++index >= entryCount)
            return 0;
    }
    // A matched record with a null pointer at +0x38 is treated as not found.
    if (!entry || !entry->unk38)
        return 0;
    outInfo->unk00 = entry->unk28;
    outInfo->unk04 = entry->unk2C;
    outInfo->unk08 = entry->unk30;
    outInfo->unk10 = entry->unk38;
    return 1;
}
