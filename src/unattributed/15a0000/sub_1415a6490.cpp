// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 via sub_140ce11f0, zeroes +0x18 count, then no-op call on +0x18)
// sub_1415a6490: if a1->+8 is set, release via sub_140ce11f0 and zero a1->+0x18; then call no-op sub_140ce0ca0(a1+0x18).

namespace {
// Struct_1415a6490_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6490_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415a6490_self) == 0x20, "Struct_1415a6490_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1415a6490(Struct_1415a6490_self* self /* src: GUESS (medium) */) {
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
