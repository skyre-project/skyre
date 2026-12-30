// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes count at +0x18, then reinitializes the sub-block)
// sub_1404de750: if (this->+8) { sub_140ce11f0(this); *(u32*)(this+0x18)=0; } sub_140ce0ca0(this+0x18);

namespace {
// Struct_1404de750_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de750_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404de750_self) == 0x20, "Struct_1404de750_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404de750(Struct_1404de750_self* self /* src: GUESS (medium) */) {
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
