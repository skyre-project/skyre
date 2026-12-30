// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (conditionally calls a helper on the array, zeroes the count at +0x18, then tail-calls another helper)
// sub_1401ae590: conditional scrap-array reset (clear count at +0x18) then tail-call sub_140ce0ca0(this+0x18).

namespace {
// Struct_1401ae590_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ae590_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401ae590_base) == 0x20, "Struct_1401ae590_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401ae590(ScrapArray* self) {
    Struct_1401ae590_base* base = (Struct_1401ae590_base*)self;  // src: GUESS (low) byte view of the array for +0x8/+0x18 offsets
    try {
        // Only reset when the field at +0x8 is non-zero.
        if (base->entries != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
