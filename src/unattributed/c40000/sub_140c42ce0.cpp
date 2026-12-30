// name: Stream_TransferAndAccumulateCount  // src: GUESS (confidence: low) (calls the function pointer at this+0x18 with a 4-byte size, adds the result to this+8)
// sub_140c42ce0: calls fn at this+0x18 (this, a2, 4, &tmp=4, 1) and adds the result into this->+8.

// Opaque_140c42ce0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c42ce0_input;

namespace {
// Struct_140c42ce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42ce0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42ce0_self) == 0x20, "Struct_140c42ce0_self layout");
}
extern "C" int sub_140c42ce0(Struct_140c42ce0_self* self, Opaque_140c42ce0_input* input /* src: GUESS (low) */) {
    int count = 4;  // src: GUESS (low) - passed by pointer as an in/out value
    int delta = (((int (*)(void*, void*, int, int*, int))self->writeFunc))(self, input, 4, &count, 1);  // src: GUESS (medium)
    self->position += delta;
    return delta;  // src: GUESS (low)
}
