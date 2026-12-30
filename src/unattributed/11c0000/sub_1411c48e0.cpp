// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees buffer at +8 via sub_140ce11f0, zeroes +0x18, then re-inits member at +0x18)
// sub_1411c48e0: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } sub_140ce0ca0(self+0x18);

namespace {
// Struct_1411c48e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c48e0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c48e0_self) == 0x20, "Struct_1411c48e0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

extern "C" void sub_1411c48e0(Struct_1411c48e0_self* self /* src: GUESS (medium) */) {
    try {
        if (self->entries != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
