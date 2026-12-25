// name: BSScript::NativeFunction3::IsFlaggedWithHandler  // src: GUESS (confidence: low) (no caller or RTTI name in the packet; the function tests a flag byte and a handler pointer on its third argument)
// sub_140a625b0: returns true when bit 0 of the byte at +0xDC is set and either its top bit is set or the pointer at +0x248 is non-null; otherwise false.

namespace {
// Struct_140a625b0_object: the fields this function reads of its third argument (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140a625b0_object {
    unsigned char _pad_0[0xDC];
    unsigned char flags;  // DC  // src: GUESS (confidence: low) (bit 0 gates the result, bit 7 alone also passes)
    unsigned char _pad_DD[0x248 - 0xDD];
    void* unk248;  // 248 // src: GUESS (confidence: low) (non-null passes the test)
};
static_assert(sizeof(Struct_140a625b0_object) == 0x250, "Struct_140a625b0_object layout");
}

extern "C" bool sub_140a625b0(void* a1 /* src: GUESS (high) */, void* a2 /* src: GUESS (high) */,
                              Struct_140a625b0_object* object /* src: GUESS (high) */) {
    if ((object->flags & 0x01) == 0)
        return false;
    if (object->flags & 0x80)
        return true;
    return object->unk248 != nullptr;
}
