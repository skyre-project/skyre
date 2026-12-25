// name: BethesdaNet::IsIdleWithoutSession  // src: GUESS (confidence: low) (only the flags and the empty pointer at +0x1098 are known; the name is a guess from the middleware area)
// sub_141483ef0: returns true when either of two flag bytes is set and the pointer at +0x1098 is null.

namespace {
// Struct_141483ef0_object: the fields this function reads of an object it is given (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_141483ef0_object {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10  // src: GUESS (confidence: low) (flag byte)
    unsigned char unk11;                // 11  // src: GUESS (confidence: low) (flag byte)
    unsigned char _pad_12[0x1098 - 0x12];
    void* unk1098;  // 1098  // src: GUESS (confidence: low) (must be null)
};
static_assert(sizeof(Struct_141483ef0_object) == 0x10A0, "Struct_141483ef0_object layout");
}

extern "C" bool sub_141483ef0(Struct_141483ef0_object* object /* src: GUESS (high) */) {
    const bool flagSet = object->unk10 != 0 || object->unk11 != 0;
    return flagSet && object->unk1098 == nullptr;
}
