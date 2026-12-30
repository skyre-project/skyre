// name: Cleanup_ReleaseThreePairs  // src: GUESS (confidence: low) (three holder/counter pairs at +0x0, +0x18, +0x30 released in sequence, with no caller or callee name)
// Releases three (holder, dword counter) pairs at +0x30/+0x40, +0x18/+0x28, +0x0/+0x10 of the object.

namespace {
// Struct_1401b0410_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0410_base {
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
static_assert(sizeof(Struct_1401b0410_base) == 0x48, "Struct_1401b0410_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b0410(Struct_1401b0410_base* self) {
    try {
        Struct_1401b0410_base* base = self;  // src: GUESS (medium) byte base for the +0x00..+0x40 field offsets
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; the counter is zeroed only when a buffer was held.
        if (base->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->tertiaryEntries);
            base->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&base->tertiaryEntries);

        if (base->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&base->secondaryEntries);
            base->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondaryCount);
        BSTArrayHeapAllocator_dtor(&base->secondaryEntries);

        if (base->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->primaryCount);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
