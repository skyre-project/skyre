// name: NiTArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 when non-null, zeroes +0x18, then calls a member reset)
// sub_140eeba30: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } then sub_140ce0ca0(self+0x18)

namespace {
// Struct_140eeba30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eeba30_base {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140eeba30_base) == 0x20, "Struct_140eeba30_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140eeba30(ScrapArray* self) {
    try {
        Struct_140eeba30_base* base = (Struct_140eeba30_base*)self;  // src: GUESS (low) (byte view of self for raw offsets)
        if (base->storage != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
