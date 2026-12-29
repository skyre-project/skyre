// name: BSTTuple<BSFixedString,BSFixedString>::~BSTTuple_140bd85c0  // src: GUESS (confidence: high) (releases the BSFixedStrings at +8 and 0)
// sub_140bd85c0: calls sub_140eb1100 on (this+8), then tail-calls it on this.

namespace {
// Struct_140bd85c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd85c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd85c0_a1) == 0x10, "Struct_140bd85c0_a1 layout");
}
extern "C" void BSFixedString_Release(void);  // 140eb1100

extern "C" void sub_140bd85c0(Struct_140bd85c0_a1* str /* src: GUESS (medium) */) {
    ((void (*)(void*))BSFixedString_Release)(&str->unk08);
    return ((void (*)(void*))BSFixedString_Release)(str);
}
