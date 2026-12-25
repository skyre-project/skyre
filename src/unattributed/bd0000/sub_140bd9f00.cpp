// name: ScatterTable::Entry::Entry  // src: GUESS (confidence: medium) (constructor shape: base init from c, 0x98-byte record copied from d, value at +0xa0; sole caller is )
// sub_140bd9f00 -- ctor: base init from c, bulk copy a 0x98-byte record from d to +8, store b at +0xa0.

namespace {
// Struct_140bd9f00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd9f00_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x98];          // 08  src: SHAPE (embedded object: address only)
    unsigned long long unkA0;           // A0
};
static_assert(sizeof(Struct_140bd9f00_self) == 0xA8, "Struct_140bd9f00_self layout");
}
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
namespace {
struct Blob {
    unsigned long long q[19];
};
}
extern "C" void sub_140bd9f00(Struct_140bd9f00_self* self, unsigned long long value /* src: GUESS (low) */, void* c, Blob* record /* src: GUESS (medium) */) {
    BSFixedString_ctor_b1040(self, c);
    // 0x98-byte record copied in at +8
    *(Blob*)self->unk08 = *record;
    self->unkA0 = value;
}
