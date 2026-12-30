// name: bhkRagdollPenetrationUtil::ReleaseScrapArray  // src: GUESS (confidence: medium) (conditionally frees the scrap array at +8, zeroes count at +0x18, then calls a helper on it)
// sub_141061410: conditional scrap-array release, then reset count and call nullsub at this+0x18

namespace {
// Struct_141061410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061410_self {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141061410_self) == 0x20, "Struct_141061410_self layout");
}
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_141061410(Struct_141061410_self* self /* src: GUESS (medium) */) {
    try {
        // Release the scrap array only when its pointer at +8 is set.
        if (self->storage) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
