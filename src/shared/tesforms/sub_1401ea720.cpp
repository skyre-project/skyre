// name: ResetDataSlot  // src: GUESS (confidence: low) (clears +0x18 slot only if +8 set, then calls a helper on it; purpose unclear)
// sub_1401ea720: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1401ea720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ea720_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401ea720_self) == 0x20, "Struct_1401ea720_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

extern "C" void sub_1401ea720(Struct_1401ea720_self* self /* src: GUESS (low) */) {
    try {
        // Clear the slot at +0x18 only when the +8 pointer is set.
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
