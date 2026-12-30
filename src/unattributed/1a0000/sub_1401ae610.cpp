// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 when set, zeroes count at +0x18, then calls a helper on arr+0x18)
// sub_1401ae610: if arr->+8 set, call sub_140ce11f0(arr) and zero dword at +0x18; then call sub_140ce0ca0(arr+0x18).

namespace {
// Struct_1401ae610_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ae610_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401ae610_arr) == 0x20, "Struct_1401ae610_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401ae610(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        // Only release and reset the count when a buffer is present.
        if (((Struct_1401ae610_arr*)arr)->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            ((Struct_1401ae610_arr*)arr)->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1401ae610_arr*)arr)->count);
    } catch (...) {
        throw;
    }
}
