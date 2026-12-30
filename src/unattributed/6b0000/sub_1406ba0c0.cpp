// name: ScrapArray::~ScrapArray  // src: GUESS (confidence: low) (frees buffer at +0x8 if set, zeroes +0x18, then tears down the member at +0x18; destructor-like clea)
// Frees the buffer at +0x8 if one is set, then tears down the member at +0x18.

namespace {
// Struct_1406ba0c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ba0c0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406ba0c0_self) == 0x20, "Struct_1406ba0c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1406ba0c0(ScrapArray* self /* src: GUESS (high) */) {
    try {
        if (((Struct_1406ba0c0_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_1406ba0c0_self*)self)->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1406ba0c0_self*)self)->count);
    } catch (...) {
        throw;
    }
}
