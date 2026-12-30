// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally calls a clear helper on the array, zeroes the count at +0x18, then calls a follow-up r)
// sub_14048ea90: if arr->count (+8) != 0 { sub_140ce11f0(arr); arr->+0x18 = 0 } then sub_140ce0ca0()

namespace {
// Struct_14048ea90_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048ea90_arr {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14048ea90_arr) == 0x20, "Struct_14048ea90_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14048ea90(Struct_14048ea90_arr* arr /* src: GUESS (medium) */) {
    try {
        if (arr->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            arr->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
