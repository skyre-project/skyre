// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at a1+8 if allocated, zeroes count at a1+0x18, then resets sub-object)
// sub_140a2a370: if [a1+8] != 0, call sub_140ce11f0(a1) and zero dword [a1+0x18]; then call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_140a2a370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a2a370_self {
    unsigned char _pad_0[0x8];
    unsigned long long elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a2a370_self) == 0x20, "Struct_140a2a370_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140a2a370(Struct_140a2a370_self* self /* src: GUESS (medium) */) {
    try {
        // Buffer pointer at +8; release it only when one is held.
        if (self->elements) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
