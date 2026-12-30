// name: BSScrapArrayHolder::Reset  // src: GUESS (confidence: low) (conditionally frees scrap array at self+0x8, zeroes self+0x18, then calls a second cleanup on self+0)
// sub_1404d2a00: conditional scrap-array release at self, zero self+0x18 dword, then tail-call sub_140ce0ca0(self+0x18)

namespace {
// Struct_1404d2a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2a00_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404d2a00_self) == 0x20, "Struct_1404d2a00_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404d2a00(Struct_1404d2a00_self* self /* src: GUESS (medium) */) {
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
