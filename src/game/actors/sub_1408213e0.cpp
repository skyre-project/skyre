// name: FindEntryByID  // src: GUESS (confidence: low) (linear scan of 12-byte entries at self+0x20 comparing first dword to a key-derived id, returns match)
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>

namespace {
// Struct_1408213e0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408213e0_unk20_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1408213e0_unk20_el) == 0xC, "Struct_1408213e0_unk20_el layout");
}

namespace {
// Struct_1408213e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408213e0_self {
    unsigned char _pad_0[0x20];
    Struct_1408213e0_unk20_el* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408213e0_self) == 0x38, "Struct_1408213e0_self layout");
}

extern "C" void* sub_1408213e0(Struct_1408213e0_self* self, TESObjectREFR* key) {
    unsigned out;
    unsigned* keyRef = ((Actor*)key)->GetActorHandle(&out);  // src: GUESS (low) returns pointer to key's hash/id
    unsigned entryCount = self->entryCount;  // src: GUESS (medium) count of 12-byte entries
    unsigned idx = 0;
    if (!entryCount)
        return 0;
    int keyValue = *keyRef;  // src: GUESS (medium) first dword of key record
    for (;;) {
        // each entry is 12 bytes; its first dword is compared against the key value
        int* entry = (int*)(self->entries)[(uint64_t)idx].unk00;  // src: GUESS (medium) entry array base
        if (*entry == keyValue)
            return entry;  // src: GUESS (low)
        idx = idx + 1;
        if (idx >= entryCount)
            return 0;
    }
}
