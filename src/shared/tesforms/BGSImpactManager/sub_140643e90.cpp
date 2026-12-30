// name: BGSImpactManager::Reset  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes count at +0x18, then reinitializes the embedded member at +0x18)
// sub_140643e90: if (a->+8) { sub_140ce11f0(a); a->+0x18 = 0; } then sub_140ce0ca0(a+0x18).

namespace {
// Struct_140643e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140643e90_a1 {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140643e90_a1) == 0x20, "Struct_140643e90_a1 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140643e90(Struct_140643e90_a1* array /* src: GUESS (medium) */) {
    try {
        char* p = (char*)&array->count;
        if (array->buffer) {
            BSScrapArrayAllocator_Deallocate(array);
            p = (char*)&array->count;
            *(unsigned*)p = 0;
        }
        BSTArrayBase_dtor_e0ca0(p);
    } catch (...) {
        throw;
    }
}
