// name: FindFirstEntryWithTypeByte2A  // src: GUESS (confidence: low) (linear scan of pointer array at +0xC8 with count at +0xD8, returns first entry whose byte +0x1A equa)
// sub_140825150: find first entry in array at +0xC8 (count at +0xD8) with byte +0x1A == 0x2A
#include "types/TESAmmo.h"
#include <stdint.h>

namespace {
// Struct_140825150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140825150_self {
    unsigned char _pad_0[0xC8];
    void* entries;  // C8  src: GUESS (medium)
    unsigned char _pad_D0[0x8];
    unsigned int count;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_140825150_self) == 0xE0, "Struct_140825150_self layout");
}

extern "C" TESAmmo* sub_140825150(Struct_140825150_self* self) {
    uint32_t count = self->count;
    uint32_t i = 0;
    if (count) {
        TESAmmo** data = (TESAmmo**)self->entries;  // src: GUESS (confidence: low) (read off the code: data -> TESAmmo)
        do {
            TESAmmo* entry = data[i];  // src: GUESS (confidence: low) (read off the code: entry -> TESAmmo)
            if (entry->formType == 0x2A)
                return entry;
            ++i;
        } while (i < count);
    }
    return nullptr;
}
