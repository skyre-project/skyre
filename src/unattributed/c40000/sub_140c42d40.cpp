// name: SerializeInt32  // src: GUESS (confidence: low) (fixed 4-byte transfer via vtable slot +0x18, running total added to +0x8)
// sub_140c42d40: calls *(this+0x18)(this, a2, 4, &v=4, 1), accumulates result into this->+0x8, returns it

// Opaque_140c42d40_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c42d40_value;

namespace {
// Struct_140c42d40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42d40_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42d40_self) == 0x20, "Struct_140c42d40_self layout");
}
extern "C" int sub_140c42d40(Struct_140c42d40_self* self /* src: GUESS (high) */, Opaque_140c42d40_value* value /* src: GUESS (low) */) {
    int sizeInOut = 4;  // passed by pointer to the callee, which may update it (src: GUESS (low))
    int result = ((int (*)(void*, void*, int, int*, int))(self->writeFunc))(self, value, 4, &sizeInOut, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}
