// name: BSAutoQueuedResourceCollection::Reset  // src: GUESS (confidence: medium) (flushes the list at +0x8 when non-null, zeroes the count at +0x18, then calls a helper on that field)

namespace {
// Struct_1401ec1f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ec1f0_self {
    unsigned char _pad_0[0x8];
    long long elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401ec1f0_self) == 0x20, "Struct_1401ec1f0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401ec1f0(Struct_1401ec1f0_self* self /* src: GUESS (medium) */) {
    try {
        // Non-empty backing list: flush it, then reset the count at +0x18.
        if (self->elements != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
