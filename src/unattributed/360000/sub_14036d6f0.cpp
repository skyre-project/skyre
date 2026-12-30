// name: ReleaseBufferAndReset  // src: GUESS (confidence: low) (conditionally releases a pointer at +8 via callee, zeroes +0x18 count, then calls a second cleanup o)
// sub_14036d6f0: if a1->+8 is nonzero, release via sub_140ce11f0 and zero dword at +0x18; then call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_14036d6f0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036d6f0_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14036d6f0_base) == 0x20, "Struct_14036d6f0_base layout");
}
struct ScrapArray {
    char data[0x20];
};
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14036d6f0(ScrapArray* arr /* src: GUESS (medium) */) {
    Struct_14036d6f0_base* base = (Struct_14036d6f0_base*)arr;  // src: GUESS (medium) byte view of arr for +8 / +0x18 offsets
    try {
        // +8 holds the buffer pointer; release it only when set, then reset the count at +0x18
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            base->count = 0;
        }
        // second cleanup operates on the sub-object at +0x18
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
