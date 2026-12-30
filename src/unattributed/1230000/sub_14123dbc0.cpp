// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally frees buffer at +8, zeroes +0x18, then reinitializes sub-object at +0x18)
// sub_14123dbc0: if this->[+8] != 0 { sub_140ce11f0(this); this->[+0x18] = 0; } then sub_140ce0ca0(this+0x18).

namespace {
// Struct_14123dbc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123dbc0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123dbc0_self) == 0x20, "Struct_14123dbc0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123dbc0(ScrapArray* self /* src: GUESS (high) */) {
    try {
        if (((Struct_14123dbc0_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_14123dbc0_self*)self)->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_14123dbc0_self*)self)->count);
    } catch (...) {
        throw;
    }
}
