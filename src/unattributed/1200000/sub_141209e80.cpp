// name: ResetScrapArrayMember  // src: GUESS (confidence: low) (conditionally tears down the ScrapArray at self+8, zeroes self+0x18, then calls a helper on that fie)
// Conditionally tears down the ScrapArray at self (if self->+8 set), zeroes +0x18, then calls sub_140ce0ca0 on self+0x18.

namespace {
// Struct_141209e80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141209e80_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141209e80_self) == 0x20, "Struct_141209e80_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141209e80(Struct_141209e80_self* self /* src: GUESS (medium) */) {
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
