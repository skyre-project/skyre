// name: ScrapArray::Release  // src: GUESS (confidence: low) (frees the array at +0x8 if set, zeroes +0x18, then calls a cleanup on that member)
// sub_1404de790: conditionally release scrap array at a1 (+8 nonzero), zero +0x18, then call sub_140ce0ca0(&a1->+0x18).

namespace {
// Struct_1404de790_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de790_scrapArray {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404de790_scrapArray) == 0x20, "Struct_1404de790_scrapArray layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404de790(Struct_1404de790_scrapArray* scrapArray /* src: GUESS (medium) */) {
    try {
        // Only release the array if its buffer pointer at +0x8 is set.
        if (scrapArray->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArray);
            scrapArray->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrapArray->count);
    } catch (...) {
        throw;
    }
}
