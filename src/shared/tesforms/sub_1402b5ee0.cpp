// name: TESForm_ResetScrapArray  // src: GUESS (confidence: low) (gated on count at +8, clears +0x18 and calls sub_140ce11f0 on the object base)
// Conditionally resets ScrapArray at +0x18 when +8 count is nonzero, then calls sub_140ce0ca0.

namespace {
// Struct_1402b5ee0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b5ee0_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402b5ee0_base) == 0x20, "Struct_1402b5ee0_base layout");
}
struct ScrapArray {
    char d[0x20];
};
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1402b5ee0(Struct_1402b5ee0_base* self /* src: GUESS (low) (object base, no header type shown) */) {
    try {
        Struct_1402b5ee0_base* base = self;  // src: GUESS (medium) (byte-addressed view of the object)
        if (base->entries) {  // count at +8 gates the reset
            BSScrapArrayAllocator_Deallocate(base);
            base->unk18 = 0;  // reset the field at +0x18
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
