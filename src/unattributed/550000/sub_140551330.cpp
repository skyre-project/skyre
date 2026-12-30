// name: ResetScrapArray  // src: GUESS (confidence: low) (conditionally frees the array at self+8, zeroes self+0x18, then tail-calls a helper on that field)
// sub_140551330: conditional reset of scrap array at +0x18, then tail call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_140551330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551330_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140551330_self) == 0x20, "Struct_140551330_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140551330(Struct_140551330_self* self /* src: GUESS (medium) */) {
    try {
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
