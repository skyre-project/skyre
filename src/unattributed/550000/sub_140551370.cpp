// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at self+8 via callee, zeroes self+0x18 count, then calls another helper on that field)
// sub_140551370: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } then sub_140ce0ca0(self+0x18)

namespace {
// Struct_140551370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551370_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140551370_self) == 0x20, "Struct_140551370_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_140551370(Struct_140551370_self* self /* src: GUESS (medium) */) {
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
