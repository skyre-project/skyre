// name: ReleaseThreeRefSlots  // src: GUESS (confidence: low) (releases holders at +0x00/+0x18/+0x30 with zeroed dword companions, then runs ca0/f30 per slot)
// Conditionally releases holders at +0x30/+0x18/+0x00 (zeroing dword companions), then runs ca0/f30 on each slot.
// Each holder's companion dword sits 0x10 below it (+0x40/+0x28/+0x10); the slot is reset only when the holder is set.

namespace {
// Struct_140cfa1b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfa1b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140cfa1b0_self) == 0x48, "Struct_140cfa1b0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140cfa1b0(Struct_140cfa1b0_self* self /* src: GUESS (medium) */) {
    try {
        if (self->unk30) {
            BSTArrayHeapAllocator_Deallocate(&self->unk30);
            self->unk40 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk40);
        BSTArrayHeapAllocator_dtor(&self->unk30);

        if (self->unk18) {
            BSTArrayHeapAllocator_Deallocate(&self->unk18);
            self->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk28);
        BSTArrayHeapAllocator_dtor(&self->unk18);

        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk10);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
