// name: ClearHolderSlots  // src: GUESS (confidence: low) (Releases three holder pairs in sequence, zeroing each value field; reads like a cleanup/destructor t)
// sub_140660520: releases three holder slots (+0x30/+0x40, +0x18/+0x28, +0x0/+0x10) in order.

namespace {
// Struct_140660520_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140660520_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];           // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];           // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x1];  // 40 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140660520_base) == 0x48, "Struct_140660520_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140660520(Struct_140660520_base* owner /* src: GUESS (medium) */) {
    Struct_140660520_base* base = owner;  // src: GUESS (medium) (base of the three holder slots)
    try {
        char* slot;  // src: GUESS (medium) (current slot's value field)
        if (base->unk30) {
            BSTArrayHeapAllocator_Deallocate(&base->unk30);
            slot = (char*)&base->unk40;
            *(int*)slot = 0;
        } else {
            slot = (char*)&base->unk40;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(&base->unk30);

        if (base->unk18) {
            BSTArrayHeapAllocator_Deallocate(&base->unk18);
            slot = (char*)&base->unk28;
            *(int*)slot = 0;
        } else {
            slot = (char*)&base->unk28;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(&base->unk18);

        if (base->unk00) {
            BSTArrayHeapAllocator_Deallocate(base);
            slot = (char*)&base->unk10;
            *(int*)slot = 0;
        } else {
            slot = (char*)&base->unk10;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
