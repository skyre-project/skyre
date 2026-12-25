// name: TwoStrings_18_28::~TwoStrings  // src: GUESS (confidence: medium) (calls FreeBlockAndNull on this+0x28, then tail-calls it on this+0x18)
// sub_1412ac7c0: calls sub_14010d6a0 on this+0x28, then tail-calls it on this+0x18

namespace {
// Struct_1412ac7c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac7c0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ac7c0_self) == 0x30, "Struct_1412ac7c0_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412ac7c0(Struct_1412ac7c0_self* self) {
    FreeBlockAndNull((void**)&self->unk28);
    FreeBlockAndNull((void**)&self->unk18);
}
