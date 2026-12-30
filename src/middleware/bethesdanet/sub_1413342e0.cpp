// name: FixedString::FixedString_1413342e0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// Init string-like record at a1 from source a2: zero +8 and +0x10, then sub_14125a110(a1, a2+0x10, a2->len); returns a1.

namespace {
// Struct_1413342e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413342e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413342e0_a1) == 0x18, "Struct_1413342e0_a1 layout");
}

namespace {
// Struct_1413342e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413342e0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413342e0_a2) == 0x18, "Struct_1413342e0_a2 layout");
}
extern "C" void* FixedString_Append_5a110(void* self, void* data, unsigned long long len);  // 14125a110

extern "C" void* sub_1413342e0(Struct_1413342e0_a1* self /* src: GUESS (medium) */, Struct_1413342e0_a2* source /* src: GUESS (medium) */) {
    self->length = 0;
    *(char*)&self->text = 0;
    FixedString_Append_5a110(self, &source->text, source->length);
    return self;
}
