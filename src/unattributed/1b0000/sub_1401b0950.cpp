// name: Cleanup_ReleaseThreeSlots  // src: GUESS (confidence: low) (three guarded releases at offsets 0x00, 0x18, 0x30 with dword clears at 0x10, 0x28, 0x40; looks like)
// sub_1401b0950: three-slot guarded release (ed0 if non-null + dword clear, then ca0 and f30) on a1.

namespace {
// Struct_1401b0950_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0950_base {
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
static_assert(sizeof(Struct_1401b0950_base) == 0x48, "Struct_1401b0950_base layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b0950(Struct_1401b0950_base* self /* src: GUESS (medium) */) {
    try {
        Struct_1401b0950_base* base = self;  // src: GUESS (medium)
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
