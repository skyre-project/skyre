// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees the array at +0x8 only if non-null, zeroes count at +0x18, then calls a nullsub)
// Conditional scrap-array release at a1+0x8 / zero count at a1+0x18, then nullsub on a1+0x18.

namespace {
// Struct_1409726a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409726a0_self {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409726a0_self) == 0x20, "Struct_1409726a0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1409726a0(Struct_1409726a0_self* self /* src: GUESS (medium) */) {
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
