// name: ScrapArray_ReleaseAndReset  // src: GUESS (confidence: low) (frees scrap array at self+0x8 when set, zeroes count at +0x18, then calls a sub-object follow-up)
// sub_14123db40: conditional scrap-array release on a1 with a sub-object follow-up call.

namespace {
// Struct_14123db40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123db40_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14123db40_self) == 0x38, "Struct_14123db40_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123db40(Struct_14123db40_self* self /* src: GUESS (medium) */) {
    try {
        if (self->entries) {
            // Array is populated: release it, then reset its count and run the follow-up on the count field.
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            // Array is empty: only the follow-up on the other sub-object is needed.
            BSTArrayBase_dtor_e0ca0(&self->unk30);
        }
    } catch (...) {
        throw;
    }
}
