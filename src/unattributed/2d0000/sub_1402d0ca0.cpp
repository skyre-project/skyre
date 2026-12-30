// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +0x8 if present, zeroes +0x18 count, then calls helper on the embedded member)
// sub_1402d0ca0: if (arr->+8) { sub_140ce11f0(arr); *(u32*)(arr+0x18)=0; } then sub_140ce0ca0(arr+0x18)

namespace {
// Struct_1402d0ca0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d0ca0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d0ca0_base) == 0x20, "Struct_1402d0ca0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1402d0ca0(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        Struct_1402d0ca0_base* base = (Struct_1402d0ca0_base*)arr;  // src: GUESS (low) byte view for the +0x8 and +0x18 offsets
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
