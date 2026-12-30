// name: ResetScrapArray  // src: GUESS (confidence: low) (conditionally frees an array at this+8, zeroes count at +0x18, then tail-calls a helper on that memb)
// sub_1401f2770: if this->+8 is set, reset arr via sub_140ce11f0 and zero +0x18; then tail-call sub_140ce0ca0(this+0x18).

namespace {
// Struct_1401f2770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f2770_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401f2770_self) == 0x20, "Struct_1401f2770_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" long long sub_1401f2770(Struct_1401f2770_self* self /* src: GUESS (high) */) {
    try {
        // Only reset the scrap array when its pointer at +8 is populated.
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
    } catch (...) {
        throw;
    }
}
