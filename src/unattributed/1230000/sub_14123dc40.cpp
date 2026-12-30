// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally frees the array at +8, zeroes count at +0x18, then calls a helper on that field)
// sub_14123dc40: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18).

namespace {
// Struct_14123dc40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123dc40_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123dc40_self) == 0x20, "Struct_14123dc40_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123dc40(Struct_14123dc40_self* self /* src: GUESS (medium) */) {
    try {
        // Release the array at +8 if it is in use, then reset its count at +0x18.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
