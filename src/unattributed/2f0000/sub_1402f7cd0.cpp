// name: ScrapArray_Reset  // src: GUESS (confidence: low) (clears the array at self when count at +8 is nonzero, then calls a helper on the sub-object at +0x18)
// sub_1402f7cd0: if a1->count != 0 { sub_140ce11f0(a1); a1->field18 = 0; } then sub_140ce0ca0(a1+0x18).

namespace {
// Struct_1402f7cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f7cd0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402f7cd0_self) == 0x20, "Struct_1402f7cd0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1402f7cd0(Struct_1402f7cd0_self* self /* src: GUESS (high) */) {
    try {
        // Only clear when the count at +8 is nonzero.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
