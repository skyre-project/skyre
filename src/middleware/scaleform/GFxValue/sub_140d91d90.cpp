// name: GFxValue::GetClampedCount  // src: GUESS (confidence: low) (no name in the packet; the function reads flag bits on an object and returns the smaller of two 64-bit counts of a data block)
// sub_140d91d90: returns the smaller of two 64-bit counts of a data block reached through the owner's inner object,
// but only when the flag bits allow it; otherwise 0. The flags come from the state object or, if it is missing, from the owner's holder.

#include <cstddef>
#include <cstdint>

namespace {

// Struct_140d91d90_holder: the holder that supplies the flags when the state object is missing; src: SHAPE (unk<offset>)
struct Struct_140d91d90_holder {
    unsigned char _pad_0[0x70];
    std::uint16_t unk70;  // 70  // src: SHAPE (flag word, bits 3 and 5 are read)
};
static_assert(offsetof(Struct_140d91d90_holder, unk70) == 0x70, "Struct_140d91d90_holder layout");

// Struct_140d91d90_data: the two counts this function compares; src: SHAPE (unk<offset>)
struct Struct_140d91d90_data {
    unsigned char _pad_0[0x38];
    std::uint64_t selectionStart;                // 38  // src: GUESS (confidence: low) (the smaller count, returned when below unk40); name src: GUESS (low)
    std::uint64_t selectionEnd;                // 40  // src: GUESS (confidence: low) (the larger count, the default result); name src: GUESS (low)
};
static_assert(offsetof(Struct_140d91d90_data, selectionStart) == 0x38, "Struct_140d91d90_data layout");
static_assert(offsetof(Struct_140d91d90_data, selectionEnd) == 0x40, "Struct_140d91d90_data layout");

// Struct_140d91d90_state: the object at +0x180 of the inner object; src: SHAPE (unk<offset>)
struct Struct_140d91d90_state {
    unsigned char _pad_0[0x10];
    Struct_140d91d90_data* selection;  // 10  // src: SHAPE (pointer to the two counts); name src: GUESS (low)
    unsigned char _pad_18[0x70];
    union {
        std::uint8_t editorFlags;             // 88  // src: SHAPE (flag byte); name src: GUESS (medium)
        std::uint16_t unk88Word;        // 88  // src: SHAPE (same flags read as a word)
    };
};
static_assert(offsetof(Struct_140d91d90_state, selection) == 0x10, "Struct_140d91d90_state layout");
static_assert(offsetof(Struct_140d91d90_state, editorFlags) == 0x88, "Struct_140d91d90_state layout");

// Struct_140d91d90_inner: the object reached through the owner at +0x118; src: SHAPE (unk<offset>)
struct Struct_140d91d90_inner {
    unsigned char _pad_0[0x180];
    Struct_140d91d90_state* unk180;  // 180
};
static_assert(offsetof(Struct_140d91d90_inner, unk180) == 0x180, "Struct_140d91d90_inner layout");

// Struct_140d91d90_owner: the object this function is given; src: SHAPE (unk<offset>)
struct Struct_140d91d90_owner {
    unsigned char _pad_0[0x110];
    Struct_140d91d90_holder* textDef;    // 110  src: GUESS (low)
    Struct_140d91d90_inner* docView;     // 118  src: GUESS (low)
};
static_assert(offsetof(Struct_140d91d90_owner, textDef) == 0x110, "Struct_140d91d90_owner layout");
static_assert(offsetof(Struct_140d91d90_owner, docView) == 0x118, "Struct_140d91d90_owner layout");

}  // namespace

extern "C" std::uint64_t sub_140d91d90(Struct_140d91d90_owner* self /* src: GUESS (high) */) {
    Struct_140d91d90_state* state = self->docView->unk180;

    // The flag test: the state's flag byte, or the holder's flag word when there is no state.
    bool firstFlag;
    if (state)
        firstFlag = (state->editorFlags & 1) != 0;
    else
        firstFlag = ((self->textDef->unk70 >> 3) & 1) != 0;

    if (firstFlag) {
        bool secondFlag;
        if (state)
            secondFlag = ((state->unk88Word >> 1) & 1) != 0;
        else
            secondFlag = ((self->textDef->unk70 >> 5) & 1) != 0;
        if (!secondFlag)
            return 0;
    }

    if (state) {
        Struct_140d91d90_data* data = state->selection;
        std::uint64_t result = data->selectionEnd;
        if (data->selectionStart < result)
            return data->selectionStart;
        return result;
    }
    return 0;
}
