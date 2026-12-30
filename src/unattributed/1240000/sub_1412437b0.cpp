// name: ScrapArray::Free  // src: GUESS (confidence: low) (frees the buffer at self+8 when set, zeroes the count at +0x18, then calls a helper on that member)

namespace {
// Struct_1412437b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412437b0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412437b0_self) == 0x20, "Struct_1412437b0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// BSScrapArray::Clear
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1412437b0(ScrapArray* self /* src: GUESS (high) */) {
    try {
        // Only clear when the buffer pointer at +8 is set.
        if (((Struct_1412437b0_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_1412437b0_self*)self)->count = 0;
        }
        // Helper runs on the member at +0x18 regardless of the buffer state.
        BSTArrayBase_dtor_e0ca0(&((Struct_1412437b0_self*)self)->count);
    } catch (...) { throw; }
}
