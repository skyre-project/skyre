// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (conditionally frees scrap buffer at self+0x18, zeroes its count, then calls a nullsub on it)
// sub_14036d3c0: if ptr at +8 is set, release scrap array at +0x18 and zero it; then call nullsub with +0x18.

namespace {
// Struct_14036d3c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036d3c0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14036d3c0_self) == 0x20, "Struct_14036d3c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14036d3c0(Struct_14036d3c0_self* self /* src: GUESS (medium) */) {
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
