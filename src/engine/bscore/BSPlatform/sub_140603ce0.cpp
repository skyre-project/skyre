// name: BSPlatform::ReleaseResources  // src: GUESS (confidence: low) (calls a helper on self+0x28 then a second helper on self; cleanup-like shape, no strings or types to)

namespace {
// Struct_140603ce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140603ce0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140603ce0_self) == 0x30, "Struct_140603ce0_self layout");
}
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

// sub_140603ce0: calls sub_140ce7b10(self+0x28), then tail-jumps sub_14125ad10(self)
extern "C" void sub_140603ce0(Struct_140603ce0_self* self) {
    FreeBlockAndNull_Member08(&self->unk28);
    BSPlatform_ContentId_dtor(self);
}
