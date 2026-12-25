// name: ReleaseSlotPointers  // src: GUESS (confidence: low) (three null-checked release calls on ptr, dword slots at +0x0/+0x18/+0x30, then reset; likely a destr)
// Release sequence over three (ptr, dword) slots at +0x30/+0x40, +0x18/+0x28, +0x0/+0x10.

namespace {
// Struct_1401b13d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b13d0_self {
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
static_assert(sizeof(Struct_1401b13d0_self) == 0x48, "Struct_1401b13d0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_1401b13d0(Struct_1401b13d0_self* base /* src: GUESS (medium) (object whose slot pairs are released) */) {
    try {
        Struct_1401b13d0_self* self = base;  // src: GUESS (medium) (object base for the three slot pairs)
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
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
