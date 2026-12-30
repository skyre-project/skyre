// name: ScrapArray::Clear  // src: GUESS (confidence: low) (clears the array if its count at +0x8 is nonzero, resets the +0x18 counter, then calls a helper on i)
// sub_1405279a0: if (arr->count) { sub_140ce11f0(arr); arr->n18 = 0; } sub_140ce0ca0(&arr->n18)

namespace {
// Struct_1405279a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405279a0_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405279a0_self) == 0x20, "Struct_1405279a0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1405279a0(Struct_1405279a0_self* self /* src: GUESS (high) */) {
    try {
        // Only clear and reset the counter when the array has entries.
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
