// name: GetOwnedRefCore  // src: GUESS (confidence: low) (only shape known: returns whether a pointer at +0x30 is set and stores its +0x20 sub-object)
// sub_1405597c0: if the object is non-null, takes the pointer at its +0x30, stores that pointer plus 0x20 through the out parameter (null when the pointer is null), and returns whether the stored value is non-null.

namespace {
// Struct_1405597c0_owner: the part of the object this function reads; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_1405597c0_owner {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30  // src: SHAPE (pointer to a sub-object whose +0x20 part is returned)
};
static_assert(sizeof(Struct_1405597c0_owner) == 0x38, "Struct_1405597c0_owner layout");
}

extern "C" bool sub_1405597c0(Struct_1405597c0_owner* owner /* src: GUESS (medium) */, char** outPart /* src: GUESS (medium) */) {
    if (!owner)
        return false;
    char* base = owner->unk30;
    char* part = base ? base + 0x20 : nullptr;
    *outPart = part;
    return part != nullptr;
}
