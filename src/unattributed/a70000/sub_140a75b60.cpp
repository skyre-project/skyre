// name: DestroyMembersAndBaseTeardown  // src: GUESS (confidence: low) (releases members at +0x98..+0x10 in sequence, then self; destructor body with unknown class)
// sub_140a75b60: destroys members at +0x98,+0x78,+0x48,+0x30,+0x20,+0x10 then tail-calls base teardown on self

namespace {
// Struct_140a75b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a75b60_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x30];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a75b60_self) == 0xA0, "Struct_140a75b60_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a75b60(Struct_140a75b60_self* self) {
    FreeBlockAndNull(&self->unk98);
    FreeBlockAndNull_Member08(&self->unk78);
    BSPlatform_ContentId_dtor(&self->unk48);
    BSTArray_BSFixedString_dtor(&self->unk30);
    FreeBlockAndNull(&self->unk20);
    FreeBlockAndNull(&self->unk10);
    FreeBlockAndNull(self);
}
