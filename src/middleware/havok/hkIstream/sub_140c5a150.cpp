// name: hkIstream::operator>>_140c5a150  // src: GUESS (confidence: medium) (reads a whole number of the argument's size (ReadInteger), with its sign, and returns the stream)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5a150: call sub_140c5a740(a1->+0x10, &flag); negate if flag; store to *a2; return a1

namespace {
// Struct_140c5a150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a150_a1 {
    unsigned char _pad_0[0x10];
    void* reader;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5a150_a1) == 0x18, "Struct_140c5a150_a1 layout");
}
extern "C" int ReadInteger(void* p, char* flag);  // 140c5a740

extern "C" void* sub_140c5a150(Struct_140c5a150_a1* self, int* out /* src: GUESS (medium) */) {
    char flag;
    int integer = ReadInteger(self->reader, &flag);
    if (flag)
        integer = -integer;
    *out = integer;
    return self;
}
