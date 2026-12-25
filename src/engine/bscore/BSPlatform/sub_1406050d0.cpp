// name: BSPlatform::~BSPlatform  // src: GUESS (confidence: low) (releases members at +0x88, +0x78, +0x50, +0x28 then self; destructor-shaped teardown)
// sub_1406050d0: tears down members at +0x88, +0x78, +0x50, +0x28 then the object itself (tail call)

namespace {
// Struct_1406050d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406050d0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x28];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x10];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406050d0_self) == 0x90, "Struct_1406050d0_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_1406050d0(Struct_1406050d0_self* self) {
    FreeBlockAndNull(&self->unk88);
    FreeBlockAndNull(&self->unk78);
    BSPlatform_ContentId_dtor(&self->unk50);
    BSPlatform_ContentId_dtor(&self->unk28);
    BSPlatform_ContentId_dtor(self);
}
