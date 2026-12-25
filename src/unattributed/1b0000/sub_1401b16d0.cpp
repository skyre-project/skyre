// name: ReleaseAndResetSlots  // src: GUESS (confidence: low) (three slots at +0x00/+0x18/+0x30 each released if set, paired int at +0x10/+0x28/+0x40 zeroed; owner)
// sub_1401b16d0: three-slot conditional release/reset on a1 (+0x30, +0x18, +0x00 slots).

namespace {
// Struct_1401b16d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b16d0_self {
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
static_assert(sizeof(Struct_1401b16d0_self) == 0x48, "Struct_1401b16d0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b16d0(Struct_1401b16d0_self* obj /* src: GUESS (low) */) {
    Struct_1401b16d0_self* self = obj;  // src: GUESS (medium)
    // Each slot: release it if set, then reset the paired int and re-init the slot.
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
