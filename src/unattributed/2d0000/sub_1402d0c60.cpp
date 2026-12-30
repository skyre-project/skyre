// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (frees the buffer at +0x8 when non-null, zeroes the count at +0x18, then calls a nullsub)

namespace {
// Struct_1402d0c60_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d0c60_scrapArray {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d0c60_scrapArray) == 0x20, "Struct_1402d0c60_scrapArray layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

// Conditionally releases scrap array (resets count at +0x18) then calls nullsub.
extern "C" void sub_1402d0c60(Struct_1402d0c60_scrapArray* scrapArray /* src: GUESS (medium) */) {
    try {
        if (scrapArray->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArray);
            scrapArray->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
