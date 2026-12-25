// name: Scaleform::ObjectOwner::GetTargetValue  // src: GUESS (confidence: low) (a getter on an object whose pointer at +0x10 leads to a record with a 32-bit value at +0x6C; the name is a placeholder)
// sub_141195d80: returns the 32-bit value at +0x6C of the record that the object's +0x10 pointer leads to, or 0 when there is no record.

namespace {
// Struct_141195d80_target: the record the owner points to; only the field this function reads is named; src: SHAPE (a view, class not known)
struct Struct_141195d80_target {
    unsigned char _pad_0[0x6C];
    unsigned int unk6C;  // 6C
};
static_assert(sizeof(Struct_141195d80_target) == 0x70, "Struct_141195d80_target layout");

// Struct_141195d80_owner: the object the function is given; only the pointer it reads is named; src: SHAPE (a view, class not known)
struct Struct_141195d80_owner {
    unsigned char _pad_0[0x10];
    Struct_141195d80_target* unk10;  // 10
};
static_assert(sizeof(Struct_141195d80_owner) == 0x18, "Struct_141195d80_owner layout");
}

extern "C" unsigned long long sub_141195d80(Struct_141195d80_owner* self /* src: GUESS (high) */) {
    Struct_141195d80_target* target = self->unk10;
    if (!target)
        return 0;
    return target->unk6C;
}
