// name: IOStream::ReadInt32  // src: GUESS (confidence: low) (fixed 4-byte count and virtual dispatch at self+0x18 suggest a stream read; running total at self+0x)

// Opaque_140c42d10_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c42d10_input;

namespace {
// Struct_140c42d10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42d10_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42d10_self) == 0x20, "Struct_140c42d10_self layout");
}
extern "C" int sub_140c42d10(Struct_140c42d10_self* self, Opaque_140c42d10_input* input /* src: GUESS (low) */) {
    int count = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))self->writeFunc))(self, input, 4, &count, 1);  // src: GUESS (low)
    self->position += result;  // running total of results
    return result;
}
