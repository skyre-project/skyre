// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally drains the array at +0 when +8 is set, zeroes +0x18, then calls a cleanup on this+0x18)
// Conditionally drains ScrapArray at +0 (if +8 nonzero), zeroes +0x18, then calls sub_140ce0ca0(this+0x18).

namespace {
// Struct_1406033e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406033e0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406033e0_self) == 0x20, "Struct_1406033e0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1406033e0(Struct_1406033e0_self* self /* src: GUESS (medium) */) {
    // try/catch only rethrows; kept so the emitted EH code matches the original.
    try {
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
