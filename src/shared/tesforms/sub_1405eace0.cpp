// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally frees array at +0x8, zeroes count at +0x18, then calls a helper with that field's addr)
// Conditionally tears down the scrap array at +0x8 (zeroing the count at +0x18), then calls the nullsub with &a1->+0x18.

namespace {
// Struct_1405eace0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eace0_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405eace0_self) == 0x20, "Struct_1405eace0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1405eace0(Struct_1405eace0_self* self /* src: GUESS (medium) */) {
    try {
        void* countSlot = &self->count;  // src: GUESS (medium) (pointer to the count field at +0x18)
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            countSlot = &self->count;
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(countSlot);
    } catch (...) {
        throw;
    }
}
