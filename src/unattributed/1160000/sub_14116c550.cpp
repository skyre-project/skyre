// name: ReleaseHolderPairs  // src: GUESS (confidence: low) (three identical release-or-empty-helper blocks at offsets 0x30/0x40, 0x18/0x28, 0x0/0x10; looks like)
// Guarded release of three holder pairs at +0x30/+0x40, +0x18/+0x28, +0x0/+0x10 (sub_14116c550).

namespace {
// Struct_14116c550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116c550_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14116c550_self) == 0x48, "Struct_14116c550_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14116c550(Struct_14116c550_self* obj /* src: GUESS (low) */) {
    Struct_14116c550_self* self = obj;  // src: GUESS (medium)
    // Each pair: release the holder if set, else run the empty-path helper, then the common cleanup.
    if (self->unk30) {
        BSTArrayHeapAllocator_Deallocate(&self->unk30);
        self->unk40 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->unk40);
    }
    BSTArrayHeapAllocator_dtor(&self->unk30);

    if (self->unk18) {
        BSTArrayHeapAllocator_Deallocate(&self->unk18);
        self->unk28 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->unk28);
    }
    BSTArrayHeapAllocator_dtor(&self->unk18);

    if (self->unk00) {
        BSTArrayHeapAllocator_Deallocate(self);
        self->unk10 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->unk10);
    }
    BSTArrayHeapAllocator_dtor(self);
}
