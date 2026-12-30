// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees the buffer at +0x8 if set, zeroes +0x18, then calls a helper on +0x18)
// Conditionally releases the scrap array at a1 and tail-calls sub_140ce0ca0 on a1+0x18.

namespace {
// Struct_1406e4960_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e4960_scrapArray {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406e4960_scrapArray) == 0x20, "Struct_1406e4960_scrapArray layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1406e4960(Struct_1406e4960_scrapArray* scrapArray /* src: GUESS (medium) */) {
    try {
        // Release the array only when its pointer at +0x8 is set.
        if (scrapArray->entries) {
            BSScrapArrayAllocator_Deallocate(scrapArray);
            scrapArray->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrapArray->count);
    } catch (...) {
        throw;
    }
}
