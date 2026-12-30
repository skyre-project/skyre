// name: ReleaseAndResetSlots  // src: GUESS (confidence: low) (three slots at +0x00/+0x18/+0x30 each released if set, paired int at +0x10/+0x28/+0x40 zeroed; owner)
// sub_1401b16d0: three-slot conditional release/reset on a1 (+0x30, +0x18, +0x00 slots).

namespace {
// Struct_1401b16d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b16d0_self {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* tertiaryEntries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int tertiaryCount;  // 40  src: GUESS (low)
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
        if (self->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&self->tertiaryEntries);
            self->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&self->tertiaryEntries);
        if (self->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&self->secondaryEntries);
            self->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->secondaryCount);
        BSTArrayHeapAllocator_dtor(&self->secondaryEntries);
        if (self->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->primaryCount);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
