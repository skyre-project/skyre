// name: ResetScrapArrayState  // src: GUESS (confidence: low) (conditionally releases the head at +8, zeroes +0x18, then calls the same clear helper on either +0x1)
// sub_1415140c0: if (a1->+8) { ce11f0(a1); a1->+0x18 = 0; ce0ca0(&a1->+0x18); } else ce0ca0(&a1->+0x30);

namespace {
// Struct_1415140c0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415140c0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415140c0_arr) == 0x38, "Struct_1415140c0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// BSScrapArray::Clear
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1415140c0(ScrapArray* arr /* src: GUESS (low) */) {
    try {
        // Non-null head at +8 means the array is in use: release it, then reset the +0x18 slot.
        if (((Struct_1415140c0_arr*)arr)->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            ((Struct_1415140c0_arr*)arr)->entryCount = 0;
            BSTArrayBase_dtor_e0ca0(&((Struct_1415140c0_arr*)arr)->entryCount);
        } else {
            BSTArrayBase_dtor_e0ca0(((Struct_1415140c0_arr*)arr)->unk30);
        }
    } catch (...) {
        throw;
    }
}
