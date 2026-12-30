// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (Frees the buffer at +0x8 via a callee, zeroes +0x18, then calls a second helper on +0x18; reads like)
// sub_141573d30: if (a1->[8]) { sub_140ce11f0(a1); a1->[0x18]=0 }; sub_140ce0ca0(a1+0x18)

namespace {
// Struct_141573d30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141573d30_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141573d30_base) == 0x20, "Struct_141573d30_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0

extern "C" void sub_141573d30(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        Struct_141573d30_base* base = (Struct_141573d30_base*)arr;  // src: GUESS (low) byte view of arr for raw offsets
        // Release the buffer at +0x8 only when one is allocated.
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
