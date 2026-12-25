// name: ResetThreeHandlePairs  // src: GUESS (confidence: low) (three guarded release blocks at +0x0/+0x18/+0x30, each zeroing count and resetting handle)
// sub_14116c6d0: three guarded release/reset blocks over a1 offsets 0x30/0x40, 0x18/0x28, 0x0/0x10.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14116c6d0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116c6d0_base {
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
static_assert(sizeof(Struct_14116c6d0_base) == 0x48, "Struct_14116c6d0_base layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14116c6d0(Struct_14116c6d0_base* self) {
    Struct_14116c6d0_base* base = self;  // src: GUESS (low)
    // Each block: if the handle at +off is set, release it and zero the count at +off+0x10, then reset both.
    if (base->unk30) {
        try {
            BSTArrayHeapAllocator_Deallocate(&base->unk30);
        } catch (...) { throw; }
        base->unk40 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->unk40);
    BSTArrayHeapAllocator_dtor(&base->unk30);

    if (base->unk18) {
        try {
            BSTArrayHeapAllocator_Deallocate(&base->unk18);
        } catch (...) { throw; }
        base->unk28 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->unk28);
    BSTArrayHeapAllocator_dtor(&base->unk18);

    if (base->unk00) {
        try {
            BSTArrayHeapAllocator_Deallocate(base);
        } catch (...) { throw; }
        base->unk10 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->unk10);
    BSTArrayHeapAllocator_dtor(base);
}
