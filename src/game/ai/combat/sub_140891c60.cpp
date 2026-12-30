// name: BSScrapArray_Reset  // src: GUESS (confidence: low) (frees the buffer at +0x08 when set, zeroes the count at +0x18, then calls a helper on that slot; the)
// Conditionally resets the scrap-array count at +0x18, then calls sub_140ce0ca0 on that slot.

namespace {
// Struct_140891c60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891c60_base {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140891c60_base) == 0x20, "Struct_140891c60_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_140891c60(Struct_140891c60_base* scrapArray /* src: GUESS (medium) */) {
    Struct_140891c60_base* base = scrapArray;  // src: GUESS (medium) byte view for +0x08 / +0x18 offsets
    try {
        if (base->storage) {
            BSScrapArrayAllocator_Deallocate(base);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
