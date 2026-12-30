// name: GFxEditTextCharacter::DoesAcceptMouseFocus  // src: SCALEFORM_SDK (slot 56 of GFxEditTextCharacter's vtable 141a2fd20 in the GFx 3.3.94 library)
// sub_140d91080: reads a flag from an optional state object at +0x180 of the object at +0x118, or from the object at +0x110 when that state is missing, then checks a second flag bit when the first is set.
#include "types/GFxEditTextCharacter.h"

#include <cstddef>

namespace {
struct Struct_140d91080_base;
struct Struct_140d91080_info;
struct Struct_140d91080_state;

// Struct_140d91080_info: the object at +0x118 of the host; src: SHAPE (class not known)
struct Struct_140d91080_info {
    unsigned char _pad_0[0x180];
    Struct_140d91080_state* editorKit;  // 180  optional state, null when absent  src: GUESS (medium)
};
static_assert(offsetof(Struct_140d91080_info, editorKit) == 0x180, "Struct_140d91080_info layout");

// Struct_140d91080_state: the state object at +0x180; src: SHAPE (class not known)
// The low byte of unk88 is read as a byte in one place and the whole word is read in another.
struct Struct_140d91080_state {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  flag word  src: GUESS (medium)
};
static_assert(offsetof(Struct_140d91080_state, flags) == 0x88, "Struct_140d91080_state layout");

// Struct_140d91080_base: the fallback object at +0x110 of the host; src: SHAPE (class not known)
struct Struct_140d91080_base {
    unsigned char _pad_0[0x70];
    unsigned short flags;  // 70  flag word  src: GUESS (medium)
};
static_assert(offsetof(Struct_140d91080_base, flags) == 0x70, "Struct_140d91080_base layout");
}  // namespace

extern "C" bool sub_140d91080(GFxEditTextCharacter* self /* src: GUESS (high) */) {
    Struct_140d91080_state* state = ((Struct_140d91080_info*)self->textDocView)->editorKit;

    // First flag: the state's low byte, or the fallback's bit 3 of its word.
    unsigned int firstBits = state ? (unsigned int)(unsigned char)state->flags
                                   : (unsigned int)(((Struct_140d91080_base*)self->textDefinition)->flags >> 3);
    if (firstBits & 1) {
        // Second flag: the state's word shifted by 1, or the fallback's word shifted by 5.
        unsigned int secondBits = state ? (unsigned int)(state->flags >> 1)
                                        : (unsigned int)(((Struct_140d91080_base*)self->textDefinition)->flags >> 5);
        if ((secondBits & 1) == 0)
            return false;
    }
    return true;
}
