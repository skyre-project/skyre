// name: ScrapArray_Reset  // src: GUESS (confidence: low) (frees buffer at self+8 if set, zeroes self+0x18, then calls a helper on that field)
// sub_1403f0700: if (a1->+8) { sub_140ce11f0(a1); *(int*)(a1+0x18)=0; } sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1403f0700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0700_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403f0700_self) == 0x20, "Struct_1403f0700_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1403f0700(Struct_1403f0700_self* self /* src: GUESS (medium) */) {
    try {
        // Only clear the scrap array if it currently owns a buffer.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
