// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 if present, zeroes count at +0x18, then calls a helper on that field)
// sub_14061b1b0: if (a1->+8) { sub_140ce11f0(a1); *(int*)(a1+0x18)=0; } then sub_140ce0ca0(a1+0x18)
struct Opaque_14061b1b0_countField;

namespace {
// Struct_14061b1b0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061b1b0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14061b1b0_base) == 0x20, "Struct_14061b1b0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14061b1b0(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        Struct_14061b1b0_base* base = (Struct_14061b1b0_base*)self;  // src: GUESS (medium)
        Opaque_14061b1b0_countField* countField;  // src: GUESS (medium)
        if (base->entries) {
            // Non-null field at +8 means the array must be torn down before the count reset.
            BSScrapArrayAllocator_Deallocate(self);
            countField = (Opaque_14061b1b0_countField*)(&base->count);
            base->count = 0;
        } else {
            countField = (Opaque_14061b1b0_countField*)(&base->count);
        }
        BSTArrayBase_dtor_e0ca0(countField);
    } catch (...) {
        throw;
    }
}
