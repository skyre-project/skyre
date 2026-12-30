// name: ReleaseThreeHeldSlots  // src: GUESS (confidence: low) (three pointer-plus-dword slot pairs released in sequence, with EH wrapper suggesting an inlined dest)
// sub_1401b1610: three guarded slot resets (a1+0x30/+0x18/+0x00 with dword clears at +0x40/+0x28/+0x10), EH-framed.

namespace {
// Struct_1401b1610_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b1610_slots {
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
static_assert(sizeof(Struct_1401b1610_slots) == 0x48, "Struct_1401b1610_slots layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b1610(Struct_1401b1610_slots* self /* src: GUESS (medium) (object whose slot pairs are released) */) {
    try {
        Struct_1401b1610_slots* slots = self;  // src: GUESS (low) (base of three pointer slots)
        // Each slot: release the held pointer if set, clear its dword, then run the two helpers.
        if (slots->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&slots->tertiaryEntries);
            slots->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&slots->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&slots->tertiaryEntries);

        if (slots->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&slots->secondaryEntries);
            slots->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&slots->secondaryCount);
        BSTArrayHeapAllocator_dtor(&slots->secondaryEntries);

        if (slots->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(slots);
            slots->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&slots->primaryCount);
        BSTArrayHeapAllocator_dtor(slots);
    } catch (...) {
        throw;
    }
}
