// name: IsIdleOrHasNoOwner  // src: GUESS (confidence: low) (the function has no name source; it tests two flag bytes and a pointer at +0x68 of an object in the Bethesda networking middleware)
// sub_141483de0: returns true when either flag byte at +0x10 or +0x11 is set and the pointer at +0x68 is null; otherwise false.
#include <cstddef>

namespace {
// Struct_141483de0_flags: the fields this function reads of an object it is passed (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_141483de0_flags {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (first flag byte)
    unsigned char unk11;                // 11  // src: GUESS (confidence: low) (second flag byte)
    unsigned char _pad_12[0x56];
    void* unk68;  // 68  // src: GUESS (confidence: low) (null when nothing is attached)
};
static_assert(sizeof(Struct_141483de0_flags) == 0x70, "Struct_141483de0_flags layout");
static_assert(offsetof(Struct_141483de0_flags, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Struct_141483de0_flags, unk11) == 0x11, "unk11 offset");
static_assert(offsetof(Struct_141483de0_flags, unk68) == 0x68, "unk68 offset");
}

extern "C" bool sub_141483de0(Struct_141483de0_flags* self /* src: GUESS (high) */) {
    const bool flagSet = self->unk10 != 0 || self->unk11 != 0;
    return flagSet && self->unk68 == nullptr;
}
