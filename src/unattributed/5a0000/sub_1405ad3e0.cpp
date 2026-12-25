// name: ReleaseMemberThenBaseDtor  // src: GUESS (confidence: low) (releases self+0x30 via sub_14010d6a0, then tail-calls sub_14125ad10self; looks like a destructor bod)
// sub_1405ad3e0: calls sub_14010d6a0(self+0x30), then tail-calls sub_14125ad10(self).

namespace {
// Struct_1405ad3e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad3e0_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ad3e0_self) == 0x38, "Struct_1405ad3e0_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_1405ad3e0(Struct_1405ad3e0_self* self) {
    FreeBlockAndNull(&self->unk30);
    return BSPlatform_ContentId_dtor(self);
}
