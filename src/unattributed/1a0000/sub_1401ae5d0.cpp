// name: ScrapArray::Reset  // src: GUESS (confidence: low) (frees buffer at +0x8 if set, zeroes +0x18 count, then reinitializes the member at +0x18)
// sub_1401ae5d0: if (self->+8) { sub_140ce11f0(self); *(int*)(self+0x18)=0; } then sub_140ce0ca0(self+0x18)

namespace {
// Struct_1401ae5d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ae5d0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401ae5d0_base) == 0x20, "Struct_1401ae5d0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401ae5d0(ScrapArray* self /* src: GUESS (high) */) {
    try {
        Struct_1401ae5d0_base* base = (Struct_1401ae5d0_base*)self;  // src: GUESS (medium) byte view for +0x8 / +0x18 offsets
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
