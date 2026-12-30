// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +0x8 when present, zeroes count at +0x18, then finalizes; class unclear)
// Conditional array teardown at a1+8, zero count at a1+0x18, then finalize a1+0x18.

namespace {
// Struct_14091b810_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091b810_self {
    unsigned char _pad_0[0x8];
    void* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14091b810_self) == 0x20, "Struct_14091b810_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14091b810(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        // Buffer present: release it via BSScrapArray::Clear, then reset the count before finalizing.
        if (((Struct_14091b810_self*)self)->storage) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_14091b810_self*)self)->count = 0;
            BSTArrayBase_dtor_e0ca0(&((Struct_14091b810_self*)self)->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&((Struct_14091b810_self*)self)->count);
        }
    } catch (...) {
        throw;
    }
}
