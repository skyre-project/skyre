// name: ActorValueStorage::GetFloatByKey  // src: GUESS (confidence: low) (linear scan of 0xA8-byte records matching a key, returns float at +0x8c or -FLT_MAX sentinel)
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

namespace {
// Struct_14081a8e0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081a8e0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_14081a8e0_unk08_el) == 0xA8, "Struct_14081a8e0_unk08_el layout");
}

namespace {
// Struct_14081a8e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a8e0_entry {
    unsigned int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x88];
    float unk8C;  // 8C
};
static_assert(sizeof(Struct_14081a8e0_entry) == 0x90, "Struct_14081a8e0_entry layout");
}

namespace {
// Struct_14081a8e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081a8e0_self {
    unsigned char _pad_0[0x8];
    Struct_14081a8e0_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081a8e0_self) == 0x20, "Struct_14081a8e0_self layout");
}

extern "C" float* sub_14081a8e0(Struct_14081a8e0_self* self /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, TESObjectREFR* source /* src: GUESS (low) */) {
    unsigned keyStorage;  // src: GUESS (medium) receives key from sub_140687400
    unsigned* key = ((Actor*)source)->GetActorHandle(&keyStorage);  // src: GUESS (medium)
    unsigned count = self->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    Struct_14081a8e0_entry* entry = 0;  // src: GUESS (medium)
    if (!count)
        goto notfound;
    for (;;) {
        entry = (Struct_14081a8e0_entry*)(self->entries)[(size_t)index].unk00;
        if (entry->actorHandle == *key)
            break;
        if (++index >= count)
            goto notfound;
    }
    if (entry) {
        *out = entry->unk8C;
        return out;
    }
notfound:
    // Sentinel: -FLT_MAX when no matching entry is found
    *(unsigned*)out = 0xFF7FFFFFu;
    return out;
}
