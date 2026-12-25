// name: BSPlatform::TwoStrings::~TwoStrings  // src: GUESS (confidence: medium) (calls FreeBlockAndNull on self+0x18, then tail-calls it on self+0x8)
// sub_14126f110: calls sub_14010d6a0 on self+0x18, then tail-calls it on self+0x8.

namespace {
// Struct_14126f110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126f110_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14126f110_self) == 0x20, "Struct_14126f110_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_14126f110(Struct_14126f110_self* self) {
    FreeBlockAndNull((void**)&self->unk18);
    FreeBlockAndNull((void**)&self->unk08);
}
