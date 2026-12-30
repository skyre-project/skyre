// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees contents when head at +0x8 is non-null, zeroes count at +0x18, then calls a follow-up routine )
// sub_14123dcc0: if (a->+8) { sub_140ce11f0(a); a->+0x18 = 0; } then sub_140ce0ca0(a+0x18).

namespace {
// Struct_14123dcc0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123dcc0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123dcc0_arr) == 0x20, "Struct_14123dcc0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123dcc0(Struct_14123dcc0_arr* arr /* src: GUESS (medium) */) {
    try {
        // Non-null head at +0x8 means the array has contents to release first.
        if (arr->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            arr->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr->count);
    } catch (...) {
        throw;
    }
}
