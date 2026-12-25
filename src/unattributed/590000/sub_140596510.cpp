// name: ReleaseMembers  // src: GUESS (confidence: low) (destroys member at +0x48, then releases refcounted pointers at +0x38 and +0x28; no owning class iden)
// sub_140596510: calls sub_140144690(this+0x48), then sub_14010d6a0 on this+0x38 and tail-calls it on this+0x28.
// Known callees: sub_140144690 = IMenu::~IMenu (destroys the +0x48 member), sub_14010d6a0 = FreeBlockAndNull.

namespace {
// Struct_140596510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140596510_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140596510_self) == 0x50, "Struct_140596510_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690

extern "C" void sub_140596510(Struct_140596510_self* self) {
    BSTArray_BSString_dtor(&self->unk48);
    FreeBlockAndNull(&self->unk38);
    FreeBlockAndNull(&self->unk28);
}
