// name: ScrapArray_Shutdown  // src: GUESS (confidence: low) (conditionally clears array at a1 then zeroes a1+0x18 and calls finalizer; static-init teardown shape)
// sub_14011a7f0: if (a1->+8 == 0) tail-call fin(a1+0x18); else { sub_140ce11f0(a1); a1->+0x18 = 0; tail-call fin(a1+0x18); }

namespace {
// Struct_14011a7f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a7f0_a1 {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14011a7f0_a1) == 0x20, "Struct_14011a7f0_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void sub_14011a7f0(Struct_14011a7f0_a1* scrapArray /* src: GUESS (medium) */) {
    if (scrapArray->entries == 0) {
        BSTArrayBase_dtor_e0ca0((char*)&scrapArray->count);
        return;
    }
    try {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)scrapArray);
    } catch (...) {
        throw;
    }
    scrapArray->count = 0;
    BSTArrayBase_dtor_e0ca0((char*)&scrapArray->count);
}
