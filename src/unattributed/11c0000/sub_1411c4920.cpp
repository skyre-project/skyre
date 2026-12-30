// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally clears the array at +8, zeroes +0x18, then calls a reset on the subobject)
// sub_1411c4920: if self->+8 != 0 { sub_140ce11f0(self); self->+0x18 = 0; } then sub_140ce0ca0(self+0x18).

namespace {
// Struct_1411c4920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4920_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c4920_self) == 0x20, "Struct_1411c4920_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1411c4920(Struct_1411c4920_self* self /* src: GUESS (medium) */) {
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
