// name: BSPlatform::ContentId::~ContentId  // src: GUESS (confidence: high) (release the two heap-owned members at +0x18 and +0x8 (via FreeBlockAndNull))
// sub_14125ad10 -- release the two heap-owned members at +0x18 and +0x8 (via sub_14010d6a0).

namespace {
// Struct_14125ad10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125ad10_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125ad10_self) == 0x20, "Struct_14125ad10_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_14125ad10(Struct_14125ad10_self* self) {
    FreeBlockAndNull(&self->unk18);
    FreeBlockAndNull(&self->unk08);
}
