// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes +0x18 count, then calls member cleanup)
// Conditional release of ScrapArray at a1 (if a1->+8 set), zero count at +0x18, then cleanup call on a1+0x18.

namespace {
// Struct_14023ff90_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023ff90_scrapArray {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14023ff90_scrapArray) == 0x20, "Struct_14023ff90_scrapArray layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14023ff90(Struct_14023ff90_scrapArray* scrapArray /* src: GUESS (medium) */) {
    try {
        // Only release the buffer if one is allocated (+8 non-null).
        if (scrapArray->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArray);
            scrapArray->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrapArray->count);
    } catch (...) {
        throw;
    }
}
