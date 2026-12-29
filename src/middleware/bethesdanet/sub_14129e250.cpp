// name: TwoFixedStrings::~TwoFixedStrings  // src: GUESS (confidence: medium) (calls BSFixedString::Release(this+8), then tail-jumps BSFixedString::Release(this))
// sub_14129e250: calls sub_140eb1100(this+8), then tail-jumps sub_140eb1100(this).

namespace {
// Struct_14129e250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e250_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14129e250_a1) == 0x10, "Struct_14129e250_a1 layout");
}
extern "C" void BSFixedString_Release(void);  // 140eb1100

extern "C" void* sub_14129e250(Struct_14129e250_a1* str /* src: GUESS (medium) */) {
    ((void (*)(void*))BSFixedString_Release)(&str->unk08);
    return ((void* (*)(void*))BSFixedString_Release)(str);
}
