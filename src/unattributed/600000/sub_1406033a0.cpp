// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (frees data at +8 via sub_140ce11f0, zeroes +0x18, then reinitializes sub-object at +0x18)
// sub_1406033a0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1406033a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406033a0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406033a0_self) == 0x20, "Struct_1406033a0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1406033a0(Struct_1406033a0_self* self /* src: GUESS (medium) */) {
    try {
        // Non-null head pointer at +8 means the array holds data that must be released first.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
