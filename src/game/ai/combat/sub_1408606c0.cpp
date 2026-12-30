// name: sub_1408606c0 (scrap-array reset)  // src: GUESS (confidence: medium) (clears array at +8, zeroes count at +0x18)
// Scrap-array reset: if the array at +8 is non-empty, clear it and zero the count at +0x18; then call the finalizer on +0x18.

namespace {
// Struct_1408606c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408606c0_self {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408606c0_self) == 0x20, "Struct_1408606c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1408606c0(Struct_1408606c0_self* self /* src: GUESS (medium) */) {
    try {
        if (self->storage) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
