// name: bnet::HeaderRecord::HeaderRecord_Copy  // src: GUESS (confidence: medium) (Copies 16 bytes from a2 to a1, calls FixedStringW::FixedStringW_Copy_14141d140 on both +0x10 tails, returns a1)
// Copies 16 bytes from a2 to a1, calls sub_14141d140 on both +0x10 tails, returns a1.

namespace {
// Struct_14141cc10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141cc10_a1 {
    unsigned char _pad_0[0x10];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14141cc10_a1) == 0x18, "Struct_14141cc10_a1 layout");
}

namespace {
// Struct_14141cc10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141cc10_a2 {
    unsigned char _pad_0[0x10];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14141cc10_a2) == 0x18, "Struct_14141cc10_a2 layout");
}
extern "C" void FixedStringW_FixedStringW_Copy_1d140(void* a, void* b);  // 14141d140

extern "C" void* sub_14141cc10(Struct_14141cc10_a1* self, Struct_14141cc10_a2* source /* src: GUESS (high) */) {
    unsigned long long* d = (unsigned long long*)self;
    unsigned long long* s = (unsigned long long*)source;
    d[0] = s[0];
    d[1] = s[1];
    FixedStringW_FixedStringW_Copy_1d140(&self->text, &source->text);
    return self;
}
