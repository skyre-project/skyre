// name: Constructor_140227db0  // src: GUESS (confidence: low) (ctor shape: zeroes pointer at +8, returns self)
// sub_140227db0 -- constructor: zero the pointer at +8.

namespace {
// Struct_140227db0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227db0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140227db0_self) == 0x10, "Struct_140227db0_self layout");
}
extern "C" char* sub_140227db0(Struct_140227db0_self* self) {
    self->unk08 = 0;
    return (char*)self;
}
