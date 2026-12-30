// name: ResetArrayBuffer  // src: GUESS (confidence: low) (frees buffer at +8 when set, zeroes count at +0x18, then calls a helper on that subobject)
// sub_14124a3b0: if ([a1+8]) { sub_140ce11f0(a1); [a1+0x18]=0; } sub_140ce0ca0(a1+0x18);

namespace {
// Struct_14124a3b0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124a3b0_arr {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14124a3b0_arr) == 0x20, "Struct_14124a3b0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (low) */);  // 140ce11f0

extern "C" void sub_14124a3b0(Struct_14124a3b0_arr* arr /* src: GUESS (low) */) {
    try {
        // Free the buffer only when one is allocated, then reset the count at +0x18.
        if (arr->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            arr->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr->count);
    } catch (...) {
        throw;
    }
}
