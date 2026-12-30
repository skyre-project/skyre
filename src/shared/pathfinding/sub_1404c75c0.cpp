// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally frees the buffer at +8, zeroes the count at +0x18, then forwards to an inner call on t)
// sub_1404c75c0: if ((a1+8) != 0) { sub_140ce11f0(a1); *(u32*)(a1+0x18)=0; } then return sub_140ce0ca0(a1+0x18).

namespace {
// Struct_1404c75c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c75c0_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404c75c0_self) == 0x20, "Struct_1404c75c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" __int64 sub_1404c75c0(Struct_1404c75c0_self* self /* src: GUESS (medium) */) {
    try {
        __int64 innerPtr;  // src: GUESS (medium)
        // Free the buffer only when one is allocated, then reset the count.
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            innerPtr = (long long)&self->count;
            self->count = 0;
        } else {
            innerPtr = (long long)&self->count;
        }
        return ((__int64 (*)(__int64))BSTArrayBase_dtor_e0ca0)(innerPtr);
    } catch (...) {
        throw;
    }
}
