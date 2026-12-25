// name: ReleaseTwoSmartPointers  // src: GUESS (confidence: low) (calls the same helper on this+0x28 and this+0x8; looks like member cleanup, class unknown)
// sub_1405f2cb0: calls sub_14010d6a0 on this+0x28, then tail-calls it on this+8.

namespace {
// Struct_1405f2cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f2cb0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f2cb0_self) == 0x30, "Struct_1405f2cb0_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f2cb0(Struct_1405f2cb0_self* self /* src: GUESS (medium) */) {
    FreeBlockAndNull(&self->unk28);
    FreeBlockAndNull(&self->unk08);
}
