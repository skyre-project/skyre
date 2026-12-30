// name: ReleaseThreeRefSlots  // src: GUESS (confidence: low) (releases holders at +0x00/+0x18/+0x30 with zeroed dword companions, then runs ca0/f30 per slot)
// Conditionally releases holders at +0x30/+0x18/+0x00 (zeroing dword companions), then runs ca0/f30 on each slot.
// Each holder's companion dword sits 0x10 below it (+0x40/+0x28/+0x10); the slot is reset only when the holder is set.

namespace {
// Struct_140cfa1b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfa1b0_self {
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
static_assert(sizeof(Struct_140cfa1b0_self) == 0x48, "Struct_140cfa1b0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140cfa1b0(Struct_140cfa1b0_self* self /* src: GUESS (medium) */) {
    try {
        if (self->thirdBuffer) {
            BSTArrayHeapAllocator_Deallocate(&self->thirdBuffer);
            self->thirdCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->thirdCount);
        BSTArrayHeapAllocator_dtor(&self->thirdBuffer);

        if (self->secondBuffer) {
            BSTArrayHeapAllocator_Deallocate(&self->secondBuffer);
            self->secondCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->secondCount);
        BSTArrayHeapAllocator_dtor(&self->secondBuffer);

        if (self->firstBuffer) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->firstCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->firstCount);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
