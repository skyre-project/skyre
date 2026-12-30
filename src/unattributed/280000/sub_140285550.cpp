// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally tears down array at +0x18 then reinitializes via tail call; purpose unclear)
// Conditionally resets a ScrapArray-like object at +0x18 and calls the tail routine.

namespace {
// Struct_140285550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285550_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140285550_self) == 0x20, "Struct_140285550_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140285550(Struct_140285550_self* self) {
    try {
        // Non-zero qword at +0x8 means the array at +0x18 needs tearing down first.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
