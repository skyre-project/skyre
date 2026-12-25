// name: NullableFieldAt18  // src: GUESS (confidence: low) (no name or RTTI in the packet; returns the address of the field at +0x18, or null for a null object)
// sub_140d75f70: returns the address 0x18 bytes into the object, or null when the object pointer is null.

namespace {
// Struct_140d75f70_object: the part of the object this function touches; src: SHAPE (a view, class not known)
struct Struct_140d75f70_object {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18  // src: SHAPE (only its address is taken here)
};
static_assert(sizeof(Struct_140d75f70_object) == 0x19, "Struct_140d75f70_object layout");
}

extern "C" unsigned char* sub_140d75f70(Struct_140d75f70_object* object /* src: GUESS (high) */) {
    if (!object)
        return nullptr;
    return &object->unk18;
}
