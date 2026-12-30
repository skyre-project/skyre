// name: hkIstream::operator>>_140c5a210  // src: GUESS (confidence: medium) (reads a whole number of the argument's size (ReadInteger), with its sign, and returns the stream)
// sub_140c5a210: call sub_140c5a740(a1->+0x10, &flag); negate result if flag; store to *a2; return a1.

namespace {
// Struct_140c5a210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a210_a1 {
    unsigned char _pad_0[0x10];
    void* reader;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5a210_a1) == 0x18, "Struct_140c5a210_a1 layout");
}
extern "C" __int64 ReadInteger(void* p, char* flag);  // 140c5a740

extern "C" __int64 sub_140c5a210(Struct_140c5a210_a1* self, __int64* out /* src: GUESS (medium) */) {
    char flag;
    __int64 v = ReadInteger(self->reader, &flag);
    if (flag)
        v = -v;
    *out = v;
    return (__int64)self;
}
