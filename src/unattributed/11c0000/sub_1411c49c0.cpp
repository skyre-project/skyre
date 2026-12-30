// name: ScrapArray::ReleaseBuffer  // src: GUESS (confidence: low) (conditionally calls sub_140ce11f0 on arr, zeroes arr+0x18, then tail-calls a cleanup on arr+0x18)
// Conditional cleanup of a ScrapArray-owned block at +0x18, then tail-jump to sub_140ce0ca0.

namespace {
// Struct_1411c49c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c49c0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c49c0_arr) == 0x20, "Struct_1411c49c0_arr layout");
}
struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1411c49c0(Struct_1411c49c0_arr* arr /* src: GUESS (medium) */) {
    try {
        if (arr->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            arr->count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(&arr->count);
}
