// name: ReleaseThreeHandleSlots  // src: GUESS (confidence: low) (three identical release-if-set, clear-tag, finalize sequences at +0x30/+0x18/+0x00; owning class unk)
// sub_1401b0d10: three-slot teardown (release-or-clear on +0x30/+0x18/+0x00, then finalize)

namespace {
// Struct_1401b0d10_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0d10_base {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* tertiaryEntries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int tertiaryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401b0d10_base) == 0x48, "Struct_1401b0d10_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b0d10(Struct_1401b0d10_base* self /* src: GUESS (medium) */) {
    try {
        Struct_1401b0d10_base* base = self;  // src: GUESS (medium) byte base for the three slots
        // slot at +0x30: release the handle if set, clear its tag at +0x40, then finalize
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&base->tertiaryEntries);
        // slot at +0x18: same release-or-clear pattern, tag at +0x28
        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondaryCount);
        BSTArrayHeapAllocator_dtor(&base->secondaryEntries);
        // slot at +0x00: same release-or-clear pattern, tag at +0x10
        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->primaryEntries);
            base->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->primaryCount);
        BSTArrayHeapAllocator_dtor(&base->primaryEntries);
    } catch (...) {
        throw;
    }
}
