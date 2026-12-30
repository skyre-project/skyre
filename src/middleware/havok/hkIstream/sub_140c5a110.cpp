// name: hkIstream::operator>>_140c5a110  // src: GUESS (confidence: medium) (reads a whole number of the argument's size (ReadInteger), with its sign, and returns the stream)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5a110: call sub_140c5a740(a1->+0x10, &flag); negate result if flag; *a2 = result; return a1.

namespace {
// Struct_140c5a110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a110_a1 {
    unsigned char _pad_0[0x10];
    void* reader;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5a110_a1) == 0x18, "Struct_140c5a110_a1 layout");
}
extern "C" int ReadInteger(void* p, char* flag);  // 140c5a740

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c5a110(Struct_140c5a110_a1* self, int* out /* src: GUESS (medium) */) {
    char negative;
    int integer = ReadInteger(self->reader, &negative);
    if (negative)
        integer = -integer;
    *out = integer;
    return (long long)self;
}
