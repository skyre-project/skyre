// name: ClearEntryRange  // src: GUESS (confidence: low) (loops count times over 0x20-byte entries from owner data, calling one helper on entry+8 and entry+0,)
#include <stdint.h>

namespace {
// Struct_140932250_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140932250_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140932250_unk00_el) == 0x20, "Struct_140932250_unk00_el layout");
}

namespace {
// Struct_140932250_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140932250_owner {
    Struct_140932250_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140932250_owner) == 0x8, "Struct_140932250_owner layout");
}

extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_140932250(Struct_140932250_owner* owner /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    typedef void (*fn1_t)(void*);
    if (count) {
        // each entry is 0x20 bytes; both sub-objects at +8 and +0 are passed to sub_140eb1100 (BSFixedString::Release)
        char* entry = (char*)(owner->entries)[(uintptr_t)index].unk00;  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (high)
        do {
            BSFixedString_Release(entry + 8);
            BSFixedString_Release(entry);
            entry += 0x20;
            --remaining;
        } while (remaining);
    }
}
