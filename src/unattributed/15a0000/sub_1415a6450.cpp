// name: ScrapArray::Clear  // src: GUESS (confidence: low) (conditionally releases object via sub_140ce11f0, zeroes +0x18 slot, then calls nullsub on it)
// sub_1415a6450: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } nullsub(&self->+0x18)

namespace {
// Struct_1415a6450_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6450_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415a6450_base) == 0x20, "Struct_1415a6450_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1415a6450(ScrapArray* self /* src: GUESS (medium) (passed to sub_140ce11f0 as the object) */) {
    try {
        Struct_1415a6450_base* base = (Struct_1415a6450_base*)self;  // src: GUESS (medium) (byte-offset view of self; fields at +8 and +0x18)
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
