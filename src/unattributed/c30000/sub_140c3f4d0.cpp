// name: DestroySubobjects  // src: GUESS (confidence: low) (calls one helper on self+0x10, self+0x8, then self; reverse-order member teardown pattern)
// sub_140c3f4d0: calls sub_140eb1100 on a1+0x10, a1+0x8, then tail-calls it on a1.

namespace {
// Struct_140c3f4d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3f4d0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c3f4d0_self) == 0x18, "Struct_140c3f4d0_self layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_140c3f4d0(Struct_140c3f4d0_self* self /* src: GUESS (medium) */) {
    typedef void (*Fn)(void*);
    Fn f = (Fn)BSFixedString_Release;
    f(&self->unk10);
    f(&self->unk08);
    f(self);
}
