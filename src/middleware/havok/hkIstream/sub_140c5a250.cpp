// name: hkIstream::operator>>_140c5a250  // src: GUESS (confidence: medium) (reads a whole number of the argument's size (ReadInteger), with its sign, and returns the stream)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5a250: call sub_140c5a740(a1->field10, &flag); negate result if flag; *a2 = result; return a1

namespace {
// Struct_140c5a250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a250_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c5a250_a1) == 0x18, "Struct_140c5a250_a1 layout");
}
extern "C" long long ReadInteger(long long, char*);  // 140c5a740

extern "C" void* sub_140c5a250(Struct_140c5a250_a1* self, long long* out /* src: GUESS (medium) */) {
    char v6;
    long long integer = ReadInteger(self->unk10, &v6);
    if (v6)
        integer = -integer;
    *out = integer;
    return self;
}
