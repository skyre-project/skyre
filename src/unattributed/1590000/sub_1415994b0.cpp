// name: SetValueAndNotifyChange  // src: GUESS (confidence: low) (stores byte at +0x11c, calls callback at +0xf8 with new value only when it changes)
// sub_1415994b0: if byte at +0x11c differs from a2 and callback +0xf8 is set, call it with a2; then store a2 to +0x11c.

namespace {
// Struct_1415994b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415994b0_self {
    unsigned char _pad_0[0xF8];
    void* callback;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x1C];
    unsigned char storedState;  // 11C  src: GUESS (low)
    unsigned char _pad_11D[0x3];
};
static_assert(sizeof(Struct_1415994b0_self) == 0x120, "Struct_1415994b0_self layout");
}
extern "C" void sub_1415994b0(Struct_1415994b0_self* self, unsigned char newValue /* src: GUESS (medium) */) {
    void (*callback)(unsigned char);  // src: GUESS (medium)
    if (newValue == self->storedState ||
        (callback = (void (*)(unsigned char))self->callback) == 0) {
        self->storedState = newValue;
    } else {
        callback(newValue);
        self->storedState = newValue;
    }
}
