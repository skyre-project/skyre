// name: PathingCache::ResetScrapArray  // src: GUESS (confidence: low) (conditionally frees the array at +0x8, zeroes +0x18, then runs a cleanup call on +0x18)
// Conditionally tears down a ScrapArray at +0x8 and clears +0x18, then calls sub_140ce0ca0 on +0x18.

namespace {
// Struct_1411e92f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e92f0_self {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411e92f0_self) == 0x20, "Struct_1411e92f0_self layout");
}
struct ScrapArray;

extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1411e92f0(Struct_1411e92f0_self* self /* src: GUESS (medium) */) {
    try {
        // Only clear the scrap array when its pointer at +0x8 is set.
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        // Cleanup is always run on the +0x18 member.
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
