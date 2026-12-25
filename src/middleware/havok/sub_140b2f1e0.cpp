// name: hkTwoStringPtrs::~hkTwoStringPtrs  // src: GUESS (confidence: high) (destroys the strings at +8 and 0)
// sub_140b2f1e0: calls sub_140aa77d0 on self+8 (result discarded), then tail-calls it on self.

namespace {
// Struct_140b2f1e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2f1e0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b2f1e0_self) == 0x10, "Struct_140b2f1e0_self layout");
}
extern "C" __int64 hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" __int64 sub_140b2f1e0(Struct_140b2f1e0_self* self) {
    hkStringPtr_dtor(&self->unk08);
    return hkStringPtr_dtor(self);
}
