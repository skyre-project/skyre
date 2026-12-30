// name: hkIstream::operator>>_140c5a0d0  // src: GUESS (confidence: medium) (reads a whole number of the argument's size (ReadInteger), with its sign, and returns the stream)
// sub_140c5a0d0: call sub_140c5a740 on a1->+0x10, negate the int16 result if its out-flag is set, store to *a2, return a1

namespace {
// Struct_140c5a0d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a0d0_a1 {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5a0d0_a1) == 0x18, "Struct_140c5a0d0_a1 layout");
}
extern "C" short ReadInteger(void* p, bool* out);  // 140c5a740

extern "C" void* sub_140c5a0d0(Struct_140c5a0d0_a1* self, short* out /* src: GUESS (medium) */) {
    bool flag;
    short v = ReadInteger(self->stream, &flag);
    if (flag)
        v = -v;
    *out = v;
    return self;
}
