// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (conditionally frees the array at +8, zeroes +0x18, then runs a cleanup call on that member)

namespace {
// Struct_14094c8f0_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094c8f0_scrap {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14094c8f0_scrap) == 0x20, "Struct_14094c8f0_scrap layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

// Conditionally release the scrap array at scrap (if scrap->+8 is set), zero +0x18, then call sub_140ce0ca0 on scrap+0x18.
extern "C" void sub_14094c8f0(Struct_14094c8f0_scrap* scrap /* src: GUESS (medium) */) {
    try {
        if (scrap->entries) {
            BSScrapArrayAllocator_Deallocate(scrap);
            scrap->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrap->count);
    } catch (...) {
        throw;
    }
}
