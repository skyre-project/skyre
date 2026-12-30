// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes the count at +0x18, then reinitializes the sub-object)
// sub_1401c62f0: if (arr->+8) { sub_140ce11f0(arr); *(u32*)&((Struct_1401c62f0_arr*)arr)->unk18=0; } sub_140ce0ca0(arr+0x18)

namespace {
// Struct_1401c62f0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c62f0_arr {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401c62f0_arr) == 0x20, "Struct_1401c62f0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401c62f0(ScrapArray* arr /* src: GUESS (high) */) {
    try {
        // Only release the buffer when one is present; the count at +0x18 is reset with it.
        if (((Struct_1401c62f0_arr*)arr)->buffer) {
            BSScrapArrayAllocator_Deallocate(arr);
            ((Struct_1401c62f0_arr*)arr)->entryCount = 0;
        }
        // Reinitialize the embedded sub-object at +0x18.
        BSTArrayBase_dtor_e0ca0(&((Struct_1401c62f0_arr*)arr)->entryCount);
    } catch (...) {
        throw;
    }
}
