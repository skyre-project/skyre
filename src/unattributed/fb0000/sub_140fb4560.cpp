// name: ProcessAndAccumulateCount  // src: GUESS (confidence: low) (virtual call at slot +0x18 with fixed arg 4, result added to this+0x8, returned)
// sub_140fb4560: calls the function pointer stored at this+0x18 with (this, a2, 4, &v, 1); accumulates the result into this->+8

// Opaque_140fb4560_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb4560_other;

namespace {
// Struct_140fb4560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb4560_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb4560_self) == 0x20, "Struct_140fb4560_self layout");
}
extern "C" int sub_140fb4560(Struct_140fb4560_self* self /* src: GUESS (medium) */, Opaque_140fb4560_other* other /* src: GUESS (low) */) {
    int value = 4;  // src: GUESS (low)
    int delta = (((int (*)(void*, void*, int, int*, int))self->writeFunc))(self, other, 4, &value, 1);  // src: GUESS (medium)
    self->position += delta;
    return delta;  // src: GUESS (low)
}
