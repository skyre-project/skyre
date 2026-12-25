// name: GFxLineBuffer_GetEntryAt  // src: GUESS (confidence: low) (bounds-checks index against count at +0x8, returns element, sets dirty bit 0x88; caller is GFxLineBu)
// Bounds-checked array element lookup that sets dirty flag bit 0 at +0x88
#include <stdint.h>

// Opaque_140e33220_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e33220_result;

namespace {
// Struct_140e33220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33220_a1 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x78];
    unsigned char unk88;  // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140e33220_a1) == 0x90, "Struct_140e33220_a1 layout");
}

extern "C" void* sub_140e33220(Struct_140e33220_a1* a1, uint32_t a2) {
    size_t idx = a2;
    if (idx >= a1->unk08)
        return nullptr;
    Opaque_140e33220_result* result = (Opaque_140e33220_result*)((void**)a1->unk00)[idx];
    a1->unk88 |= 1;
    return result;
}
