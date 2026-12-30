// name: ScrapArray::Clear  // src: GUESS (confidence: low) (Clears array when count at +0x8 is nonzero, zeroes +0x18, calls a no-op; folder class unknown)
// sub_1408227b0: if (self->count) { sub_140ce11f0(self); self->field18 = 0; } nullsub(&self->field18)

namespace {
// Struct_1408227b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408227b0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408227b0_self) == 0x20, "Struct_1408227b0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

// Clears the field at +0x18 only when the count at +0x8 is non-zero, then calls the no-op with its address.
extern "C" void sub_1408227b0(Struct_1408227b0_self* self /* src: GUESS (medium) */) {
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
