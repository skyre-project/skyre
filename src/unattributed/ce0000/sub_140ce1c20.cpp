// name: ReleaseMemberArrays  // src: GUESS (confidence: low) (three ptr/count member pairs each freed via sub_140ce0ed0 then count zeroed; owning class unclear)
// Releases three guarded member pairs of self (ptr@+0x30/count@+0x40, ptr@+0x18/count@+0x28, ptr@+0x00/count@+0x10).

namespace {
// Struct_140ce1c20_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce1c20_base {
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
static_assert(sizeof(Struct_140ce1c20_base) == 0x48, "Struct_140ce1c20_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ce1c20(Struct_140ce1c20_base* self) {
    Struct_140ce1c20_base* base = self;  // src: GUESS (low) (byte-offset view of self)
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
            BSTArrayHeapAllocator_Deallocate(base);
            base->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk10);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
