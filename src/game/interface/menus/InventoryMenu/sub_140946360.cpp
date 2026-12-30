// name: ScrapArray::Clear  // src: GUESS (confidence: low) (conditionally frees array at self+0x8, zeroes count at +0x18, EH wrapper around cleanup)
// sub_140946360: conditional ScrapArray cleanup at self+0x18 (nonzero check on +8), EH-state thunk.

namespace {
// Struct_140946360_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140946360_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140946360_self) == 0x20, "Struct_140946360_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140946360(ScrapArray* self) {
    try {
        if (((Struct_140946360_self*)self)->entries != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_140946360_self*)self)->unk18 = 0;
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
}
