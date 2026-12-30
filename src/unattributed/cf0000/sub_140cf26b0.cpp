// name: ResetThreeHandleSlots  // src: GUESS (confidence: low) (three guarded releases of pointers at +0x30/+0x18/+0x0, each followed by zeroing a field at +0x40/+0)
// sub_140cf26b0: three guarded slot releases (ptr at +0x30/+0x18/+0x0) with shared ca0/f30 tails, wrapped for the -2 EH frame.

namespace {
// Struct_140cf26b0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf26b0_base {
    void* firstBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int firstCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondBuffer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int secondCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* thirdBuffer;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int thirdCount;  // 40  src: GUESS (low)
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
        if (base->thirdBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->thirdBuffer);
            base->thirdCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->thirdCount);
        BSTArrayHeapAllocator_dtor(&base->thirdBuffer);

        if (base->secondBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->secondBuffer);
            base->secondCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondCount);
        BSTArrayHeapAllocator_dtor(&base->secondBuffer);

        if (base->firstBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->firstBuffer);
            base->firstCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->firstCount);
        BSTArrayHeapAllocator_dtor(&base->firstBuffer);
    } catch (...) {
        throw;
    }
}
