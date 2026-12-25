// name: ReleaseDualHolderSlots  // src: GUESS (confidence: low) (releases holders at +0x18/+0x0 in sequence, zeroing paired +0x28/+0x10 fields, EH-framed cleanup)
// sub_1409046e0: two-stage holder release (slots at +0x18/+0x28 and +0x0/+0x10), EH-framed.
// sub_140ce0ed0 = BSTArrayBase::FreeBuffer; sub_140ce0ca0 and sub_140ce0f30 are unnamed.
#include <windows.h>

namespace {
// Struct_1409046e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409046e0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1409046e0_self) == 0x30, "Struct_1409046e0_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409046e0(Struct_1409046e0_self* owner /* src: GUESS (low) */) {
    Struct_1409046e0_self* self = owner;  // src: GUESS (medium)
    try {
        if (self->unk18) {
            BSTArrayHeapAllocator_Deallocate(&self->unk18);  // frees the buffer at +0x18
            self->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk28);
        BSTArrayHeapAllocator_dtor(&self->unk18);
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate(self);  // frees the buffer at +0x0
            self->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk10);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;  // rethrow: cleanup only, no recovery
    }
}
