// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (conditionally frees buffer at +8, zeroes +0x18, then re-inits member at +0x18)
// sub_1414c6770: if (a->+8) { sub_140ce11f0(a); a->+0x18 = 0; } sub_140ce0ca0(&a->+0x18);

namespace {
// Struct_1414c6770_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6770_base {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414c6770_base) == 0x20, "Struct_1414c6770_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1414c6770(ScrapArray* self /* src: GUESS (medium) */) {
    Struct_1414c6770_base* base = (Struct_1414c6770_base*)self;  // src: GUESS (medium)
    try {
        if (base->elements) {
            BSScrapArrayAllocator_Deallocate(self);  // BSScrapArray::Clear
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
