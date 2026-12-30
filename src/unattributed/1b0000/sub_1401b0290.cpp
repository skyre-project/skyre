// name: ReleaseThreeHandleSlots  // src: GUESS (confidence: low) (releases pointer members at +0x30/+0x18/+0x00 and zeroes paired dword slots at +0x40/+0x28/+0x10)
// Releases three pointer-holder members of self (+0x30, +0x18, +0x00) and resets their paired dword slots.

namespace {
// Struct_1401b0290_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0290_base {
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
static_assert(sizeof(Struct_1401b0290_base) == 0x48, "Struct_1401b0290_base layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401b0290(Struct_1401b0290_base* self /* src: GUESS (medium) */) {
    Struct_1401b0290_base* base = self;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    try {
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
            BSTArrayHeapAllocator_Deallocate(&base->primaryEntries);
            base->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->primaryCount);
        result = ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(base);
    } catch (...) {
        throw;
    }
    return result;
}
