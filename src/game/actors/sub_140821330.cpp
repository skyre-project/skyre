// name: FindRecordByKeyId  // src: GUESS (confidence: low) (linear scan of 0xA8-stride array with count at +0x18, matching first int field to a key id from sub_)
// sub_140821330: linear search of 0xA8-stride record array (at +8, count at +0x18) for key returned by sub_140687400; returns match or null
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

namespace {
// Struct_140821330_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140821330_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_140821330_unk08_el) == 0xA8, "Struct_140821330_unk08_el layout");
}

namespace {
// Struct_140821330_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140821330_container {
    unsigned char _pad_0[0x8];
    Struct_140821330_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140821330_container) == 0x20, "Struct_140821330_container layout");
}

extern "C" int* sub_140821330(Struct_140821330_container* container /* src: GUESS (medium) */, TESObjectREFR* key /* src: GUESS (medium) */) {
    unsigned keyOut;  // src: GUESS (low)
    int* keyPtr = (int*)((Actor*)key)->GetActorHandle(&keyOut);  // src: GUESS (medium)
    unsigned count = container->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    int* match;  // src: GUESS (medium)
    if (!count)
        return nullptr;
    int keyId = *keyPtr;  // src: GUESS (medium)
    while (1) {
        match = (int*)(container->entries)[index].unk00;
        if (*match == keyId)
            break;
        if (++index >= count)
            return nullptr;
    }
    return match;  // src: GUESS (low)
}
