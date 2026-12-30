// name: ClearHolderSlots  // src: GUESS (confidence: low) (Releases three holder pairs in sequence, zeroing each value field; reads like a cleanup/destructor t)
// sub_140660520: releases three holder slots (+0x30/+0x40, +0x18/+0x28, +0x0/+0x10) in order.

namespace {
// Struct_140660520_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140660520_base {
    void* firstBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char firstCount[0x8];           // 10  src: GUESS (low)
    void* secondBuffer;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char secondCount[0x8];           // 28  src: GUESS (low)
    void* thirdBuffer;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char thirdCount[0x1];  // 40 only its address is used: extent unknown  src: GUESS (low)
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
        if (base->thirdBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->thirdBuffer);
            slot = (char*)&base->thirdCount;
            *(int*)slot = 0;
        } else {
            slot = (char*)&base->thirdCount;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(&base->thirdBuffer);

        if (base->secondBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->secondBuffer);
            slot = (char*)&base->secondCount;
            *(int*)slot = 0;
        } else {
            slot = (char*)&base->secondCount;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(&base->secondBuffer);

        if (base->firstBuffer) {
            BSTArrayHeapAllocator_Deallocate(base);
            slot = (char*)&base->firstCount;
            *(int*)slot = 0;
        } else {
            slot = (char*)&base->firstCount;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
