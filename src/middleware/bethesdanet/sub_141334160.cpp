// name: FixedString::FixedString_141334160  // src: GUESS (confidence: high) (clears the string and copies the text of another)

namespace {
// Struct_141334160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334160_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141334160_a1) == 0x18, "Struct_141334160_a1 layout");
}

namespace {
// Struct_141334160_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334160_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141334160_a2) == 0x18, "Struct_141334160_a2 layout");
}
extern "C" void FixedString_Append_59dd0(void* dst, void* src, unsigned long long n);  // 141259dd0

extern "C" void* sub_141334160(Struct_141334160_a1* self /* src: GUESS (medium) */, Struct_141334160_a2* source /* src: GUESS (medium) */) {
    self->length = 0;
    self->text = 0;
    FixedString_Append_59dd0(self, &source->text, source->length);
    return self;
}
