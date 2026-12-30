// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees buffer at +0x8 if set, zeroes count at +0x18, then calls a helper on that sub-object)
// sub_1404829c0: if (arr->+8) { sub_140ce11f0(arr); *(int*)(arr+0x18)=0; } sub_140ce0ca0(arr+0x18);

namespace {
// Struct_1404829c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404829c0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404829c0_self) == 0x20, "Struct_1404829c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404829c0(Struct_1404829c0_self* self /* src: GUESS (medium) */) {
    try {
        // Reset the count at +0x18 only when the buffer pointer at +0x8 is set.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
