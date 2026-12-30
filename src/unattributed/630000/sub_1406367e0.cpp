// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (conditionally frees buffer at +0x8 then zeroes +0x18 count; resembles array clear)
// sub_1406367e0: conditional reset of ScrapArray at +0x18 (release via sub_140ce11f0 if +8 set), then sub_140ce0ca0(&a1->+0x18)

namespace {
// Struct_1406367e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406367e0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406367e0_base) == 0x20, "Struct_1406367e0_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1406367e0(ScrapArray* self /* src: GUESS (high) object the function operates on */) {
    try {
        Struct_1406367e0_base* base = (Struct_1406367e0_base*)self;  // src: GUESS (medium) byte view of the ScrapArray for field offsets
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
