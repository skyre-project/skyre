// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (conditionally releases buffer at self+8, zeroes self+0x18, then calls a finalizer on that field)
// Conditional scrap-array release at self+8, zero self+0x18, then tail-call sub_140ce0ca0(self+0x18).

namespace {
// Struct_141243770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141243770_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141243770_self) == 0x20, "Struct_141243770_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// sub_140ce11f0 is BSScrapArray::Clear
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141243770(Struct_141243770_self* self /* src: GUESS (high) */) {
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
