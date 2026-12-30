// name: ScrapArray_Clear  // src: GUESS (confidence: low) (frees buffer at +8 via sub_140ce11f0 when non-null, zeroes count at +0x18, then nullsub)
// sub_1411c4860: if arr->+8 != 0 { sub_140ce11f0(arr); arr->+0x18 = 0; } then nullsub sub_140ce0ca0.

namespace {
// Struct_1411c4860_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c4860_arr {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c4860_arr) == 0x20, "Struct_1411c4860_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1411c4860(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        // Clear only when a buffer is present; sub_140ce11f0 is BSScrapArray::Clear.
        if (((Struct_1411c4860_arr*)arr)->entries != 0) {
            BSScrapArrayAllocator_Deallocate(arr);
            ((Struct_1411c4860_arr*)arr)->unk18 = 0;
        }
        // sub_140ce0ca0 is a nullsub, kept for identical code.
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
