// name: GetFocusRangeLimit  // src: GUESS (confidence: low) (no class identity or RTTI seen; the name describes a value read from a nested object with a min and max)
// sub_140d92130: reads a limit value from the object held at +0x118 -> +0x180. The value is the larger of two 64-bit fields,
// but only when the state at +0x180 is present and two flag bits (taken from it, or from the object at +0x110) allow it.
// Returns 0 when the flags say no or when there is no state object.

namespace {
struct Struct_140d92130_flags;
struct Struct_140d92130_holder;
struct Struct_140d92130_state;
struct Struct_140d92130_range;

// Struct_140d92130_owner: the fields this function uses of its owner (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140d92130_owner {
    unsigned char _pad_0[0x110];
    Struct_140d92130_flags* unk110;     // 110
    Struct_140d92130_holder* unk118;    // 118
};
static_assert(sizeof(Struct_140d92130_owner) == 0x120, "Struct_140d92130_owner layout");

// Struct_140d92130_flags: the object at +0x110, only its 16-bit flag word at +0x70 is read; src: SHAPE (class not known)
struct Struct_140d92130_flags {
    unsigned char _pad_0[0x70];
    unsigned short unk70;  // 70
};
static_assert(sizeof(Struct_140d92130_flags) == 0x72, "Struct_140d92130_flags layout");

// Struct_140d92130_holder: the object at +0x118, only its pointer at +0x180 is read; src: SHAPE (class not known)
struct Struct_140d92130_holder {
    unsigned char _pad_0[0x180];
    Struct_140d92130_state* unk180;  // 180
};
static_assert(sizeof(Struct_140d92130_holder) == 0x188, "Struct_140d92130_holder layout");

// Struct_140d92130_state: the object at +0x180; range pointer at +0x10 and flag word at +0x88; src: SHAPE (class not known)
struct Struct_140d92130_state {
    unsigned char _pad_0[0x10];
    Struct_140d92130_range* range;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x70];
    unsigned short stateFlags;  // 88  bit 0 and bit 1 are read  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140d92130_state) == 0x90, "Struct_140d92130_state layout");

// Struct_140d92130_range: a range with a minimum at +0x38 and a value at +0x40; src: SHAPE (class not known)
struct Struct_140d92130_range {
    unsigned char _pad_0[0x38];
    unsigned long long minimum;           // 38  minimum  src: GUESS (medium)
    unsigned long long current;           // 40  value  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d92130_range) == 0x48, "Struct_140d92130_range layout");
}

extern "C" unsigned long long sub_140d92130(Struct_140d92130_owner* self /* src: GUESS (high) */) {
    Struct_140d92130_state* state = self->unk118->unk180;
    unsigned int flag;
    if (state)
        flag = (unsigned int)state->stateFlags & 1u;
    else
        flag = (self->unk110->unk70 >> 3) & 1u;

    if (flag) {
        unsigned int secondFlag = state ? ((unsigned int)state->stateFlags >> 1) & 1u : (self->unk110->unk70 >> 5) & 1u;
        if (!secondFlag)
            return 0;
    }
    if (!state)
        return 0;

    Struct_140d92130_range* range = state->range;
    unsigned long long value = range->current;
    if (value < range->minimum)
        return range->minimum;
    return value;
}
