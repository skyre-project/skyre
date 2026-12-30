// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at a1+8 via sub_140ce11f0, zeroes a1+0x18, then calls a nullsub on that member)
// sub_140cd2250: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then nullsub_391(a1+0x18).

namespace {
// Struct_140cd2250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2250_a1 {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140cd2250_a1) == 0x20, "Struct_140cd2250_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140cd2250(Struct_140cd2250_a1* array /* src: GUESS (medium) */) {
    try {
        if (array->buffer) {
            BSScrapArrayAllocator_Deallocate(array);
            array->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array->count);
    } catch (...) {
        throw;
    }
}
