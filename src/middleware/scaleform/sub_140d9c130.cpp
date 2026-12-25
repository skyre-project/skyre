// name: SetFlag80OnHolderTarget  // src: GUESS (confidence: low) (no class or RTTI name; sets or clears bit 0x80 of a 16-bit flag word reached through two pointers)
// sub_140d9c130: reaches a target object through self->holder->target and sets (enable != 0) or clears bit 0x80 of its 16-bit flag word at +0x88. Returns the value the flag word was given, or the holder pointer when there is no target.
#include <cstddef>
#include <cstdint>

namespace {
// Struct_140d9c130_flags: the flag word this function writes; src: SHAPE (unk<offset>, class not known)
struct Struct_140d9c130_flags {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  // src: GUESS (confidence: low) (16-bit flag word, bit 0x80 toggled)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140d9c130_flags) == 0x90, "Struct_140d9c130_flags layout");
static_assert(offsetof(Struct_140d9c130_flags, flags) == 0x88, "Struct_140d9c130_flags::flags offset");

// Struct_140d9c130_holder: the object that holds the target at +0x180; src: SHAPE (unk<offset>, class not known)
struct Struct_140d9c130_holder {
    unsigned char _pad_0[0x180];
    Struct_140d9c130_flags* target;  // 180  // src: GUESS (confidence: low) (object whose flags are changed)
};
static_assert(offsetof(Struct_140d9c130_holder, target) == 0x180, "Struct_140d9c130_holder::target offset");

// Struct_140d9c130_owner: the object passed in, holding the holder at +0x118; src: SHAPE (unk<offset>, class not known)
struct Struct_140d9c130_owner {
    unsigned char _pad_0[0x118];
    Struct_140d9c130_holder* holder;  // 118  // src: GUESS (confidence: low) (holder of the target)
};
static_assert(offsetof(Struct_140d9c130_owner, holder) == 0x118, "Struct_140d9c130_owner::holder offset");
}  // namespace

extern "C" unsigned long long sub_140d9c130(Struct_140d9c130_owner* self /* src: GUESS (high) */,
                                            char enable /* src: GUESS (confidence: medium) (bool: set or clear the flag) */) {
    Struct_140d9c130_holder* holder = self->holder;
    Struct_140d9c130_flags* target = holder->target;
    if (!target)
        return reinterpret_cast<unsigned long long>(holder);

    if (enable) {
        target->flags |= 0x80;
        return 0x80;
    }
    target->flags &= 0xFF7F;
    return 0xFF7F;
}
