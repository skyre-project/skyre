// name: ClearHeldObject  // src: GUESS (confidence: low) (reads self+0x38, calls virtual slot 0x20 on it with a flag, then nulls the field)

namespace {
// Struct_1406110c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406110c0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406110c0_self) == 0x40, "Struct_1406110c0_self layout");
}
extern "C" long long sub_1406110c0(Struct_1406110c0_self* self) {
    long long retval;  // src: GUESS (medium)
    char* held = (char*)self->callable;  // src: GUESS (low)
    if (held) {
        // Release the held object via its vtable slot 0x20, then clear the slot.
        bool notSelf = held != (char*)self;  // src: GUESS (medium)
        retval = (*(long long (**)(void*, bool))(*(char**)held + 0x20))(held, notSelf);
        self->callable = 0;
    }
    return retval;  // src: GUESS (low)
}
