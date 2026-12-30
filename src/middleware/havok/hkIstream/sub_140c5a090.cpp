// name: hkIstream::operator>>_140c5a090  // src: GUESS (confidence: medium) (reads a whole number of the argument's size (ReadInteger), with its sign, and returns the stream)

namespace {
// Struct_140c5a090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a090_a1 {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5a090_a1) == 0x18, "Struct_140c5a090_a1 layout");
}
extern "C" short ReadInteger(void* obj, char* flag);  // 140c5a740

extern "C" void* sub_140c5a090(Struct_140c5a090_a1* self, short* out /* src: GUESS (medium) */) {
    char flag;
    short v = ReadInteger(self->stream, &flag);
    if (flag)
        v = (short)-v;
    *out = v;
    return self;
}
