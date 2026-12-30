// name: GFxLineBuffer_GetEntryAt  // src: GUESS (confidence: low) (bounds-checks index against count at +0x8, returns element, sets dirty bit 0x88; caller is GFxLineBu)
// Bounds-checked array element lookup that sets dirty flag bit 0 at +0x88
#include <stdint.h>

// Opaque_140e33220_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e33220_result;

namespace {
// Struct_140e33220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33220_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x78];
    unsigned char flags;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140e33220_a1) == 0x90, "Struct_140e33220_a1 layout");
}

extern "C" void* sub_140e33220(Struct_140e33220_a1* table /* src: GUESS (low) */, uint32_t index /* src: GUESS (low) */) {
    size_t idx = index;
    if (idx >= table->count)
        return nullptr;
    Opaque_140e33220_result* result = (Opaque_140e33220_result*)((void**)table->entries)[idx];
    table->flags |= 1;
    return result;
}
