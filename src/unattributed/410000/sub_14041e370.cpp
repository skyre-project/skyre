// name: ScrapArray_Reset  // src: GUESS (confidence: low) (frees the array when self+8 is set, zeroes self+0x18, then calls sub_140ce0ca0 on it; exact owner cl)
// Conditional scrap-array reset at this+0x18 (tail-calls sub_140ce0ca0).

namespace {
// Struct_14041e370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041e370_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14041e370_self) == 0x20, "Struct_14041e370_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14041e370(Struct_14041e370_self* self /* src: GUESS (high) */) {
    try {
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);  // BSScrapArray::Clear
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
}
