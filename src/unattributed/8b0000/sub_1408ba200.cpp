// name: ResetArrayAndHandle  // src: GUESS (confidence: low) (conditionally clears array at this+8 via sub_140ce11f0, zeroes dword at +0x18, then calls sub_140ce0)
// sub_1408ba200: if [this+8] != 0, reset arr via sub_140ce11f0 and zero dword [this+0x18]; then call sub_140ce0ca0(this+0x18).

namespace {
// Struct_1408ba200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ba200_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408ba200_self) == 0x20, "Struct_1408ba200_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1408ba200(Struct_1408ba200_self* self /* src: GUESS (medium) */) {
    try {
        // Only reset the array when its pointer at +8 is set.
        if (self->entries != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
