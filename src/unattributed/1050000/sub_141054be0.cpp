// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally tears down via sub_140ce11f0, zeroes +0x18 slot, then calls sub_140ce0ca0 on it; clean)
// sub_141054be0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } sub_140ce0ca0(a1+0x18) under an EH frame.

namespace {
// Struct_141054be0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054be0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141054be0_self) == 0x20, "Struct_141054be0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141054be0(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        // Clear the slot at +0x18 only when the +8 field is non-zero.
        if (((Struct_141054be0_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_141054be0_self*)self)->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_141054be0_self*)self)->count);
    } catch (...) {
        throw;
    }
}
