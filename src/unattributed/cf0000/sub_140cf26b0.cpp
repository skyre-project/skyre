// name: ResetThreeHandleSlots  // src: GUESS (confidence: low) (three guarded releases of pointers at +0x30/+0x18/+0x0, each followed by zeroing a field at +0x40/+0)
// sub_140cf26b0: three guarded slot releases (ptr at +0x30/+0x18/+0x0) with shared ca0/f30 tails, wrapped for the -2 EH frame.

namespace {
// Struct_140cf26b0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf26b0_base {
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
static_assert(sizeof(Struct_140cf26b0_base) == 0x48, "Struct_140cf26b0_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder /* src: GUESS (low) */);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140cf26b0(Struct_140cf26b0_base* self /* src: GUESS (medium) */) {
    Struct_140cf26b0_base* base = self;  // src: GUESS (medium)
    try {
        if (base->unk30) {
            BSTArrayHeapAllocator_Deallocate(&base->unk30);
            base->unk40 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk40);
        BSTArrayHeapAllocator_dtor(&base->unk30);

        if (base->unk18) {
            BSTArrayHeapAllocator_Deallocate(&base->unk18);
            base->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk28);
        BSTArrayHeapAllocator_dtor(&base->unk18);

        if (base->unk00) {
            BSTArrayHeapAllocator_Deallocate(&base->unk00);
            base->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk10);
        BSTArrayHeapAllocator_dtor(&base->unk00);
    } catch (...) {
        throw;
    }
}
