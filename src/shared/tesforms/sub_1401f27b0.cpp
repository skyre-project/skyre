// name: ReleaseScrapArray  // src: GUESS (confidence: low) (conditionally calls release on array at self+0x8, zeroes count at +0x18, then runs tail cleanup)
// sub_1401f27b0: conditional release of ScrapArray at +0x18 (clear count, then call tail cleanup)

namespace {
// Struct_1401f27b0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f27b0_base {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401f27b0_base) == 0x20, "Struct_1401f27b0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401f27b0(Struct_1401f27b0_base* self /* src: GUESS (high) */) {
    try {
        Struct_1401f27b0_base* base = self;  // src: GUESS (medium)
        // Release the array only when its pointer at +0x8 is set.
        if (base->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
