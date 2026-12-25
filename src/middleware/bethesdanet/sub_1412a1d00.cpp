// name: ThreeStrings::~ThreeStrings_1412a1d00  // src: GUESS (confidence: medium) (calls FreeBlockAndNull on subobjects at +0x50, +0x40, then tail-calls it on +0x8)
// sub_1412a1d00: calls sub_14010d6a0 on subobjects at +0x50, +0x40, then tail-calls it on +0x8.

namespace {
// Struct_1412a1d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1d00_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x38];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a1d00_self) == 0x58, "Struct_1412a1d00_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412a1d00(Struct_1412a1d00_self* self) {
    FreeBlockAndNull((void**)&self->unk50);
    FreeBlockAndNull((void**)&self->unk40);
    FreeBlockAndNull((void**)&self->unk08);
}
