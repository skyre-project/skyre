// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +0x8 if allocated, zeroes count at +0x18, then calls a follow-up helper)
// sub_1403de040: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1403de040_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403de040_arr {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403de040_arr) == 0x20, "Struct_1403de040_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1403de040(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        if (((Struct_1403de040_arr*)arr)->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            ((Struct_1403de040_arr*)arr)->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
